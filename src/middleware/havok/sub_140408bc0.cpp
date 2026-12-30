// name: hkpPhantomListener::~hkpPhantomListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpPhantomListener())
// sub_140408bc0: hkpPhantomListener scalar deleting dtor (set vftable; if (flags&1) free(this, 8)); returns this
#include "types/hkpPhantomListener.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141867d88[];

extern "C" void* sub_140408bc0(hkpPhantomListener* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkpPhantomListener_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
