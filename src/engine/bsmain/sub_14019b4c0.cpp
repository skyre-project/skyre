// name: ReleaseRefCountedMembers  // src: GUESS (confidence: low) (releases refcounted object at +0x10 via vtable slot 0 and counter block at +8, no known caller names)
// sub_14019b4c0 -- release two owned references: the intrusive-refcounted object at +0x10 (deleted through vtable slot 0 when
// the count drops to zero) and the shared counter block at +8 (its owner at +0x20 is notified through slot +8 once the count
// field's low bits clear).
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
struct Ref {
    void** vt;  // src: GUESS (medium)
    int rc;  // src: GUESS (medium)
};
struct G10 {
    char* self;  // src: GUESS (medium)
    __forceinline G10(char* s /* src: GUESS (high) */) : self(s) {}
    __forceinline ~G10() {
        Ref* r = *(Ref**)(self + 0x10);  // src: GUESS (medium) refcounted object at +0x10
        // drop our reference; the last holder deletes through vtable slot 0
        if (r && _InterlockedExchangeAdd((volatile long*)&r->rc, -1) == 1) ((void (*)(Ref*, int))r->vt[0])(r, 1);
    }
};
struct G8 {
    char* self;  // src: GUESS (medium)
    __forceinline G8(char* s /* src: GUESS (high) */) : self(s) {}
    __forceinline ~G8() {
        char* c = *(char**)(self + 8);  // src: GUESS (medium) shared counter block at +8
        if (c) {
            int old = _InterlockedExchangeAdd((volatile long*)(c + 0x28), -1);  // src: GUESS (medium) previous count
            // notify the owner at +0x20 when the low bits of the count clear
            if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)(c + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void sub_14019b4c0(char* self) {
    // destructors run in reverse order: G10 (+0x10) releases first, then G8 (+8)
    G8 g8(self);
    G10 g10(self);
}
