// name: std::_Vb_iterator::operator+  // src: GUESS (confidence: high) (advance a {qword ptr; qword bitpos} cursor by signed a3 bits, normalise, store to out, return out)
// sub_141428e00: advance a {qword ptr; qword bitpos} cursor by signed a3 bits, normalise, store to out, return out.
struct Pos {
    unsigned long long p;
    unsigned long long o;
};

extern "C" Pos* sub_141428e00(Pos* a1, Pos* a2, long long offset /* src: GUESS (medium) */) {
    Pos v = *a1;
    unsigned long long o;
    if (offset >= 0 || v.o >= (unsigned long long)-offset) {
        o = v.o + offset;
        v.p = v.p + 4 * (o >> 5);
    } else {
        o = v.o + offset;
        v.p = 0xFFFFFFFFFFFFFFFCull - 4 * (~o >> 5) + v.p;
    }
    v.o = o & 0x1F;
    *a2 = v;
    return a2;
}
