// name: GVClass::thunk_0x88  // src: GUESS (confidence: medium) (adjusts this by -0x88 to reach the primary GVClass object, then tail-jumps to sub_140e55870)
// sub_140e5582c: a secondary-base thunk: steps the object pointer back by 0x88 and forwards the call, with the second argument unchanged.

struct GVClass_141a3f640;

extern "C" GVClass_141a3f640* GASPrototype_GASStyleSheetObject_GASEnvironment_delete(GVClass_141a3f640* self, char flags);  // 140e55870

extern "C" GVClass_141a3f640* sub_140e5582c(char* styleSheetBase /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    return GASPrototype_GASStyleSheetObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a3f640*>(styleSheetBase - 0x88), flags);
}
