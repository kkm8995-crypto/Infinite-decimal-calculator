int sockfd;
sockfd = socket(AF_INET, SOCK_DGRAM, 0); // UDP 소켓 생성
sockfd = socket(AF_INET, SOCK_STREAM, 0); // TCP 소켓 생성