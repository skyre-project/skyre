// name: IsTypeIdAndSubId  // src: GUESS (confidence: low) (pure predicate comparing two shorts against fixed constants 0x54C and 0xBA0)
// sub_140ea4820: true when a1 == 0x54C and a2 == 0xBA0
extern "C" bool sub_140ea4820(short typeId /* src: GUESS (low) */, short subId /* src: GUESS (low) */) {
    return typeId == 0x54C && subId == 0xBA0;  // src: GUESS (low)
}
