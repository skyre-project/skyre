// name: InitUShortPair  // src: GUESS (confidence: low) (writes out[0] from a combine call of lhs/rhs and out[1] from tail; no class context)
// sub_140222cf0 -- pack two ushort values: out[0]=combine(a,b), out[1]=c.
extern "C" unsigned short GetDayOfYear(unsigned short, unsigned short);  // 1402234c0
extern "C" unsigned short* sub_140222cf0(unsigned short* out /* src: GUESS (medium) */, unsigned short lhs /* src: GUESS (medium) */, unsigned short rhs /* src: GUESS (medium) */, unsigned short tail /* src: GUESS (medium) */) {
    // first slot holds the combined value, second slot keeps the extra input
    out[0] = GetDayOfYear(lhs, rhs);
    out[1] = tail;
    return out;
}
