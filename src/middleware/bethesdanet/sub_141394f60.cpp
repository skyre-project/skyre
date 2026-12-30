// name: bnet_std::Functional::CopyableCallable::Copy_WithSharedPtr_141394f60  // src: GUESS (confidence: medium) (copies the stored shared pointer into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_141394f60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394f60_a1 {
    unsigned char _pad_0[0x8];
    void* sharedObject;                        // 08  src: GUESS (low)
    void* controlBlock;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394f60_a1) == 0x18, "Struct_141394f60_a1 layout");
}
// Move-out of a ref-counted pair: take payload via sub_14138c860, release temp deleter and control block.
extern "C" void** bnet_std_Functional_ctor_8c860(void** self, void** lambda, void** buffer, unsigned long long room);  // 14138c860

extern "C" void** sub_141394f60(Struct_141394f60_a1* self /* src: GUESS (medium) */, void** resultPair /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    volatile long* c = (volatile long*)self->controlBlock;
    if (c) {
        _InterlockedIncrement(c);
        c = (volatile long*)self->controlBlock;
    }
    void* src[2];
    src[0] = self->sharedObject;
    src[1] = (void*)c;
    struct {
        void* obj;
        void (*del)(void*);
    } out;
    void** functional = bnet_std_Functional_ctor_8c860((void**)&out, src, buffer, room);
    resultPair[0] = functional[0];
    resultPair[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (out.del)
        out.del(out.obj);
    out.obj = 0;
    if (c) {
        if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
    return resultPair;
}
