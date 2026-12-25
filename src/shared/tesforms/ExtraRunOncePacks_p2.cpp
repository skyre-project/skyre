// ExtraRunOncePacks: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRunOncePacks.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraRunOncePacks.cpp.
#include "types/ExtraRunOncePacks.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "extra_data_base_ctor.h"
extern "C" char vtbl_1417ed430[];
namespace {
struct Pair23 {
    long long a, b;
    Pair23() {
        a = 0;
        b = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x10); }
};
struct Cls23 : ExtraBase23 {
    static void* operator new(unsigned long long, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
    long long* pair;
    Cls23() : ExtraBase23(vtbl_1417ed430) {
        pair = (long long*)new Pair23;
    }
};
}

// sub_140182610  name: ExtraRunOncePacks::ExtraRunOncePacks  // src: FO4_PDB (ExtraRunOncePacks::ExtraRunOncePacks, vtref sim 0.66)
// ExtraRunOncePacks ctor: allocates a 16-byte zeroed pair (base dtor on unwind)
void* ExtraRunOncePacks::Construct() {
    SKD_FN(140182610);
    Cls23* self = (Cls23*)this;
    __assume(self != 0);
    return new (self) Cls23();
}
