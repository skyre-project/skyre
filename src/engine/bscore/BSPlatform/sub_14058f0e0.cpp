// name: BSTArray<BSPlatform::ContentId>::push_back  // src: GUESS (confidence: high) (reserves a 0x28-byte slot and copy-constructs a ContentId with both strings into it, returns the index)
// Allocates a 0x28-byte slot in the BSTArray at self, fills it from rec (two BSStr fields), returns index or -1.
#include "types/BSPlatform__ContentId.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_14058f0e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058f0e0_entry {
    unsigned int contentKind;                 // 00  src: GUESS (medium)
    unsigned int hasInnerFolder;                 // 04  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14058f0e0_entry) == 0x28, "Struct_14058f0e0_entry layout");
}

namespace {
// Struct_14058f0e0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058f0e0_rec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14058f0e0_rec) == 0x20, "Struct_14058f0e0_rec layout");
}
namespace {
struct Functor {
    void* vt;
    void* owner;
    ~Functor() {}
};
}
struct IAllocatorFunctor;
struct BSStr;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" unsigned sub_14058f0e0(clib::BSTArray<void>* self, BSPlatform__ContentId* rec /* src: GUESS (medium) (record with two string fields) */) {
    Functor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = self;
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x28);  // src: GUESS (medium)
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu) {
        Struct_14058f0e0_entry* entry = &((Struct_14058f0e0_entry*)(*(char**)self))[(size_t)index];  // src: GUESS (medium) (new 0x28-byte slot)
        entry->contentKind = rec->contentKind;
        entry->hasInnerFolder = rec->hasInnerFolder;
        entry->unk08 = 0;
        entry->unk10 = 0;
        char* defaultStr = str_Empty_19;  // src: GUESS (low) (fallback string when field is null)
        const char* srcStr = rec->contentName ? *(char**)&rec->contentName : defaultStr;  // src: GUESS (medium)
        BSString_Set_0d710(&entry->unk08, srcStr, 0);
        entry->unk18 = 0;
        entry->unk20 = 0;
        char* src2 = rec->contentPath ? *(char**)&rec->contentPath : defaultStr;  // src: GUESS (medium)
        BSString_Set_0d710(&entry->unk18, src2, 0);
    }
    return index;  // src: GUESS (low)
}
