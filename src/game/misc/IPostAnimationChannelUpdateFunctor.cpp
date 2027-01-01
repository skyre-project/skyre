// IPostAnimationChannelUpdateFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPostAnimationChannelUpdateFunctor.h
#include "types/IPostAnimationChannelUpdateFunctor.h"
extern "C" void IPostAnimationChannelUpdateFunctor_dtor_c1b00(void* obj /* src: GUESS (medium) */);  // 140bc1b00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1406bc7c0  name: IPostAnimationChannelUpdateFunctor::~IPostAnimationChannelUpdateFunctor  // src: COMMONLIB (vtable slot 0x0: virtual ~IPostAnimationChannelUpdateFunctor())
// sub_1406bc7c0: Destroys the object; the caller's flag says whether its memory is freed too.
IPostAnimationChannelUpdateFunctor* IPostAnimationChannelUpdateFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc7c0);
    IPostAnimationChannelUpdateFunctor_dtor_c1b00(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
