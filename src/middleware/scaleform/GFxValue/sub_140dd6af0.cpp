// name: GFxValue::ThunkToSelfBase98  // src: GUESS (confidence: low) (a 12-byte adjustor: it steps the object pointer back 0x98 bytes into an enclosing object's base and jumps to the real method)
// sub_140dd6af0: subtracts 0x98 from the first argument and tail-jumps to sub_140dd6d20 with the second argument unchanged.

extern "C" void* GFxButtonCharacter_delete(void* self, char flags);  // 140dd6d20

// src: GUESS (confidence: low) (adjustor thunk for a second base class at offset 0x98)
extern "C" void* sub_140dd6af0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GFxButtonCharacter_delete(self - 0x98, flags);
}
