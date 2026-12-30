// name: hkpMeshWeldingUtility::calcEdgeAngleBitcode  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.796))
// sub_140b39240: finds the 0..31 angular sector index for the float from sub_140b392b0 (a1, out-slots, returns float in xmm0)
extern "C" float hkpMeshWeldingUtility_calcEdgeAngle(long long corners, char* sine, char* cosine);  // 140b392b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b39240(long long corners /* src: GUESS (medium) */) {
    union {
        char cosOut;
        char v4_room[0x10];
    };  // stackobj: retail rsp0+0x10 next 0x8 room 0x18; sub_140b392b0 touches 0x4 through it
    union {
        char sinOut;
        char v5_room[0x10];
    };  // stackobj: retail rsp0+0x18 next 0x10 room 0x10; sub_140b392b0 touches 0x4 through it
    float v = hkpMeshWeldingUtility_calcEdgeAngle(corners, &sinOut, &cosOut);
    int i = 0;
    float t;
    for (;;) {
        t = (float)((float)i * 0.20943952f) - 3.1415927f;
        if (v <= t)
            break;
        i++;
        if (i >= 0x1F)
            return i;
    }
    if (v > 0.0f && v != t)
        return i - 1;
    return i;
}
