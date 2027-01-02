// name: NullableFieldAt18  // src: GUESS (confidence: low) (no name or RTTI in the packet; returns the address of the field at +0x18, or null for a null object)
// sub_140d75f70: returns the address 0x18 bytes into the object, or null when the object pointer is null.

extern "C" char* sub_140d75f70(char* object /* src: GUESS (high) */) {
    return object ? object + 0x18 : nullptr;
}
