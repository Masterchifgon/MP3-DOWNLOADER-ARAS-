
FROM gcc:latest

RUN apt-get update && apt-get install -y \
    python3 \
    ffmpeg \
    curl \
    && rm -rf /var/lib/apt/lists/*


RUN curl -L https://github.com/yt-dlp/yt-dlp/releases/latest/download/yt-dlp -o /usr/local/bin/yt-dlp \
    && chmod a+rx /usr/local/bin/yt-dlp


WORKDIR /usr/src/app

COPY main.cpp .

RUN g++ -std=c++11 -o downloader main.cpp


CMD ["./downloader"]