// name: bnet::Messages::DeleteMessageNode_14137b9c0  // src: GUESS (confidence: medium) (Releases owned sub-objects of a node (a+0xb8, a+0x60, a+0x0) via global free hook, then frees this)
// sub_14137b9c0: cloned from sub_14137b8d0 (same instruction shape; address references re-pointed by shapeclone.py)
// Releases owned sub-objects of a node (a+0xb8, a+0x60, a+0x0) via global free hook, then frees this.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14137b9c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137b9c0_p {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x48];
    void* itemsBegin;                        // 60  src: GUESS (low)
    void* itemsEnd;                        // 68  src: GUESS (low)
    void* itemsCapacityEnd;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x40];
    void* entriesBegin;                        // B8  src: GUESS (low)
    void* entriesEnd;                        // C0  src: GUESS (low)
    void* entriesCapacityEnd;                        // C8  src: GUESS (low)
    unsigned char _pad_D0[0x40];
    unsigned char smallItems[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14137b9c0_p) == 0x118, "Struct_14137b9c0_p layout");
}

extern "C" void SmallVector_clear_7d000(void* p);  // 14137d000
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void hook_free(void* v) {
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (f) f(v);
    }
}
}

extern "C" void sub_14137b9c0(void* self /* src: GUESS (medium) */) {
    if (!self) return;
    Struct_14137b9c0_p* p = (Struct_14137b9c0_p*)self;
    SmallVector_clear_7d000(&p->smallItems);
    if (p->entriesBegin) {
        hook_free(p->entriesBegin);
        p->entriesBegin = 0;
        p->entriesEnd = 0;
        p->entriesCapacityEnd = 0;
    }
    if (p->itemsBegin) {
        hook_free(p->itemsBegin);
        p->itemsBegin = 0;
        p->itemsEnd = 0;
        p->itemsCapacityEnd = 0;
    }
    if (p->begin) {
        hook_free(p->begin);
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (f) f(self);
    }
}
