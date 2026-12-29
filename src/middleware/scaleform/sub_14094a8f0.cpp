// name: GetMagicItemDescriptionFunctor::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of GetMagicItemDescriptionFunctor; destroys the object and frees it when bit 0 of the flags is set)
// sub_14094a8f0: MagicItemTraversalFunctor scalar deleting dtor (vtable store; if (flags&1) sized delete 0x38); returns this
#include "types/GetMagicItemDescriptionFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14094a8f0(GetMagicItemDescriptionFunctor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = MagicItemTraversalFunctor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x38);
    return self;
}
