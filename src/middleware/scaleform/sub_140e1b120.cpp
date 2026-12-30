// name: GFxFontResource::GetKey  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GFxResourceKey GFxFontResource::GetKey(void))
// sub_140e1b120: forwards (this+0x30) and the output pointer to sub_140d068f0, returns the output pointer.
#include "types/GFxFontResource.h"

extern "C" void GFxResourceKey_ctor_068f0(void* dst, void* src);  // 140d068f0

extern "C" void* sub_140e1b120(GFxFontResource* fontResource /* src: GUESS (medium) */, void* keyOut /* src: GUESS (medium) */) {
    GFxResourceKey_ctor_068f0(keyOut, &fontResource->resourceKey);
    return keyOut;
}
