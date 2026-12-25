// name: InitMovemaskLaneMaskTable  // src: GUESS (confidence: medium) (fills 16 entries of 4 int32 lanes by bit pattern of index, a movemask expansion table)
// sub_1400cc4a0 -- static initializer: fills a 16-entry table of 4 x int32 lane masks at
// DAT_14325b810. Entry i has lane j = -1 when bit j of i is set, else 0 (the movemask ->
// lane-mask expansion table). One 16-byte-aligned stack temporary is rewritten lane by
// lane for every entry and copied into the table as a single vector store.
#include "global_names.h"  // global names

struct alignas(16) Mask4 {
    int x, y, z, w;
};

extern "C" Mask4 DAT_14325b810[16];
extern "C" void use_mask4(Mask4*);   // forces the temporary into memory (never defined/used)

extern "C" void sub_1400cc4a0()
{
    Mask4 t;
    t.x = 0; t.y = 0; t.z = 0; t.w = 0;
    hkVector4Comparison_s_maskFromBits[0] = t;
    t.x = -1; t.y = 0; t.z = 0; t.w = 0;
    hkVector4Comparison_s_maskFromBits[1] = t;
    t.x = 0; t.y = -1; t.z = 0; t.w = 0;
    hkVector4Comparison_s_maskFromBits[2] = t;
    t.x = -1; t.y = -1; t.z = 0; t.w = 0;
    hkVector4Comparison_s_maskFromBits[3] = t;
    t.x = 0; t.y = 0; t.z = -1; t.w = 0;
    hkVector4Comparison_s_maskFromBits[4] = t;
    t.x = -1; t.y = 0; t.z = -1; t.w = 0;
    hkVector4Comparison_s_maskFromBits[5] = t;
    t.x = 0; t.y = -1; t.z = -1; t.w = 0;
    hkVector4Comparison_s_maskFromBits[6] = t;
    t.x = -1; t.y = -1; t.z = -1; t.w = 0;
    hkVector4Comparison_s_maskFromBits[7] = t;
    t.x = 0; t.y = 0; t.z = 0; t.w = -1;
    hkVector4Comparison_s_maskFromBits[8] = t;
    t.x = -1; t.y = 0; t.z = 0; t.w = -1;
    hkVector4Comparison_s_maskFromBits[9] = t;
    t.x = 0; t.y = -1; t.z = 0; t.w = -1;
    hkVector4Comparison_s_maskFromBits[10] = t;
    t.x = -1; t.y = -1; t.z = 0; t.w = -1;
    hkVector4Comparison_s_maskFromBits[11] = t;
    t.x = 0; t.y = 0; t.z = -1; t.w = -1;
    hkVector4Comparison_s_maskFromBits[12] = t;
    t.x = -1; t.y = 0; t.z = -1; t.w = -1;
    hkVector4Comparison_s_maskFromBits[13] = t;
    t.x = 0; t.y = -1; t.z = -1; t.w = -1;
    hkVector4Comparison_s_maskFromBits[14] = t;
    t.x = -1; t.y = -1; t.z = -1; t.w = -1;
    hkVector4Comparison_s_maskFromBits[15] = t;
}
