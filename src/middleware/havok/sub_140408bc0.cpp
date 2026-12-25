// name: hkpPhantomListener::~hkpPhantomListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpPhantomListener())
// sub_140408bc0: hkpPhantomListener scalar deleting dtor (set vftable; if (flags&1) free(this, 8)); returns this
#include "types/hkpPhantomListener.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141867d88[];

extern "C" void* sub_140408bc0(hkpPhantomListener* a1, char a2) {
    *(void**)a1 = hkpPhantomListener_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
