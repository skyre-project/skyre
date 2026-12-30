// name: hkTrackerLayoutCalculator::canCalculateType  // src: GUESS (confidence: medium) (whether sub_140ac3330 can work out size and alignment of a type)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac2af0: calls sub_140ac3330(a1, a3, &buf); *a2 = (result == 0); returns a2
extern "C" int hkTrackerLayoutCalculator_calcTypeInfo(__int64 self, __int64 type, void* out);  // 140ac3330

extern "C" bool* sub_140ac2af0(__int64 calc /* src: GUESS (high) */, bool* out /* src: GUESS (medium) */, __int64 type /* src: GUESS (medium) */) {
    char typeInfo[24];
    *out = (unsigned int)hkTrackerLayoutCalculator_calcTypeInfo(calc, type, typeInfo) == 0;
    return out;
}
