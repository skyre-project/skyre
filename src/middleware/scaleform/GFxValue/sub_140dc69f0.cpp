// name: GVClass_141a36e48::ThunkFromBase  // src: GUESS (confidence: medium) (thunk entered with a pointer 0x68 past the object; tail-jumps to sub_140dc6a30)
// sub_140dc69f0: moves the object pointer back by 0x68 and tail-jumps to sub_140dc6a30 with it; the second argument register is left untouched.

struct GVClass_141a36e48;

// sub_140dc6a30 as retail calls it: only rcx carries an argument here, the second register is passed through unchanged.
extern "C" GVClass_141a36e48* GASPrototype_GASAmpMarker_GASEnvironment_delete(GVClass_141a36e48* self /* src: GUESS (high) */);  // 140dc6a30

extern "C" GVClass_141a36e48* sub_140dc69f0(GVClass_141a36e48* secondaryBase /* src: GUESS (high) */) {
    return GASPrototype_GASAmpMarker_GASEnvironment_delete(reinterpret_cast<GVClass_141a36e48*>(reinterpret_cast<char*>(secondaryBase) - 0x68));
}
