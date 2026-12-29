// name: [thunk]:GFxStaticTextCharacter::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GFxStaticTextCharacter's vtable 141a3cb30 in the GFx 3.3.94 library)
// sub_140e081b0: subtracts 0x18 from the first argument and forwards the call to sub_140e081c0, passing the second argument through unchanged.

struct GFxStaticTextCharacter;

extern "C" GFxStaticTextCharacter* GFxStaticTextCharacter_delete(GFxStaticTextCharacter* self, char flags);  // 140e081c0

extern "C" GFxStaticTextCharacter* sub_140e081b0(char* secondaryBase /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GFxStaticTextCharacter_delete((GFxStaticTextCharacter*)(secondaryBase - 0x18), flag);
}
