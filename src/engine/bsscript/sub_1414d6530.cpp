// name: BSScript::Variant::GetInt  // src: GUESS (confidence: medium) (returns the int payload for type 3 and 0 otherwise; the pointer-tag decoding fits a Variant accessor)
// sub_1414d6530: Variant -> int.  Type 3 (Int) yields the payload at +8, otherwise 0.
// Pointer-tagged variants (type >= 0x10) read as type 0xb when bit0 is set, else 1.
extern "C" unsigned sub_1414d6530(unsigned* variant /* src: GUESS (medium) */) {
    unsigned type = *variant;  // src: GUESS (medium)
    if (type >= 0x10)
        type = (type & 1) ? 0xb : 1;
    if (type == 3)
        return variant[2];  // payload at +8 (src: GUESS (low))
    return 0;
}
