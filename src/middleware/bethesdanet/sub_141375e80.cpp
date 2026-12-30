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
    unsigned int off;                // 220  src: GUESS (low)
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
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(char* self);  // 141375120
extern "C" void bnet_WinHttpFileTransport_OnHeaders(char* self);  // 141375500
extern "C" void WinHttpFileRequest_OnRead(char* self, unsigned int bytes);  // 1413757f0

extern "C" void sub_141375e80(Struct_141375e80_a1* self /* src: GUESS (medium) */, unsigned int eventCode /* src: GUESS (medium) */, void* eventData /* src: GUESS (medium) */, unsigned int bytes /* src: GUESS (medium) */) {
    int Data;
    unsigned int le;
    if (eventCode > 0x80000) {
        if (eventCode == 0x400000) {
            Data = WinHttpReceiveResponse(self->unk218, nullptr);
            goto check;
        }
        if (eventCode != 0x200000)
            return;
        if (self->unk224 == 0) {
            unsigned int v = *((unsigned int*)eventData + 2);
            if (v) {
                self->unk224 = v;
                bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
            }
        }
        return;
    }
    switch (eventCode) {
    case 0x80000u:
        WinHttpFileRequest_OnRead((char*)self, bytes);
        return;
    case 0x800u:
        if (*(unsigned long long*)eventData == (unsigned long long)self->unk218) {
            _InterlockedExchange8((char*)&self->unk11E9, 0);
            self->unk218 = 0;
        }
        return;
    case 0x20000u:
        bnet_WinHttpFileTransport_OnHeaders((char*)self);
        return;
    case 0x40000u: {
        unsigned int cnt = *(unsigned int*)eventData;
        unsigned int off = self->off;
        unsigned int rem = self->unk188 - off;
        if (rem) {
            if (rem >= cnt)
                rem = cnt;
            Data = WinHttpReadData(self->unk218,
                                   (void*)(self->unk180 + off), rem, nullptr);
        check:
            if (!Data) {
                le = GetLastError();
                if (self->unk224 == 0) {
                    if (le) {
                        self->unk224 = le;
                        bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
                    }
                }
            }
        }
        return;
    }
    }
}
