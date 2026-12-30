// name: GFxFontDataCompactedSwf::GetCharRanges  // src: SCALEFORM_SDK (slot 17 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// sub_140e1a160: calls sub_140e168d0(a2, a1) and returns a2.
// Opaque_140e1a160_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e1a160_a2;
// Opaque_140e1a160_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e1a160_a1;
extern "C" void GFxCompactedFont_GetCharRanges(void* a, void* b);  // 140e168d0

extern "C" void* sub_140e1a160(Opaque_140e1a160_a1* font /* src: GUESS (medium) */, Opaque_140e1a160_a2* outRanges /* src: GUESS (medium) */) {
    GFxCompactedFont_GetCharRanges(outRanges, font);
    return outRanges;
}
