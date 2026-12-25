// name: bnet::Socket::ShutdownAndClose  // src: GUESS (confidence: high) (socket shutdown/close state machine (WSAEventSelect, shutdown, closesocket) on an object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147bc10: socket shutdown/close state machine (WSAEventSelect, shutdown, closesocket) on an object.

namespace {
// Struct_14147bc10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147bc10_p {
    unsigned char _pad_0[0x11];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x18E];
    unsigned long long unk1A0;  // 1A0
    unsigned char _pad_1A8[0x28];
    unsigned char unk1D0;  // 1D0
    unsigned char _pad_1D1[0x1];
    unsigned char unk1D2;  // 1D2
    unsigned char _pad_1D3[0xD];
    void* unk1E0;  // 1E0
};
static_assert(sizeof(Struct_14147bc10_p) == 0x1E8, "Struct_14147bc10_p layout");
}
extern "C" void bnet_Socket_Close(void* self);  // 14147a550
extern "C" __declspec(dllimport) int WSAEventSelect(unsigned long long s, void* h, long ev);
extern "C" __declspec(dllimport) int shutdown(unsigned long long s, int how);
extern "C" __declspec(dllimport) int closesocket(unsigned long long s);
extern "C" __declspec(dllimport) int WSAGetLastError(void);

extern "C" long long sub_14147bc10(Struct_14147bc10_p* p) {
    unsigned char unk1D2 = p->unk1D2;
    p->unk1D2 = 1;
    if (unk1D2)
        return 0;
    unsigned char unk11 = p->unk11;
    p->unk11 = 1;
    if (!unk11)
        (*(void (**)(void*))(*(char**)p + 0x20))(p);
    unsigned long long s = p->unk1A0;
    if (s == 0xFFFFFFFFFFFFFFFFull)
        return 0;
    if (WSAEventSelect(s, p->unk1E0, 0x20) != -1) {
        if (shutdown(p->unk1A0, 1) == -1) {
            unsigned int err = WSAGetLastError();
            bnet_Socket_Close(p);
            return err;
        }
        return 0;
    }
    unsigned int result = WSAGetLastError();
    unsigned long long unk1A0 = p->unk1A0;
    if (unk1A0 != 0xFFFFFFFFFFFFFFFFull) {
        closesocket(unk1A0);
        p->unk1A0 = 0xFFFFFFFFFFFFFFFFull;
        p->unk1D0 = 1;
    }
    return result;
}
