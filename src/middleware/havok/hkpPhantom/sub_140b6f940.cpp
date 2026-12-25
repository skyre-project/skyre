// name: hkpPhantom::firePhantomShapeSet  // src: HAVOK_SDK (called from a matched function 0.717; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhantom::firePhantomShapeSet(void))
// sub_140b6f940: reverse-iterate child array at +0xE0 (count at +0xE8), call vslot 3 on each, then tail-call sub_140b6ff00.
#include "types/hkpPhantom.h"
#include "types/hkpPhantomListener.h"
extern "C" long long hkpPhantom_CleanupPhantomListeners(hkpPhantom* p);  // 140b6ff00

extern "C" long long sub_140b6f940(hkpPhantom* a1) {
    int i = a1->phantomListeners.size - 1;
    for (; i >= 0; --i) {
        hkpPhantomListener* v4 = ((hkpPhantomListener**)a1->phantomListeners.data)[i];
        if (v4)
            (*(const hkpPhantomListener_vtbl**)v4)->phantomShapeSetCallback(v4, a1);
    }
    return hkpPhantom_CleanupPhantomListeners(a1);
}
