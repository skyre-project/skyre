// name: RID::LessEqual  // src: GUESS (confidence: medium) (ordering compare of resource IDs, returns a <= b)
// sub_140ed4080 -- resource-ID ordering: a <= b, comparing the dword at +8 first, then the 64-bit value
// assembled from the two dwords at +0 / +4.
struct RID {
    unsigned lo, hi, ext;
};

extern "C" bool sub_140ed4080(const RID* lhs /* src: GUESS (medium) */, const RID* rhs /* src: GUESS (medium) */) {
    if (lhs->ext > rhs->ext) return false;
    if (lhs->ext == rhs->ext) {
        unsigned long long x = ((unsigned long long)lhs->hi << 32) | lhs->lo;  // src: GUESS (medium)
        unsigned long long y = ((unsigned long long)rhs->hi << 32) | rhs->lo;  // src: GUESS (medium)
        return x <= y;
    }
    return true;
}
