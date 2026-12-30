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
    unsigned char lock[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117da60_parent) == 0xA0, "Struct_14117da60_parent layout");
}

namespace {
// Struct_14117da60_root2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117da60_root2 {
    unsigned char _pad_0[0x230];
    unsigned long long bookkeeper;  // 230  src: GUESS (medium)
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
    Struct_14117da60_unk00* vtbl;       // 00  src: GUESS (medium)
    Struct_14117da60_self_unk08* prev;  // 08  src: GUESS (medium)
    Struct_14117da60_self_unk10* next;  // 10  src: GUESS (medium)
    unsigned long long selfSize;            // 18  src: GUESS (medium)
    int refCount;                           // 20  src: GUESS (medium)
    unsigned char _pad_24[0x54];
    Struct_14117da60_parent* parentHeap;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x48];
    void* pEngine;  // C8
};
static_assert(sizeof(Struct_14117da60_self) == 0xD0, "Struct_14117da60_self layout");
}

extern "C" char* DAT_14333fdf0;
extern "C" void* GHeapAllocEngine_FreeAll_93e00(char* engine);  // 141193e00
extern "C" long long GHeapBookkeeper_Free(unsigned long long* alloc, unsigned long long p, unsigned long long size);  // 141192b60

extern "C" void sub_14117da60(Struct_14117da60_self* self) {
    Struct_14117da60_parent* parent = self->parentHeap;
    if (parent) {
        CRITICAL_SECTION* pcs = (CRITICAL_SECTION*)&parent->lock;
        EnterCriticalSection(pcs);
        char* root = Scaleform_HeapPT_GlobalRoot;
        EnterCriticalSection((CRITICAL_SECTION*)(root + 0x888));
        int n = self->refCount - 1;
        self->refCount = n;
        if (n) {
            parent = 0;
        } else {
            (*(void (**)(char*))(self->vtbl)->unk100)((char*)self);
            self->prev->unk10 = (char*)self->next;
            self->next->unk08 = (char*)self->prev;
            Struct_14117da60_root2* root2 = (Struct_14117da60_root2*)Scaleform_HeapPT_GlobalRoot;
            GHeapAllocEngine_FreeAll_93e00((char*)self->pEngine);
            (*(void (**)(char*, unsigned int))self->vtbl)((char*)self, 0);
            GHeapBookkeeper_Free(&root2->bookkeeper, (unsigned long long)self,
                                 self->selfSize);
        }
        LeaveCriticalSection((CRITICAL_SECTION*)(root + 0x888));
        LeaveCriticalSection(pcs);
        if (parent)
            (*(void (**)(char*))(*(char**)parent + 0x40))((char*)parent);
    } else {
        char* root = Scaleform_HeapPT_GlobalRoot;
        EnterCriticalSection((CRITICAL_SECTION*)(root + 0x888));
        --self->refCount;
        LeaveCriticalSection((CRITICAL_SECTION*)(root + 0x888));
    }
}
