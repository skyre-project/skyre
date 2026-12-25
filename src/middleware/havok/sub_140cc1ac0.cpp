// name: hkFloatParseUtil::isEqual  // src: GUESS (confidence: medium) (same class (normal, infinite, not a number, ...) and, for normal ones, the same value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc1ac0: compare two floats via sub_140cc1a60 class codes; store bool result into *a1, return a1
extern "C" int hkFloatParseUtil_getFloatType(float);  // 140cc1a60

extern "C" bool* sub_140cc1ac0(bool* a1, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    int floatType = hkFloatParseUtil_getFloatType(value0);
    if (floatType == hkFloatParseUtil_getFloatType(value1)) {
        bool isSame = floatType != 5 || value0 == value1;
        *a1 = isSame;
    } else {
        *a1 = 0;
    }
    return a1;
}
