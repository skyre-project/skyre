// name: GFxBatchPackageData::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.742; declared void * GFxBatchPackageData::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6df20: teardown of a 0x48-byte object (release +0x38, free arrays via manager vtbl+0x60, optional free with flags a2).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e6df20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6df20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6df20_unk00) == 0x18, "Struct_140e6df20_unk00 layout");
}

namespace {
// Struct_140e6df20_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e6df20_self::unk00; class not known)
struct Struct_140e6df20_self_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6df20_self_unk00) == 0x18, "Struct_140e6df20_self_unk00 layout");
}

namespace {
// Struct_140e6df20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxBatchPackageData at the same offsets
struct Struct_140e6df20_self {
    Struct_140e6df20_self_unk00* BatchDesc;  // 00
    void* unk08;                         // 08
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
    unsigned char _pad_28[0x10];
    void* unk38;                        // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_140e6df20_self) == 0x48, "Struct_140e6df20_self layout");
}
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e6df20(Struct_140e6df20_self* target /* src: GUESS (medium) */, char flags) {
    Struct_140e6df20_self* self = target;
    char* unk38 = (char*)self->unk38;
    if (unk38)
        (*(void (**)(void*, void*, int))(*(char**)unk38 + 0xE8))(unk38, &self->unk38, 3);
    self->unk38 = 0;
    self->unk40 = 0;
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    mgr->vtbl->Free(mgr, self->unk20);
    mgr = GMemory_pGlobalHeap;
    mgr->vtbl->Free(mgr, self->unk08);
    if (self->BatchDesc) {
        long long offset = 0;
        unsigned long long remaining = self->BatchDesc->unk08 + 1;
        do {
            if (*(long long*)(offset + (char*)((Struct_140e6df20_unk00*)self->BatchDesc)->entries) != -2)
                *(long long*)(offset + (char*)((Struct_140e6df20_unk00*)self->BatchDesc)->entries) = -2;
            offset += 0x40;
            --remaining;
        } while (remaining);
        mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self->BatchDesc);
        self->BatchDesc = 0;
    }
    if (flags & 1) {
        if (!(flags & 4)) {
            mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x78);
    }
    return self;
}
