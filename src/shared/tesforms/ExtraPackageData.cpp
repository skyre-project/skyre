// ExtraPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPackageData.h
#include "polymorphic_object.h"
#include "types/ExtraPackageData.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea478[];
extern "C" char DAT_1417e5f20[];

// sub_14017d4e0  name: ExtraPackageData::~ExtraPackageData  // src: COMMONLIB (vtable slot 0x0: ~ExtraPackageData() override)
// Destroys the object; the caller's flag says whether its memory is freed too.
void* ExtraPackageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d4e0);
    ExtraPackageData* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1401865e0  name: ExtraPackageData::~ExtraPackageData  // src: EXE (RTTI ExtraPackageData; destructor stores vtbl_1417ea478)
// ExtraPackageData::~ExtraPackageData (sets vptrs, releases +0x10 member via vslot0(1), returns BSExtraData vtable)
void** ExtraPackageData::Destruct() {
    SKD_FN(1401865e0);
    ExtraPackageData* self /* src: GUESS (high) */ = this;
    (*(void**)self) = ExtraPackageData_vftable;
    void* owned = self->actorPackageData;  // src: GUESS (medium) member at +0x10, released below
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    (*(void**)self) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
