// name: DownloadQueue_Add  // src: GUESS (confidence: medium) (adds a 0x20-byte entry with name and state to the array and returns its index)
// Appends a 0x20-byte entry (name ptr, flags, 3 copied fields) to a BSTArray-like container; returns its index.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059df30_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059df30_e {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14059df30_e) == 0x20, "Struct_14059df30_e layout");
}

namespace {
// Struct_14059df30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059df30_self {
    Struct_14059df30_e* entries;          // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14059df30_self) == 0x18, "Struct_14059df30_self layout");
}

namespace {
// Struct_14059df30_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059df30_src {
    void* fallbackName;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14059df30_src) == 0x20, "Struct_14059df30_src layout");
}

struct IAllocatorFunctor;
struct BSStr;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

namespace {
struct ArrFunctor {
    void* vt;
    void* owner;
    ~ArrFunctor() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14059df30(Struct_14059df30_self* arrayOwner /* src: GUESS (medium) */, Struct_14059df30_src* sourceEntry /* src: GUESS (medium) */) {
    Struct_14059df30_self* self = arrayOwner;
    Struct_14059df30_src* src = sourceEntry;
    ArrFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->count, (IAllocatorFunctor*)&f, self->capacity, 0x20);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    Struct_14059df30_e* e = &self->entries[(size_t)idx];
    e->name = 0;
    e->unk08 = 0;
    const char* fallbackName = str_Empty_19;
    if (src->fallbackName)
        fallbackName = (const char*)src->fallbackName;
    BSString_Set_0d710((BSStr*)e, fallbackName, 0);
    e->unk10 = src->unk10;
    e->unk14 = src->unk14;
    e->unk18 = src->unk18;
    return idx;
}
