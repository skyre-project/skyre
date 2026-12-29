// name: GMemoryHeapPT::Release  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635, 2 matched callees agree; declared void GMemoryHeapPT::Release(void))
// sub_14117da60: MemoryHeapMH::Release -- drop a reference (+0x20) under the global heap root lock (and the
// parent's lock at parent+0x98 when there is a parent, +0x78). On the last reference: vfunc 0x100, unlink from the
// sibling list (+0x08 prev / +0x10 next), free the heap engine (+0xc8), run the destructor (vfunc 0, no delete) and
// return the memory to the root allocator (root+0x230, size at +0x18); then release the parent (vfunc 0x40).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117da60_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117da60_parent {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117da60_parent) == 0xA0, "Struct_14117da60_parent layout");
}

namespace {
// Struct_14117da60_root2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117da60_root2 {
    unsigned char _pad_0[0x230];
    unsigned long long unk230;  // 230
};
static_assert(sizeof(Struct_14117da60_root2) == 0x238, "Struct_14117da60_root2 layout");
}

namespace {
// Struct_14117da60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117da60_unk00 {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117da60_unk00) == 0x108, "Struct_14117da60_unk00 layout");
}

namespace {
// Struct_14117da60_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14117da60_self::unk08; class not known)
struct Struct_14117da60_self_unk08 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14117da60_self_unk08) == 0x18, "Struct_14117da60_self_unk08 layout");
}

namespace {
// Struct_14117da60_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14117da60_self::unk10; class not known)
struct Struct_14117da60_self_unk10 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14117da60_self_unk10) == 0x10, "Struct_14117da60_self_unk10 layout");
}

namespace {
// Struct_14117da60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMemoryHeapPT at the same offsets
struct Struct_14117da60_self {
    Struct_14117da60_unk00* unk00;       // 00
    Struct_14117da60_self_unk08* unk08;  // 08
    Struct_14117da60_self_unk10* unk10;  // 10
    unsigned long long unk18;            // 18
    int unk20;                           // 20
    unsigned char _pad_24[0x54];
    Struct_14117da60_parent* unk78;  // 78
    unsigned char _pad_80[0x48];
    void* pEngine;  // C8
};
static_assert(sizeof(Struct_14117da60_self) == 0xD0, "Struct_14117da60_self layout");
}

extern "C" char* DAT_14333fdf0;
extern "C" void* GHeapAllocEngine_FreeAll_93e00(char* engine);  // 141193e00
extern "C" long long GHeapBookkeeper_Free(unsigned long long* alloc, unsigned long long p, unsigned long long size);  // 141192b60

extern "C" void sub_14117da60(Struct_14117da60_self* self) {
    Struct_14117da60_parent* parent = self->unk78;
    if (parent) {
        CRITICAL_SECTION* pcs = (CRITICAL_SECTION*)&parent->unk98;
        EnterCriticalSection(pcs);
        char* root = Scaleform_HeapPT_GlobalRoot;
        EnterCriticalSection((CRITICAL_SECTION*)(root + 0x888));
        int n = self->unk20 - 1;
        self->unk20 = n;
        if (n) {
            parent = 0;
        } else {
            (*(void (**)(char*))(self->unk00)->unk100)((char*)self);
            self->unk08->unk10 = (char*)self->unk10;
            self->unk10->unk08 = (char*)self->unk08;
            Struct_14117da60_root2* root2 = (Struct_14117da60_root2*)Scaleform_HeapPT_GlobalRoot;
            GHeapAllocEngine_FreeAll_93e00((char*)self->pEngine);
            (*(void (**)(char*, unsigned int))self->unk00)((char*)self, 0);
            GHeapBookkeeper_Free(&root2->unk230, (unsigned long long)self,
                                 self->unk18);
        }
        LeaveCriticalSection((CRITICAL_SECTION*)(root + 0x888));
        LeaveCriticalSection(pcs);
        if (parent)
            (*(void (**)(char*))(*(char**)parent + 0x40))((char*)parent);
    } else {
        char* root = Scaleform_HeapPT_GlobalRoot;
        EnterCriticalSection((CRITICAL_SECTION*)(root + 0x888));
        --self->unk20;
        LeaveCriticalSection((CRITICAL_SECTION*)(root + 0x888));
    }
}
