// name: hkpPhantom::firePhantomShapeSet  // src: HAVOK_SDK (called from a matched function 0.717; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhantom::firePhantomShapeSet(void))
// sub_140b6f940: reverse-iterate child array at +0xE0 (count at +0xE8), call vslot 3 on each, then tail-call sub_140b6ff00.
#include "types/hkpPhantom.h"
#include "types/hkpPhantomListener.h"
extern "C" long long hkpPhantom_CleanupPhantomListeners(hkpPhantom* p);  // 140b6ff00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b6f940(hkpPhantom* self /* src: GUESS (medium) */) {
    int i = self->phantomListeners.size - 1;
    for (; i >= 0; --i) {
        hkpPhantomListener* listener = ((hkpPhantomListener**)self->phantomListeners.data)[i];
        if (listener)
            (*(const hkpPhantomListener_vtbl**)listener)->phantomShapeSetCallback(listener, self);
    }
    return hkpPhantom_CleanupPhantomListeners(self);
}
