// name: BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::Release  // src: GUESS (confidence: high) (drops an entry reference and queues the last one for release in the FG database instance)
// sub_14042f150: atomic refcount release on node+0xC; frees via sub_14042edf0 when hitting 0x30000001
#include "types/Struct_14042fb00.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042f150_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042f150_node {
    unsigned char _pad_0[0xC];
    unsigned char stateAndRefCount[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042f150_node) == 0x10, "Struct_14042f150_node layout");
}

namespace {
// Struct_14042f150_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f150_base {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_14042f150_base) == 0x34, "Struct_14042f150_base layout");
}

extern "C" char* DAT_1431e1178;
extern "C" void BSResource_RetireQueue_Push(void* base, void* node, unsigned int idx);  // 14042edf0

namespace {
__forceinline bool TryDec(volatile long* rc, long* cur) {
    long prev = *cur;
    long old = _InterlockedCompareExchange(rc, prev - 1, prev);
    *cur = old;
    return old == prev;
}
}

extern "C" void sub_14042f150(Struct_14042fb00* node) {
    if (!node)
        return;

    char* mgr = BSResource_EntryDB_BSFaceGenDB_pInstance;
    volatile long* rc = (volatile long*)((Struct_14042f150_node*)node)->stateAndRefCount;
    long cur = *rc;

    for (;;) {
        if (cur == 0x30000001) {
            cur = _InterlockedCompareExchange(rc, 0x40000000, 0x30000001);
            if (cur == 0x30000001) {
                Struct_14042f150_base* base = (Struct_14042f150_base*)(mgr + 0x1F8);
                BSResource_RetireQueue_Push(base, node, base->unk30 + 1);
                return;
            }
        } else {
            if (TryDec(rc, &cur))
                return;
        }
    }
}
