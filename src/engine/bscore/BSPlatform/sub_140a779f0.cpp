// name: CopyConstructRecordContainer  // src: GUESS (confidence: low) (copies two BSFixedStrings and a byte, rebuilds a pointer array of 0x38 records via the allocator, ow)
// sub_140a779f0: copy-construct a container from a2 (header fields, two sub-arrays, per-entry 0x38 records).
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140a779f0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a779f0_rec {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a779f0_rec) == 0x18, "Struct_140a779f0_rec layout");
}

namespace {
// Struct_140a779f0_srcRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a779f0_srcRec {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a779f0_srcRec) == 0x18, "Struct_140a779f0_srcRec layout");
}

namespace {
// Struct_140a779f0_subArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a779f0_subArray {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a779f0_subArray) == 0x18, "Struct_140a779f0_subArray layout");
}

namespace {
// Struct_140a779f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a779f0_src {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a779f0_src) == 0x30, "Struct_140a779f0_src layout");
}

namespace {
// Struct_140a779f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a779f0_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    unsigned char unk18[0x1];  // 18 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140a779f0_self) == 0x20, "Struct_140a779f0_self layout");
}

struct Rec;
struct IAllocatorFunctor;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// Layout as used here: +0 and +8 are BSFixedStrings, +0x10 is a byte,
// +0x18 is a sub-array header, +0x28 is the record count.
extern "C" char* sub_140a779f0(Struct_140a779f0_self* self /* src: GUESS (medium) */, Struct_140a779f0_src* src /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    Struct_140a779f0_subArray* subArray = (Struct_140a779f0_subArray*)&self->unk18;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(subArray);
    BSTArrayBase_ctor(&subArray->unk10);
    BSFixedString_assign_b11e0(self, src);
    BSFixedString_assign_b11e0(&self->unk08, &src->unk08);
    self->unk10 = src->unk10;
    unsigned i = 0;  // src: GUESS (medium)
    if (src->unk28 == 0)
        return (char*)self;
    do {
        // DAT_14369ac98 is a one-time init flag for the allocator
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a779f0_rec* rec = (Struct_140a779f0_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (rec) {
            Struct_140a779f0_srcRec* srcRec = (Struct_140a779f0_srcRec*)((char**)src->unk18)[(unsigned long long)i];  // src: GUESS (medium)
            BSFixedString_ctor_b1040(rec, srcRec);
            BSFixedString_ctor_b1040(&rec->unk08, &srcRec->unk08);
            BSPlatform_ContentId_ContentId_Copy(&rec->unk10, &srcRec->unk10);
        } else {
            rec = 0;
        }
        void* allocFn[2];  // src: GUESS (low)
        allocFn[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn[1] = subArray;
        unsigned slot = BSTArrayBase_AddUninitialized(&subArray->unk10, allocFn, subArray->unk08, 8);  // src: GUESS (low)
        allocFn[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        ((void**)subArray->unk00)[slot] = rec;
        i = i + 1;
    } while (i < src->unk28);
    return (char*)self;
}
