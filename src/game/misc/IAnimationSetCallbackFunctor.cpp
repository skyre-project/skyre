// IAnimationSetCallbackFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationSetCallbackFunctor.h
#include "types/IAnimationSetCallbackFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191c118[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_1406bc720  name: IAnimationSetCallbackFunctor::~IAnimationSetCallbackFunctor  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationSetCallbackFunctor())
IAnimationSetCallbackFunctor* IAnimationSetCallbackFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc720);
    *((void**)this) = IAnimationSetCallbackFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
