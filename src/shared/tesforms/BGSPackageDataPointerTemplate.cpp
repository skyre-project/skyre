// BGSPackageDataPointerTemplate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataPointerTemplate.h
#include "polymorphic_object.h"
#include "types/BGSPackageDataPointerTemplate.h"
#include <stdint.h>
#include "types/BGSPackageDataLocation.h"
#include "types/BGSPackageDataRef.h"
#include "global_names.h"  // global names

namespace {
// Struct_140450690_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140450690_self {
    unsigned char _pad_0[0x10];
    unsigned long long nameAndFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450690_self) == 0x18, "Struct_140450690_self layout");
}

struct Opaque_140454360_target;

namespace {
// Struct_140450620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140450620_self {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned long long target;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450620_self) == 0x18, "Struct_140450620_self layout");
}
struct BSStringPool__Entry;
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c4f20[];
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c4de0[];
extern "C" char DAT_1418c4e10[];
extern "C" char DAT_1418c4d48[];
extern "C" char DAT_1418c4d70[];
extern "C" char DAT_1418c5588[];
extern "C" char DAT_1418c5d00[];
extern "C" char DAT_1418c5d70[];
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];

// sub_140450620  name: BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>::~BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>  // src: FO4_PDB (order: between 140450500 and 140450880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 131, here 98)
void* BGSPackageDataPointerTemplate::Destruct_IPackageData() {
    SKD_FN(140450620);
    Struct_140450620_self* self /* src: GUESS (medium) */ = (Struct_140450620_self*)this;
    uintptr_t heldBlock = self->target;  // src: GUESS (low)
    self->vtbl = (uintptr_t)BGSPackageDataPointerTemplate_IPackageData_PackageTarget_RefkPackageDataTargetSelectorTypeName_vftable;
    if (heldBlock) {
        PackageTarget_dtor((void*)heldBlock);
        operator_delete_sized((void*)heldBlock, 0x18);
    }
    self->name &= ~(uintptr_t)3;
    self->vtbl = (uintptr_t)BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&self->name);
    self->vtbl = (uintptr_t)IPackageData_vftable;
    return IPackageData_vftable;
}

// sub_140450690  name: BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle,PackageLocation,kPackageDataLocationTypeName>::~BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle,PackageLocation,kPackageDataLocationTypeName>  // src: FO4_PDB (order: between 140450500 and 140450880; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 111, here 111)
// sub_140450690: BGSPackageDataPointer/NamedPackageData teardown; sets final vptrs, returns IAIWorldLocationHandle vtable
void** BGSPackageDataPointerTemplate::Destruct_IPackageDataAIWorldLocationHandle() {
    SKD_FN(140450690);
    BGSPackageDataLocation* self /* src: GUESS (medium) */ = (BGSPackageDataLocation*)this;
    void** child;  // src: GUESS (low) - pointer at self[3], released if non-null
    (*(void**)self) = BGSPackageDataPointerTemplate_IPackageDataAIWorldLocationHandle_PackageLocation_RefkPackageDataL_vftable;
    self->unk08 = BGSPackageDataPointerTemplate_IPackageDataAIWorldLocationHandle_PackageLocation_RefkPackageDataL_vftable_IPack;
    child = (void**)self->packageLocation;
    if (child)
        ((PolymorphicObject*)child)->DeletingDtor(1);
    ((Struct_140450690_self*)self)->nameAndFlags &= ~(uintptr_t)3;  // clear low tag bits of the slot at self[2]
    (*(void**)self) = BGSNamedPackageData_IPackageDataAIWorldLocationHandle_vftable;
    self->unk08 = BGSNamedPackageData_IPackageDataAIWorldLocationHandle_vftable_IPackageData;
    BSFixedString_Release((void**)self + 2);
    self->unk08 = IPackageData_vftable;
    (*(void**)self) = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}

// sub_140454360  name: BGSPackageDataPointerTemplate::~BGSPackageDataPointerTemplate  // src: GUESS (confidence: medium) (deletes owned target via sized free 0x18, resets vtable slots, clears tag bits; called from package )
void** BGSPackageDataPointerTemplate::Destruct_140454360() {
    SKD_FN(140454360);
    BGSPackageDataRef* self /* src: GUESS (high) */ = (BGSPackageDataRef*)this;
    Opaque_140454360_target* target = (Opaque_140454360_target*)(self->packageTarget);  // src: GUESS (medium)
    ((void**)self)[0] = BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName_vftable;
    self->unk08 = BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName_vftable_IPackageData;
    if (target) {
        PackageTarget_dtor(target);
        operator_delete_sized(target, 0x18);
    }
    // low two bits of the pointer slot are tag bits; clear them before reuse
    self->unk10 = (void*)((uintptr_t)self->unk10 & ~(uintptr_t)3);
    ((void**)self)[0] = BGSNamedPackageData_IAITarget_vftable;
    self->unk08 = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    BSFixedString_Release((void**)self + 2);
    self->unk08 = IPackageData_vftable;
    ((void**)self)[0] = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}
