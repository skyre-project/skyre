// name: BSScript_GetBaseTypeId  // src: GUESS (confidence: medium) (maps type word to base kind ids below 0x10 pass through, array bit selects 0xB; callers are variant )
// sub_1414cb060: Variant type id -> base kind: ids < 0x10 are returned unchanged; otherwise 0xb if bit 0 of the
// type word is set (array flag), else 1.
extern "C" unsigned sub_1414cb060(const unsigned* typeWord /* src: GUESS (medium) */) {
    unsigned typeId = *typeWord;  // src: GUESS (medium)
    if (typeId >= 0x10)
        return (typeId & 1) ? 0xB : 1;
    return typeId;  // src: GUESS (low)
}
