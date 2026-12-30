// name: bnet::WinHttpTransport::OnFailed  // src: GUESS (confidence: medium) (Guarded one-shot state set at +0x319c; on vcall failure sets state 2 and tail-calls bnet::WinHttpTransport::CloseRequestHandle)
// Guarded one-shot state set at +0x319c; on vcall failure sets state 2 and tail-calls sub_1413437f0.
#include <intrin.h>

namespace {
// Struct_141344070_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141344070_p {
    char* unk00;  // 00
    unsigned char _pad_8[0x200];
    unsigned char state[0x2F94];       // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int error;                        // 319C  src: GUESS (low)
};
static_assert(sizeof(Struct_141344070_p) == 0x31A0, "Struct_141344070_p layout");
}

extern "C" void bnet_WinHttpTransport_CloseRequestHandle(void* self);  // 1413437f0

extern "C" void sub_141344070(Struct_141344070_p* p, int error /* src: GUESS (medium) */) {
    if (p->error == 0 && error) {
        char* vt = p->unk00;
        p->error = error;
        if (!(*(bool (**)(void*))(vt + 0x30))(p)) {
            _InterlockedExchange((volatile long*)&p->state, 2);
            bnet_WinHttpTransport_CloseRequestHandle(p);
        }
    }
}
