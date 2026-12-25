// name: GetSubobjectOrNull  // src: GUESS (confidence: low) (no RTTI or callers in the packet; returns the object's sub-object at +0x18, or null for a null object)
// sub_140d75f60: returns the address 0x18 bytes into the given object, or null when the object pointer is null. It does not read memory.

extern "C" char* sub_140d75f60(char* object /* src: GUESS (high) */) {
    return object ? object + 0x18 : nullptr;
}
