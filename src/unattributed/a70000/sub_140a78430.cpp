// name: ActorEntryList::CopyFrom  // src: GUESS (confidence: low) (copies two BSFixedStrings and a 0x38-byte element array, reallocating from the MemoryManager pool)
// Copy-assigns a 0x38-byte-element pointer array object from source into self (returns self).
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140a78430_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78430_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78430_elem) == 0x18, "Struct_140a78430_elem layout");
}

namespace {
// Struct_140a78430_newElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78430_newElem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78430_newElem) == 0x18, "Struct_140a78430_newElem layout");
}

namespace {
// Struct_140a78430_srcElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78430_srcElem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78430_srcElem) == 0x18, "Struct_140a78430_srcElem layout");
}

namespace {
// Struct_140a78430_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78430_source {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a78430_source) == 0x30, "Struct_140a78430_source layout");
}

namespace {
// Struct_140a78430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78430_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int capacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a78430_self) == 0x30, "Struct_140a78430_self layout");
}

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
struct BSStringPool__Entry;
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char* sub_140a78430(Struct_140a78430_self* self /* src: GUESS (high) */, Struct_140a78430_source* source /* src: GUESS (medium) */) {
    BSFixedString_assign_b11e0(self, source);
    BSFixedString_assign_b11e0(&self->unk08, &source->unk08);
    self->unk10 = source->unk10;
    for (unsigned i = 0; i < self->count; i++) {  // src: GUESS (low)
        Struct_140a78430_elem* elem = (Struct_140a78430_elem*)((char**)self->entries)[i];  // src: GUESS (medium)
        if (elem) {
            BSPlatform_ContentId_dtor(&elem->contentId);
            BSFixedString_Release(&elem->unk08);
            BSFixedString_Release(elem);
            operator_delete_sized(elem, 0x38);
        }
    }
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->count = 0;
    }
    unsigned srcIdx = 0;  // src: GUESS (low)
    if (!source->count)
        return (char*)self;
    do {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a78430_newElem* newElem = (Struct_140a78430_newElem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (newElem) {
            Struct_140a78430_srcElem* srcElem = (Struct_140a78430_srcElem*)((char**)source->entries)[srcIdx];  // src: GUESS (medium)
            BSFixedString_ctor_b1040(newElem, srcElem);
            BSFixedString_ctor_b1040(&newElem->unk08, &srcElem->unk08);
            BSPlatform_ContentId_ContentId_Copy(&newElem->contentId, &srcElem->contentId);
        } else {
            newElem = 0;
        }
        void* callArgs[2];  // src: GUESS (low)
        callArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        callArgs[1] = &self->entries;
        unsigned slot = BSTArrayBase_AddUninitialized(&self->count, callArgs, self->capacity, 8);  // src: GUESS (low)
        callArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        ((char**)self->entries)[slot] = (char*)newElem;
        srcIdx++;
    } while (srcIdx < source->count);
    return (char*)self;
}
