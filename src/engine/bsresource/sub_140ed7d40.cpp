// name: BSResource::`anonymous namespace'::DefaultLocationData::~DefaultLocationData  // src: FO4_PDB (BSResource::`anonymous namespace'::DefaultLocationData::~DefaultLocationData, exact hash of the masked bytes, unique on both sides)
// Destructor thunk: set vtable, release three owned sub-objects (deleting dtor, slot 0), clear global.
#include "polymorphic_object.h"
#include "types/BSResource___A0xaea03715__DefaultLocationData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ed7d40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed7d40_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140ed7d40_self) == 0x28, "Struct_140ed7d40_self layout");
}
extern "C" char DAT_141a45588[];
extern "C" void* DAT_14331c370;

extern "C" void sub_140ed7d40(BSResource___A0xaea03715__DefaultLocationData* self) {
    ((*(void**)self)) = BSResource_DefaultLocationData_vftable;
    void* owned = self->exeDirectoryLocation;  // src: GUESS (low) sub-object released in turn
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    owned = self->currentDirectoryLocation;
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    owned = self->driveLocation;
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    BSTSingletonSDMBase_QInstancePtr_pinstanceS_4 = 0;
}
