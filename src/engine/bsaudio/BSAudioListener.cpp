// BSAudioListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioListener.h
#include "types/BSAudioListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a208f8[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140cd6980  name: BSAudioListener::~BSAudioListener  // src: COMMONLIB (vtable slot 0x0: virtual ~BSAudioListener())
// BSAudioListener scalar deleting dtor: set vtable, conditionally free (flags & 1).
BSAudioListener* BSAudioListener::DeletingDtor(unsigned int flags) {
    SKD_FN(140cd6980);
    *((void**)this) = BSAudioListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x40);
    return this;
}
