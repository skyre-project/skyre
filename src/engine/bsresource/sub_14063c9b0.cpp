// name: AppResourceCaching::`anonymous namespace'::Manager::~Manager  // src: FO4_PDB (AppResourceCaching::`anonymous namespace'::Manager::~Manager, Diaphora partial match (Same rare KOKA hash, ratio 0.758), agrees with candidate rank 1)
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14063c9b0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063c9b0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14063c9b0_refObj) == 0x10, "Struct_14063c9b0_refObj layout");
}

namespace {
// Struct_14063c9b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063c9b0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x30];          // 28
    unsigned char unk58[0x30];          // 58
    unsigned char unk88[0x28];          // 88
    unsigned char unkB0[0x60];          // B0
    void* reference;                       // 110  src: GUESS (low)
    unsigned char _pad_118[0x15];
    unsigned char isRegistered;  // 12D  src: GUESS (medium)
    unsigned char _pad_12E[0x2];
};
static_assert(sizeof(Struct_14063c9b0_self) == 0x130, "Struct_14063c9b0_self layout");
}
// Destructor-style teardown for a triple-vptr BSTEventSink object; resets global and returns final vtable.
extern "C" char DAT_14190c8f8[];
extern "C" char DAT_14190c910[];
extern "C" char DAT_14190c928[];
extern "C" char DAT_14190c8e0[];
extern "C" char DAT_1417f63d8[];
extern "C" char DAT_1418ebcc8[];
extern "C" void* DAT_1421a36d8;
extern "C" void* DAT_143230100;

extern "C" void BSResource_UnregisterNameFoundEventSink(void* a);  // 140ecf260
extern "C" void sub_140ecf7b0(void* a);
extern "C" void BSTEventSource_RemoveEventSink(void* a, void* b);  // 14063e1e0
extern "C" void* sub_14063c660(void* a);
extern "C" void BSResourceEntryArray_Clear_3c8a0(void* a);  // 14063c8a0
extern "C" void BSResource_EntryDB_Clear_3c7e0(void* a);  // 14063c7e0
extern "C" void BSResource_ClearEntryArray_3c720(void* a);  // 14063c720

extern "C" void** sub_14063c9b0(Struct_14063c9b0_self* self /* src: GUESS (high) */) {
    self->vtbl = AppResourceCaching_Manager_vftable;
    self->unk08 = AppResourceCaching_Manager_vftable_BSTEventSink;
    self->unk10 = AppResourceCaching_Manager_vftable_BSTEventSink_2;
    if (self->isRegistered != 0) {
        sub_140ecf7b0(self);
        BSResource_UnregisterNameFoundEventSink(&self->unk08);
        BSTEventSource_RemoveEventSink(TESDataHandlerPostBuildFileListS_pInstance, &self->unk10);
    }
    // Ref-counted member: release it and destroy when the count drops to zero.
    Struct_14063c9b0_refObj* refObj = (Struct_14063c9b0_refObj*)self->reference;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    sub_14063c660(&self->unkB0);
    BSResourceEntryArray_Clear_3c8a0(&self->unk88);
    BSResource_EntryDB_Clear_3c7e0(&self->unk58);
    BSResource_ClearEntryArray_3c720(&self->unk28);
    g_pAppResourceCaching_Manager = 0;
    self->unk10 = BSTEventSink_TESDataHandlerPostBuildFileListEvent_vftable;
    self->unk08 = BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable;
    self->vtbl = BSTEventSink_BSResource_NameFoundEvent_vftable;
    return (void**)BSTEventSink_BSResource_NameFoundEvent_vftable;
}
