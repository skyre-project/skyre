// name: GFxMovieDataDef::GetResourceReport  // src: SCALEFORM_SDK (slot 3 of GFxMovieDataDef's vtable 141a2ddb8 in the GFx 3.3.94 library)
// sub_140d81150: returns the address 0x20 bytes into the given object, or null when the object pointer is null.

extern "C" char* sub_140d81150(char* object /* src: GUESS (high) */) {
    return object ? object + 0x20 : nullptr;
}
