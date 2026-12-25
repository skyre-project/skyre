// name: hkpAabbPhantom::setAabb  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b4ef10: copy 32-byte aligned value to +0xF0 and notify via sub_140b6f9f0
#include "types/hkpAabbPhantom.h"
#include <intrin.h>
#include "types/hkpWorldObject.h"

extern "C" void hkpPhantom_updateBroadPhase(hkpPhantom* self, void* arg);  // 140b6f9f0

namespace {
struct __declspec(align(16)) Aligned32 {
    __m128 lo;
    __m128 hi;
};
}

extern "C" void sub_140b4ef10(hkpAabbPhantom* self, const Aligned32* src) {
    Aligned32* dst = reinterpret_cast<Aligned32*>((char*)&self->aabb);
    *dst = *src;
    hkpPhantom_updateBroadPhase(self, dst);
}
