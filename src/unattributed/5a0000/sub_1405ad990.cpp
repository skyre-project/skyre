// name: BSScrapArray<BSPlatform::ContentId>::Add  // src: GUESS (confidence: high) (Reserves a 0x28-byte slot and copies two numbers and two strings, the layout of ContentId)
// sub_1405ad990: append item to BSTArray-like container (scrap allocator), copy header + two BSStr fields; returns slot index or -1.
#include "types/_nested.h"
#include "types/BSPlatform__ContentId.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405ad990_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ad990_entry {
    unsigned int contentKind;                 // 00  src: GUESS (medium)
    unsigned int hasInnerFolder;                 // 04  src: GUESS (medium)
    void* primaryText;                        // 08  src: GUESS (low)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* secondaryText;                        // 18  src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1405ad990_entry) == 0x28, "Struct_1405ad990_entry layout");
}

namespace {
// Struct_1405ad990_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ad990_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1405ad990_src) == 0x20, "Struct_1405ad990_src layout");
}

struct BSStr {
    char* p;
    unsigned len;
    unsigned cap;
};
struct IAllocatorFunctor {
    void* vt;
    char* owner;
};

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1405ad990(clib::BSScrapArray<void>* self /* src: GUESS (high) */, BSPlatform__ContentId* src /* src: GUESS (high) */) {
    IAllocatorFunctor alloc;  // src: GUESS (medium)
    alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc.owner = (char*)self;
    unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &alloc, self->capacity, 0x28);  // src: GUESS (medium)
    unsigned result = slot;  // src: GUESS (medium)  // returned to caller; 0xFFFFFFFF = reserve failed
    alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu) {
        // each entry is 0x28 bytes; copy header then the two strings
        Struct_1405ad990_entry* entry = &((Struct_1405ad990_entry*)self->data)[(size_t)slot];  // src: GUESS (medium)
        entry->contentKind = src->contentKind;
        entry->hasInnerFolder = src->hasInnerFolder;
        entry->primaryText = 0;
        entry->unk10 = 0;
        const char* defaultStr2 = str_Empty_19;  // src: GUESS (low)
        const char* defaultStr1 = str_Empty_19;  // src: GUESS (low)
        if (src->contentName)
            defaultStr1 = (char*)src->contentName;
        BSString_Set_0d710(&entry->primaryText, defaultStr1, 0);
        entry->secondaryText = 0;
        entry->unk20 = 0;
        if (src->contentPath)
            defaultStr2 = (char*)src->contentPath;
        BSString_Set_0d710(&entry->secondaryText, defaultStr2, 0);
    }
    return result;
}
