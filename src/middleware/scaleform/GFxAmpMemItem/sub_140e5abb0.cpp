// name: GFxAmpMemItem::AddChild  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.760; declared GFxAmpMemItem * GFxAmpMemItem::AddChild(unsigned long,char const *,unsigned long))
// sub_140e5abb0: allocate 0x48-byte refcounted record via vfunc allocator, init fields, append to a1's array.
#include "types/GFxAmpMemItem.h"
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5abb0_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5abb0_unk30_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e5abb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5abb0_owner {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e5abb0_owner) == 0x40, "Struct_140e5abb0_owner layout");
}

namespace {
// Struct_140e5abb0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5abb0_record {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    short unk1C;                        // 1C
    unsigned char _pad_1E[0x2];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140e5abb0_record) == 0x48, "Struct_140e5abb0_record layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fa38[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" void RefCountImpl_AddRef(void* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* self);  // 140cf3250
extern "C" void BSTArrayBase_Resize_5fbb0(void* a, void* b, unsigned long long n);  // 140e5fbb0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440

extern "C" GFxAmpMemItem* sub_140e5abb0(Struct_140e5abb0_owner* owner /* src: GUESS (medium) */, int tag /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    int allocFlags = 2;  // passed by pointer to the allocator (src: GUESS (low))
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    Struct_140e5abb0_record* record = (Struct_140e5abb0_record*)obj->vtbl->AllocAutoHeap_E(obj, owner, 0x48, &allocFlags);  // src: GUESS (low)
    if (record) {
        record->unk00 = GRefCountImplCore_vftable;
        record->unk08 = 1;
        record->unk00 = FunctionTable_BSScaleform_GFxObjectArray_dtor;
        GStringLH_ctor_fd1b0(&record->unk10);  // src: GUESS (low)
        record->unk20 = tag;
        record->unk18 = 0;
        record->unk1C = 0;
        record->unk28 = 0;
        record->unk30 = 0;
        record->unk38 = 0;
        record->unk40 = 0;
    } else {
        record = 0;
    }
    BSFixedString_Set((unsigned long long*)&record->unk10, name);  // BSFixedString::Set (src: GUESS (low))
    record->unk18 = value;
    *(unsigned char*)&record->unk1C = 1;
    BSTArrayBase_Resize_5fbb0(&owner->unk30, &owner->unk30, owner->unk38 + 1);
    char* slot = (char*)&((Struct_140e5abb0_unk30_el*)owner->unk30)[owner->unk38];  // array end (src: GUESS (low))
    RefCountImpl_AddRef(record);  // src: GUESS (low)
    *(char**)(slot - 8) = (char*)record;
    RefCountImpl_Release(record);  // src: GUESS (low)
    return (GFxAmpMemItem*)record;  // src: GUESS (low)
}
