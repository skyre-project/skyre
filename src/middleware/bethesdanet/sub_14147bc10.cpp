// name: bnet::Socket::ShutdownAndClose  // src: GUESS (confidence: high) (socket shutdown/close state machine (WSAEventSelect, shutdown, closesocket) on an object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147bc10: socket shutdown/close state machine (WSAEventSelect, shutdown, closesocket) on an object.

namespace {
// Struct_14147bc10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147bc10_p {
    unsigned char _pad_0[0x11];
    unsigned char isTerminated;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x18E];
    unsigned long long socket;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x28];
    unsigned char isClosed;  // 1D0  src: GUESS (medium)
    unsigned char _pad_1D1[0x1];
    unsigned char isShutdown;  // 1D2  src: GUESS (medium)
    unsigned char _pad_1D3[0xD];
    void* eventHandle;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147bc10_p) == 0x1E8, "Struct_14147bc10_p layout");
}
extern "C" void bnet_Socket_Close(void* self);  // 14147a550
extern "C" __declspec(dllimport) int WSAEventSelect(unsigned long long s, void* h, long ev);
extern "C" __declspec(dllimport) int shutdown(unsigned long long s, int how);
extern "C" __declspec(dllimport) int closesocket(unsigned long long s);
extern "C" __declspec(dllimport) int WSAGetLastError(void);

extern "C" long long sub_14147bc10(Struct_14147bc10_p* p) {
    unsigned char unk1D2 = p->isShutdown;
    p->isShutdown = 1;
    if (unk1D2)
        return 0;
    unsigned char unk11 = p->isTerminated;
    p->isTerminated = 1;
    if (!unk11)
        (*(void (**)(void*))(*(char**)p + 0x20))(p);
    unsigned long long s = p->socket;
    if (s == 0xFFFFFFFFFFFFFFFFull)
        return 0;
    if (WSAEventSelect(s, p->eventHandle, 0x20) != -1) {
        if (shutdown(p->socket, 1) == -1) {
            unsigned int err = WSAGetLastError();
            bnet_Socket_Close(p);
            return err;
        }
        return 0;
    }
    unsigned int result = WSAGetLastError();
    unsigned long long unk1A0 = p->socket;
    if (unk1A0 != 0xFFFFFFFFFFFFFFFFull) {
        closesocket(unk1A0);
        p->socket = 0xFFFFFFFFFFFFFFFFull;
        p->isClosed = 1;
    }
    return result;
}
