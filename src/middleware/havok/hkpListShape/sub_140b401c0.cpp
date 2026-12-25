// name: hkpListShape::recalcAabbExtents_140b401c0  // src: HAVOK_SDK (matching code (stage gap, score 1.000))
// sub_140b401c0: forwards arg to sub_140b401e0 with a 40-byte stack scratch buffer; returns its result.
extern "C" long long sub_140b401e0(long long a1, void* buf);

extern "C" long long sub_140b401c0(long long a1) {
    char v2[40];
    return sub_140b401e0(a1, v2);
}
