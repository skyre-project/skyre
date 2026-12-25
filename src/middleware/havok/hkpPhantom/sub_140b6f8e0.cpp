// name: hkpPhantom::firePhantomRemoved  // src: HAVOK_SDK (called from a matched function 0.717; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhantom::firePhantomRemoved(void))
// sub_140b6f8e0 -- walk the listener array (+0xe0, count +0xe8) from the back, invoking vtable slot 0x10 on every non-null entry with
// , then tail into the base routine sub_140b6ff00.
#include "types/hkpPhantom.h"
#include "types/hkpCachingShapePhantom.h"
#include "types/hkpPhantomListener.h"
extern "C" void hkpPhantom_CleanupPhantomListeners(hkpPhantom*);  // 140b6ff00
extern "C" void sub_140b6f8e0(hkpCachingShapePhantom* self) {
    int i = self->phantomListeners.size - 1;
    if (i >= 0) {
        do {
            hkpPhantomListener* e = ((hkpPhantomListener**)self->phantomListeners.data)[i];
            if (e != 0) (*(const hkpPhantomListener_vtbl**)e)->phantomRemovedCallback(e, self);
            i = i - 1;
        } while (i >= 0);
    }
    hkpPhantom_CleanupPhantomListeners(self);
}
