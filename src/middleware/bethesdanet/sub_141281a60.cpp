// name: bnet::Callback::~Callback_SharedAnswer_141281a60  // src: GUESS (confidence: medium) (drops the shared answer at +0x88 and releases the function)
#include <intrin.h>
// sub_141281a60: release control block at +0x88, call fn at +0x10 with +0x8, clear +0x8.
#include <windows.h>

namespace {
// Struct_141281a60_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281a60_cb {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281a60_cb) == 0x10, "Struct_141281a60_cb layout");
}
typedef void* (*FnCb)(void*);
typedef void (*VFn)(void*);
extern "C" void* sub_141281a60(void** callable /* src: GUESS (medium) */) noexcept {
    Struct_141281a60_cb* cb = (Struct_141281a60_cb*)callable[0x11];
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(VFn*)(cb->unk00))(cb);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1)
                ((VFn)(((void**)cb->unk00)[1]))(cb);
        }
    }
    void* result = callable[2];
    if (result)
        result = ((FnCb)result)(callable[1]);
    callable[1] = 0;
    return result;
}
