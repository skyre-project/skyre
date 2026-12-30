// name: GASValueSetFromSlot  // src: GUESS (confidence: low) (tail-call wrapper that passes a field of its argument to GASValue::SetAsObject; the name describes the pattern, not a known symbol)
// sub_140d15830: reads two pointers from the argument, turns the second into an object pointer by stepping back 0x20 bytes (or null when it is null), and tail-calls the object setter with them.

namespace {
// Struct_140d15830_slot: the two fields this function reads of its argument; src: SHAPE (a view, class not known)
struct Struct_140d15830_slot {
    unsigned char _pad_0[0x8];
    char* variable;                        // 08  first argument of the setter  src: GUESS (medium)
    char* header;                        // 10  pointer to the object's header, 0x20 past the object; null when there is no object  src: GUESS (low)
};
static_assert(sizeof(Struct_140d15830_slot) == 0x18, "Struct_140d15830_slot layout");
}

extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0: GASValue::SetAsObject; src: SCALEFORM_SDK

extern "C" void sub_140d15830(Struct_140d15830_slot* slot /* src: GUESS (high) */) {
    char* header = slot->header;
    char* object = header ? header - 0x20 : nullptr;
    GASValue_SetAsObject(slot->variable, object);
}
