// name: GFxImageResource::GetKey  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxResourceKey GFxImageResource::GetKey(void))
// Calls sub_140d068f0(a2, a1 + 0x20) and returns a2.
#include "types/GFxImageResource.h"
extern "C" void* GFxResourceKey_ctor_068f0(void* self, void* other);  // 140d068f0

extern "C" void* sub_140df5730(GFxImageResource* imageResource /* src: GUESS (medium) */, void* keyOut /* src: GUESS (medium) */) {
    GFxResourceKey_ctor_068f0(keyOut, &imageResource->Key);
    return keyOut;
}
