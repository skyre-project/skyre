// name: bnet::WinHttpFileTransport::OnStatus  // src: GUESS (confidence: medium) (handles the WinHTTP status numbers: receives the answer, reads the headers, asks for data)
#include <intrin.h>

namespace {
// Struct_141375e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375e80_a1 {
    unsigned char _pad_0[0x180];
    unsigned long long unk180;          // 180
    unsigned int unk188;                // 188
    unsigned char _pad_18C[0x8C];
    void* unk218;                       // 218
    unsigned int unk220;                // 220
    unsigned int unk224;                // 224
    unsigned char _pad_228[0xFC1];
    unsigned char unk11E9[0x7];  // 11E9  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141375e80_a1) == 0x11F0, "Struct_141375e80_a1 layout");
}
// sub_141375e80: WinHTTP async-callback dispatcher (read/receive/handle-clear/error latch)
extern "C" __declspec(dllimport) int WinHttpReceiveResponse(void*, void*);
extern "C" __declspec(dllimport) int WinHttpReadData(void*, void*, unsigned int, unsigned int*);
extern "C" __declspec(dllimport) unsigned int GetLastError(void);
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(char* a1);  // 141375120
extern "C" void bnet_WinHttpFileTransport_OnHeaders(char* a1);  // 141375500
extern "C" void WinHttpFileRequest_OnRead(char* self, unsigned int bytes);  // 1413757f0

extern "C" void sub_141375e80(Struct_141375e80_a1* a1, unsigned int a2, void* a3, unsigned int bytes /* src: GUESS (medium) */) {
    int Data;
    unsigned int le;
    if (a2 > 0x80000) {
        if (a2 == 0x400000) {
            Data = WinHttpReceiveResponse(a1->unk218, nullptr);
            goto check;
        }
        if (a2 != 0x200000)
            return;
        if (a1->unk224 == 0) {
            unsigned int v = *((unsigned int*)a3 + 2);
            if (v) {
                a1->unk224 = v;
                bnet_WinHttpFileTransport_CloseRequestHandle((char*)a1);
            }
        }
        return;
    }
    switch (a2) {
    case 0x80000u:
        WinHttpFileRequest_OnRead((char*)a1, bytes);
        return;
    case 0x800u:
        if (*(unsigned long long*)a3 == (unsigned long long)a1->unk218) {
            _InterlockedExchange8((char*)&a1->unk11E9, 0);
            a1->unk218 = 0;
        }
        return;
    case 0x20000u:
        bnet_WinHttpFileTransport_OnHeaders((char*)a1);
        return;
    case 0x40000u: {
        unsigned int cnt = *(unsigned int*)a3;
        unsigned int off = a1->unk220;
        unsigned int rem = a1->unk188 - off;
        if (rem) {
            if (rem >= cnt)
                rem = cnt;
            Data = WinHttpReadData(a1->unk218,
                                   (void*)(a1->unk180 + off), rem, nullptr);
        check:
            if (!Data) {
                le = GetLastError();
                if (a1->unk224 == 0) {
                    if (le) {
                        a1->unk224 = le;
                        bnet_WinHttpFileTransport_CloseRequestHandle((char*)a1);
                    }
                }
            }
        }
        return;
    }
    }
}
