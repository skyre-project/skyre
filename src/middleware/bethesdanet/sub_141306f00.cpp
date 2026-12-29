// name: bnet::UserRegistry::FindSession  // src: GUESS (confidence: medium) (fetch shared_ptr-like pair for key into a1 (or zero it), release temp control block, return a1)
// sub_141306f00: fetch shared_ptr-like pair for key into a1 (or zero it), release temp control block, return a1.
#include <intrin.h>

namespace {
// Struct_141306f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141306f00_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141306f00_a1) == 0x10, "Struct_141306f00_a1 layout");
}
struct Out;
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void bnet_User_GetSession_Locked_05930(void* p, void* out);  // 141305930
namespace {
struct SP {
    void* p;
    volatile long* c;
    ~SP() {
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)c))(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)c + 8))(c);
            }
        }
    }
};
}
extern "C" void* sub_141306f00(Struct_141306f00_a1* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    SP g;
    bnet_UserRegistry_Find((Out*)&g, key);
    if (g.p) {
        bnet_User_GetSession_Locked_05930(g.p, self);
    } else {
        self->unk00 = 0;
        self->unk08 = 0;
    }
    return self;
}
