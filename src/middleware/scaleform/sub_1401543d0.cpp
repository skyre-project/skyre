// name: GetMagicItemDescriptionFunctor::`scalar deleting destructor'  // src: FO4_PDB (GetMagicItemDescriptionFunctor::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for MagicItemTraversalFunctor: set vftable, optional free (size 0x30), return this.
#include "types/GetMagicItemDescriptionFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1401543d0(GetMagicItemDescriptionFunctor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = MagicItemTraversalFunctor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x30);
    return self;
}
