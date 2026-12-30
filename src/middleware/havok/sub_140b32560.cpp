// name: hkStaticClassNameRegistry::checkIfReady  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStaticClassNameRegistry::checkIfReady(void)const)
// sub_140b32560: if (obj->+0x24 == 0) { sub_140b343a0(obj->+0x18, obj->+0x20); obj->+0x24 = 1; }
#include "types/hkStaticClassNameRegistry.h"
extern "C" void hkVersionUtil_recomputeClassMemberOffsets(void* a, unsigned int b);  // 140b343a0

extern "C" void sub_140b32560(hkStaticClassNameRegistry* self /* src: GUESS (high) */) {
    if (self->ready == 0) {
        hkVersionUtil_recomputeClassMemberOffsets(self->classes, self->classVersion);
        self->ready = 1;
    }
}
