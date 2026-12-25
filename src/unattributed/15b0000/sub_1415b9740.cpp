// name: BSSocket::InitSDM  // src: FO4_PDB (BSSocket::InitSDM, Diaphora partial match (Same low complexity and names, ratio 0.835), agrees with candidate rank 1)
// sub_1415b9740: WSAStartup(MAKEWORD(2,2), &local WSADATA) wrapper; returns its result.
extern "C" __declspec(dllimport) int WSAStartup(unsigned short wVersionRequested, void* lpWSAData);

extern "C" int sub_1415b9740() {
    unsigned char wsaData[0x1a8];  // src: GUESS (high) WSADATA-sized buffer passed to WSAStartup
    return WSAStartup(0x202, wsaData);
}
