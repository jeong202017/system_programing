# 베이스 이미지 (Ubuntu 22.04)
FROM ubuntu:22.04

# 환경 변수 설정 (비대화식 설치)
ENV DEBIAN_FRONTEND=noninteractive

# 패키지 업데이트 및 기본 툴 설치
RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    git \
    wget \
    curl \
    vim \
    sudo \
    lsb-release \
    software-properties-common \
    apt-transport-https \
    gnupg \
    && rm -rf /var/lib/apt/lists/*

# VSCode 설치 파일 복사 (로컬 -> 컨테이너)
COPY code_1.104.1-1758154125_amd64.deb /tmp/vscode.deb

# VSCode 설치
RUN apt-get update && apt-get install -y \
    /tmp/vscode.deb \
    && rm /tmp/vscode.deb

# 기본 워크디렉토리
WORKDIR /workspace

# 기본 실행 명령어
CMD ["/bin/bash"]
