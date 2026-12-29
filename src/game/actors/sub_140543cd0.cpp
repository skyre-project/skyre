// name: AnimationSetDataSingleton::GetAnimationSet  // src: GUESS (confidence: high) (called on the AnimationSetDataSingleton with graph manager and event; fills the scrap array passed to RequestAnimationSet)
// sub_140543cd0 -- run a visitor over `p2` with a stack-built closure {owner+8, &scratch string array, p4, p3, ok=1};
// the scratch BSTArray<BSFixedString> (16-byte elements) is destroyed afterwards; returns the closure's ok flag.
#include "types/BSAnimationGraphManager.h"
struct BSAnimationGraphManager;

namespace {
// Struct_140543cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543cd0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140543cd0_self) == 0x10, "Struct_140543cd0_self layout");
}

// Opaque_140543cd0_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140543cd0_p4;
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned int BSAnimationGraphManager_ForEachAnimationGraph(BSAnimationGraphManager*, void*);  // 140544260
namespace {
struct StrArr19 {
    long long a;
    char* data;
    int c;
    int pad;  // retail: size at +0x18
    unsigned size;
    StrArr19() {
        a = 0;
        data = 0;
        c = 0;
        BSTArrayBase_ctor(&size);
    }
    ~StrArr19() {
        if (data) {
            if (size != 0) {
                char* p = data;
                unsigned long long n = size;
                do {
                    BSFixedString_Release(p);
                    p = p + 0x10;
                    n = n - 1;
                } while (n != 0);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct Closure19 {
    char* owner;
    StrArr19* arr;
    void* p4;
    void* p3;
    unsigned char ok;
};
}
extern "C" unsigned char sub_140543cd0(Struct_140543cd0_self* self, BSAnimationGraphManager* targetGraph /* src: GUESS (low) */, void* payload /* src: GUESS (low) */, Opaque_140543cd0_p4* p4) {
    StrArr19 arr;
    Closure19 cl;
    cl.owner = (char*)&self->unk08;
    cl.arr = &arr;
    cl.p4 = p4;
    cl.p3 = payload;
    cl.ok = 1;
    BSAnimationGraphManager_ForEachAnimationGraph(targetGraph, &cl);
    return cl.ok;
}
