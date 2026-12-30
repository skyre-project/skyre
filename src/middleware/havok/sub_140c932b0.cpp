// name: hkpBoxBoxCollisionDetection::checkCompleteness  // src: HAVOK_SDK (declared in hkpBoxBoxCollisionDetection.h (manifold, planeMaskA, planeMaskB))
// sub_140c932b0: classify a list of 4-byte records at a2 (count at +0x21, limit at +0x20) into two 2-bit-per-slot
// occupancy masks (one per shape, selected by the record's first byte) and set a2[0x22] = both masks have no
// "odd" bit set (0x555555).

namespace {
// Struct_140c932b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c932b0_a2 {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x1E];
    unsigned char faceCount;                // 20  src: GUESS (low)
    unsigned char count;                // 21  src: GUESS (low)
    unsigned char isComplete;                // 22  src: GUESS (low)
    unsigned char _pad_23[0x5];
};
static_assert(sizeof(Struct_140c932b0_a2) == 0x28, "Struct_140c932b0_a2 layout");
}
namespace {
inline void addBit(int& mask, int bit) {
    if (((2 * bit) & mask) == 0) mask += bit;
}
// code for a face/vertex index from the top bits of a record byte
inline int codeA(int b) {  // low nibble form
    int hi = b >> 4;
    int c0 = (hi & 2) == 0, c1 = (hi & 1) == 0, c2 = (hi & 4) == 0;
    int lo = b & 0xF;
    if (lo == 0) return c0 + 2 * c2;
    if (lo == 1) return c1 + 2 * (c2 + 2);
    return c1 + 2 * (c0 + 4);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c932b0(long long a1, Struct_140c932b0_a2* manifold /* src: GUESS (low) */, int featA /* src: GUESS (low) */, int featB /* src: GUESS (low) */) {
    unsigned char cnt = manifold->count;
    if (cnt < 3) return;
    if (manifold->faceCount >= 4) {
        manifold->isComplete = 1;
        return;
    }
    int h3 = featA >> 4;
    int orderA = (h3 & 1) ? 0 : 2 - ((h3 & 2) != 0);
    int h4 = featB >> 4;
    int orderB = (h4 & 1) ? 0 : 2 - ((h4 & 2) != 0);
    int m0 = 0, m1 = 0;
    long long orderBWide = orderB, orderAWide = orderA;
    unsigned char* p = (unsigned char*)manifold;
    long long n = cnt;
    do {
        unsigned char b = p[0];
        if (b > 2) {
            if (b > 6) {
                addBit(m0, 1 << (2 * codeA(b)));
                int c = codeA(p[1]);
                addBit(m1, 1 << (2 * c));
            } else {
                int hi = p[1] >> 4;
                int x0 = (hi & 2) == 0;  // 0x20 bit
                int x1 = (hi & 1) == 0;  // 0x10 bit
                int x2 = (hi & 4) == 0;  // 0x40 bit
                if (orderAWide) addBit(m0, 1 << (2 * (x0 + 2 * x2)));
                if (orderAWide != 1) addBit(m0, 1 << (2 * (x1 + 2 * (x2 + 2))));
                if (orderAWide != 2) addBit(m0, 1 << (2 * (x1 + 2 * (x0 + 4))));
            }
        } else {
            int hi = p[1] >> 4;
            int x0 = (hi & 2) == 0;
            int x1 = (hi & 1) == 0;
            int x2 = (hi & 4) == 0;
            if (orderBWide) addBit(m1, 1 << (2 * (x0 + 2 * x2)));
            if (orderBWide != 1) addBit(m1, 1 << (2 * (x1 + 2 * (x2 + 2))));
            if (orderBWide != 2) addBit(m1, 1 << (2 * (x1 + 2 * (x0 + 4))));
        }
        p += 4;
        --n;
    } while (n);
    manifold->isComplete = ((m0 & 0x555555) == 0 && (m1 & 0x555555) == 0);
}
