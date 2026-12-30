// name: bnet::Account::DestroyUser  // src: GUESS (confidence: low) (fetch shared-pointer-like pair via bnet::UserRegistry::Find, compare to global, copy+addref and call bnet::User::Destroy otherwise, then release)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141291070: fetch shared-pointer-like pair via sub_1413050d0, compare to global, copy+addref and call sub_141306510 otherwise, then release.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141291070_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141291070_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141291070_b) == 0x10, "Struct_141291070_b layout");
}

struct Out;
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void bnet_User_Destroy(void* p);  // 141306510
extern "C" unsigned long long DAT_143351550;

namespace {
struct Pair {
    void* a;
    volatile long* b;
};
struct Guard {
    Pair* p;
    ~Guard() {
        volatile long* h = p->b;
        if (h) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)h + 8), -1) == 1) {
                (*(void (**)(void*))(*(char**)h))((void*)h);
                if (_InterlockedExchangeAdd((volatile long*)((char*)h + 12), -1) == 1)
                    (*(void (**)(void*))(*(char**)h + 8))((void*)h);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_141291070(unsigned long long key /* src: GUESS (medium) */) {
    Pair pair;
    bnet_UserRegistry_Find((Out*)&pair, key);
    Guard g;
    g.p = &pair;
    unsigned long long result;
    if (DAT_143351550 == (unsigned long long)pair.a) {
        result = 0x3000000000000ULL;
    } else {
        Pair heldPair;
        heldPair.a = 0;
        heldPair.b = 0;
        if (pair.b)
            _InterlockedIncrement((volatile long*)((Struct_141291070_b*)pair.b)->refCount);
        heldPair = pair;
        bnet_User_Destroy(&heldPair);
        result = 0;
    }
    return result;
}
