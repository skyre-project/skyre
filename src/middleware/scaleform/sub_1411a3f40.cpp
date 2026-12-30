// name: GTextureImplNode::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the destructor's work, then by the flags frees the object)
// Destructor-style cleanup: resets vtable, releases held objects, unlinks list node, frees self if flags&1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a3f40_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3f40_c {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1411a3f40_c) == 0x10, "Struct_1411a3f40_c layout");
}

namespace {
// Struct_1411a3f40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3f40_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    char unk28;  // 28
    unsigned char _pad_29[0x7];
    void* ownedRows;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a3f40_a1) == 0x38, "Struct_1411a3f40_a1 layout");
}
typedef void (*MgrFn)(void*, void*);
extern "C" char DAT_141ab9528[];
extern "C" char DAT_141ab9490[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1411a3f40(Struct_1411a3f40_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_1411a3f40_a1* a1 = self;
    char* ownedRows = (char*)a1->ownedRows;
    a1->unk00 = DAT_141ab9528;
    if (ownedRows && a1->unk28) {
        void* mgr = GMemory_pGlobalHeap;
        (*(MgrFn*)(*(char**)mgr + 0x60))(mgr, *(void**)ownedRows);
        mgr = GMemory_pGlobalHeap;
        (*(MgrFn*)(*(char**)mgr + 0x60))(mgr, ownedRows);
    }
    if (a1->unk18) {
        Struct_1411a3f40_c* c = (Struct_1411a3f40_c*)a1->unk10;
        c->unk08 = a1->unk18;
        char* d = (char*)a1->unk18;
        *(void**)d = a1->unk10;
        a1->unk10 = 0;
        a1->unk18 = 0;
    }
    a1->unk00 = GRenderTarget_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* mgr = GMemory_pGlobalHeap;
            (*(MgrFn*)(*(char**)mgr + 0x60))(mgr, a1);
            return a1;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x38u);
    }
    return a1;
}
