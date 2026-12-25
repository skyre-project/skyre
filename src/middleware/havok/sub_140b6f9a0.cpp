// name: hkpPhantom::firePhantomDeleted  // src: HAVOK_SDK (called from a matched function 0.705; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhantom::firePhantomDeleted(void))
// sub_140b6f9a0: for i = count-1 down to 0, if arr[i] non-null, call arr[i]->vfunc[+0x20](arr[i], self)
#include "types/hkpPhantom.h"
#include "types/hkpPhantomListener.h"
extern "C" void sub_140b6f9a0(hkpPhantom* self) {
    int n = self->phantomListeners.size - 1;
    for (long long i = n; i >= 0; --i) {
        hkpPhantomListener* obj = ((hkpPhantomListener**)self->phantomListeners.data)[i];
        if (obj)
            (*(const hkpPhantomListener_vtbl**)obj)->phantomDeletedCallback(obj, self);
    }
}
