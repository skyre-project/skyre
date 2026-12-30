// name: GFxFontDataCompactedGfx::GetCharRanges  // src: SCALEFORM_SDK (slot 17 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
#include <stdint.h>
// sub_140e1a140: calls sub_140e16700(a2, a1) and returns a2.
extern "C" void sub_140e16700(void* a, void* b);
extern "C" int64_t sub_140e1a140(int64_t* rangeSource /* src: GUESS (medium) */, int64_t target /* src: GUESS (low) */) {
    sub_140e16700((void*)target, rangeSource);
    return target;
}
