// name: hkLocalFrame::getPositionInRoot  // src: HAVOK_SDK (similar code, object vote 0.859; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkLocalFrame::getPositionInRoot(hkVector4 &)const)
// sub_140ab5180: virtual-dispatch loop; for each node via vt+0x40, call vt+0x18 into a local and forward to sub_140aa71c0.
#include "types/_hk.h"
#include "types/hkLocalFrame.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void hkVector4_setTransformedPos_a71c0(void* a, void* b, void* c);  // 140aa71c0

extern "C" void* sub_140ab5180(hkLocalFrame* a1, clib::hkVector4f* position /* name src: FO4_PDB */) {
    __m128 v6[4];
    void* result;
    ((void (*)(void*, void*))(*(hkLocalFrame_vtbl**)a1)->getLocalPosition)(a1, position);
    result = a1->getParentFrame();
    for (void* i = result; result; i = result) {
        (*(void (**)(void*, __m128*))(*(char**)i + 0x18))(i, v6);
        hkVector4_setTransformedPos_a71c0(position, v6, position);
        result = (*(void* (**)(void*))(*(char**)i + 0x40))(i);
    }
    return result;
}
