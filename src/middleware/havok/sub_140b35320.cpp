// name: hkpWorld_InitCollisionInputFromCinfo  // src: GUESS (confidence: medium) (fills the solver and collision settings from an hkpWorldCinfo and works out the values for each collision quality; hkpWorld's constructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init of a 0x2910+ block: copies params from a2 into a1, computes float tables, memset 0x64 at a1+0x26E0, returns 1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <math.h>
#include <xmmintrin.h>

namespace {
// Struct_140b35320_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b35320_p_2 {
    unsigned char _pad_0[0x26F2];
    unsigned char unk26F2[0x4];         // 26F2  src: SHAPE (embedded object: address only)
    unsigned char unk26F6[0x10];        // 26F6  src: SHAPE (embedded object: address only)
    unsigned char unk2706[0x4];         // 2706  src: SHAPE (embedded object: address only)
    unsigned char unk270A[0x10];        // 270A  src: SHAPE (embedded object: address only)
    unsigned char unk271A[0x4];         // 271A  src: SHAPE (embedded object: address only)
    unsigned char unk271E[0x1C];        // 271E  src: SHAPE (embedded object: address only)
    unsigned char unk273A[0x96];        // 273A  src: SHAPE (embedded object: address only)
    unsigned char unk27D0[0x40];        // 27D0  src: SHAPE (embedded object: address only)
    unsigned char unk2810[0x40];        // 2810  src: SHAPE (embedded object: address only)
    unsigned char unk2850[0x80];        // 2850  src: SHAPE (embedded object: address only)
    unsigned char unk28D0[0x10];        // 28D0  src: SHAPE (embedded object: address only)
    unsigned char unk28E0[0x10];        // 28E0  src: SHAPE (embedded object: address only)
    unsigned char unk28F0[0x10];        // 28F0  src: SHAPE (embedded object: address only)
    unsigned char unk2900[0x10];        // 2900  src: SHAPE (embedded object: address only)
    unsigned char unk2910[0x10];        // 2910  src: SHAPE (embedded object: address only)
    unsigned char unk2920[0x10];        // 2920  src: SHAPE (embedded object: address only)
    unsigned char unk2930[0x10];        // 2930  src: SHAPE (embedded object: address only)
    unsigned char unk2940[0x8];         // 2940  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b35320_p_2) == 0x2948, "Struct_140b35320_p_2 layout");
}

namespace {
// Struct_140b35320_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b35320_a {
    float gravityLength;                        // 00  src: GUESS (low)
    unsigned int tolerance;                 // 04  src: GUESS (medium)
    float expectedDeltaTime;                        // 08  src: GUESS (medium)
    float minDeltaTime;                        // 0C  src: GUESS (low)
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned short unk20;               // 20
    unsigned short unk22;               // 22
    unsigned short unk24;               // 24
    unsigned short unk26;               // 26
    unsigned char enableContinuous;                // 28  src: GUESS (low)
    unsigned char unk29;                // 29
    unsigned char unk2A;                // 2A
    unsigned char unk2B;                // 2B
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b35320_a) == 0x30, "Struct_140b35320_a layout");
}

namespace {
// Struct_140b35320_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b35320_p {
    unsigned char _pad_0[0x26E0];
    unsigned int unk26E0;               // 26E0
    unsigned short unk26E4;             // 26E4
    unsigned char unk26E6;              // 26E6
    unsigned char _pad_26E7[0x1];
    unsigned int unk26E8;               // 26E8
    unsigned int unk26EC;               // 26EC
    unsigned char unk26F0;              // 26F0
    unsigned char _pad_26F1[0x9];
    unsigned char unk26FA;  // 26FA
    unsigned char _pad_26FB[0x1];
    unsigned int unk26FC;               // 26FC
    unsigned int unk2700;               // 2700
    unsigned char unk2704;              // 2704
    unsigned char _pad_2705[0x9];
    unsigned char unk270E;  // 270E
    unsigned char _pad_270F[0x1];
    unsigned int unk2710;               // 2710
    unsigned int unk2714;               // 2714
    unsigned char unk2718;              // 2718
    unsigned char _pad_2719[0x9];
    unsigned char unk2722;  // 2722
    unsigned char _pad_2723[0x1];
    unsigned short unk2724;  // 2724
    unsigned char _pad_2726[0xA];
    unsigned int unk2730;               // 2730
    unsigned short unk2734;             // 2734
    unsigned char unk2736;              // 2736
    unsigned char _pad_2737[0x1];
    unsigned short unk2738;  // 2738
    unsigned char _pad_273A[0x4];
    unsigned short unk273E;             // 273E
    unsigned char unk2740;              // 2740
    unsigned char _pad_2741[0x1];
    unsigned short unk2742;  // 2742
    unsigned char _pad_2744[0x4C];
    unsigned int unk2790;               // 2790
    unsigned int unk2794;               // 2794
    float unk2798;                      // 2798
    float unk279C;                      // 279C
    unsigned int unk27A0;               // 27A0
    unsigned char unk27A4;              // 27A4
    unsigned char _pad_27A5[0x3];
    unsigned int unk27A8;               // 27A8
    unsigned int unk27AC;               // 27AC
    unsigned int unk27B0;               // 27B0
    unsigned int unk27B4;               // 27B4
    unsigned int unk27B8;               // 27B8
    unsigned int unk27BC;               // 27BC
    float unk27C0;                      // 27C0
    unsigned int unk27C4;               // 27C4
    unsigned int unk27C8;               // 27C8
    unsigned short unk27CC;             // 27CC
    unsigned char unk27CE;              // 27CE
    unsigned char _pad_27CF[0x11];
    unsigned int unk27E0;               // 27E0
    unsigned char unk27E4;              // 27E4
    unsigned char _pad_27E5[0x3];
    unsigned int unk27E8;               // 27E8
    float unk27EC;                      // 27EC
    float unk27F0;                      // 27F0
    float unk27F4;                      // 27F4
    unsigned int unk27F8;               // 27F8
    float firstSlope;                      // 27FC  src: GUESS (low)
    float unk2800;                      // 2800
    float unk2804;                      // 2804
    float unk2808;                      // 2808
    unsigned short unk280C;             // 280C
    unsigned char _pad_280E[0x12];
    unsigned int unk2820;  // 2820
    unsigned char _pad_2824[0x4];
    unsigned int unk2828;               // 2828
    float unk282C;                      // 282C
    float unk2830;                      // 2830
    float unk2834;                      // 2834
    unsigned int unk2838;               // 2838
    float secondSlope;                      // 283C  src: GUESS (low)
    float unk2840;                      // 2840
    float unk2844;                      // 2844
    float unk2848;                      // 2848
    unsigned short unk284C;             // 284C
    unsigned char _pad_284E[0x12];
    unsigned int unk2860;  // 2860
    unsigned char _pad_2864[0x4];
    unsigned int unk2868;               // 2868
    float unk286C;                      // 286C
    float unk2870;                      // 2870
    float unk2874;                      // 2874
    unsigned int unk2878;               // 2878
    float unk287C;                      // 287C
    float unk2880;                      // 2880
    float unk2884;                      // 2884
    float unk2888;                      // 2888
    unsigned short unk288C;             // 288C
    unsigned char _pad_288E[0x2];
    unsigned int unk2890;  // 2890
    unsigned char _pad_2894[0xC];
    unsigned int unk28A0;  // 28A0
    unsigned char _pad_28A4[0x4];
    unsigned int unk28A8;               // 28A8
    float unk28AC;                      // 28AC
    float unk28B0;                      // 28B0
    float unk28B4;                      // 28B4
    unsigned int unk28B8;               // 28B8
    float unk28BC;                      // 28BC
    float unk28C0;                      // 28C0
    float unk28C4;                      // 28C4
    float unk28C8;                      // 28C8
    unsigned short unk28CC;             // 28CC
    unsigned char _pad_28CE[0xA];
    unsigned int unk28D8;               // 28D8
    unsigned int unk28DC;               // 28DC
    unsigned char _pad_28E0[0x34];
    unsigned int unk2914;               // 2914
    unsigned int unk2918;               // 2918
    unsigned int unk291C;               // 291C
    unsigned char _pad_2920[0x68];
    unsigned int minDeltaTime;               // 2988  src: GUESS (low)
    unsigned int expectedDeltaTime;               // 298C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b35320_p) == 0x2990, "Struct_140b35320_p layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b35320(Struct_140b35320_p* world /* src: GUESS (low) */, Struct_140b35320_a* worldInfo /* src: GUESS (medium) */) {
    Struct_140b35320_p* p = world;
    Struct_140b35320_a* a = worldInfo;
    float gravityDistance;
    float firstRatio, firstSlope, firstDamping, secondRatio, secondSlope, secondDamping, thirdRatio, thirdDamping, reloadedThirdRatio, unk2884, unk1C, unk28AC, fourthRatio, unk28C4;
    p->expectedDeltaTime = *(unsigned int*)&a->expectedDeltaTime;
    p->minDeltaTime = *(unsigned int*)&a->minDeltaTime;
    gravityDistance = (float)((float)(a->gravityLength * 0.5f) * a->expectedDeltaTime) * a->expectedDeltaTime;
    p->unk27CE = a->unk2B;
    p->unk2790 = a->tolerance;
    p->unk2794 = a->tolerance;
    *(unsigned int*)&p->unk279C = a->tolerance;
    if (a->unk29)
        p->unk279C = gravityDistance * -2.0f;
    *(unsigned int*)&p->unk2798 = a->tolerance;
    if (a->unk2A)
        p->unk2798 = gravityDistance * -1.0f;
    p->unk27C4 = 0x7F7FFFEE;
    p->unk27A0 = 0;
    p->unk27A4 = 0;
    p->unk27CC = a->unk20;
    p->unk27A8 = 0xE02D78EC;
    p->unk27AC = 0xE02D78EC;
    p->unk27B8 = 0xDF0AC723;
    p->unk27BC = 0xDF0AC723;
    p->unk27B0 = 0x3F800000;
    p->unk27B4 = 0x3F800000;
    p->unk27C8 = 0x3F800000;
    p->unk27C0 = fabsf(-5.0e18f);
    {
        __m128 defaultRowA = *(__m128*)&p->unk27A0;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk2910 = *(__m128*)&p->unk2790;
        __m128 defaultRowB = *(__m128*)&p->unk27B0;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk2920 = defaultRowA;
        __m128 defaultRowC = *(__m128*)&p->unk27C0;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk2930 = defaultRowB;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk27D0 = *(__m128*)&p->unk2790;
        __m128 copyRowB1 = *(__m128*)&p->unk27B0;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk2940 = defaultRowC;
        *(__m128*)&p->unk27E0 = *(__m128*)&p->unk27A0;
        __m128 copyRowC1 = *(__m128*)&p->unk27C0;
        *(__m128*)&p->unk27F0 = copyRowB1;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk2810 = *(__m128*)&p->unk2790;
        __m128 copyRowB2 = *(__m128*)&p->unk27B0;
        *(__m128*)&p->unk2800 = copyRowC1;
        *(__m128*)&p->unk2820 = *(__m128*)&p->unk27A0;
        __m128 copyRowC2 = *(__m128*)&p->unk27C0;
        *(__m128*)&p->unk2830 = copyRowB2;
        *(__m128*)((Struct_140b35320_p_2*)p)->unk2850 = *(__m128*)&p->unk2790;
        __m128 copyRowB3 = *(__m128*)&p->unk27B0;
        *(__m128*)&p->unk2840 = copyRowC2;
        *(__m128*)&p->unk2860 = *(__m128*)&p->unk27A0;
        __m128 copyRowC3 = *(__m128*)&p->unk27C0;
        *(__m128*)&p->unk2870 = copyRowB3;
        *(__m128*)&p->unk2890 = *(__m128*)&p->unk2790;
        __m128 copyRowB4 = *(__m128*)&p->unk27B0;
        *(__m128*)&p->unk2880 = copyRowC3;
        *(__m128*)&p->unk28A0 = *(__m128*)&p->unk27A0;
        __m128 copyRowC4 = *(__m128*)&p->unk27C0;
        *(__m128*)&p->unk28B0 = copyRowB4;
        *(__m128*)&p->unk28C0 = copyRowC4;
    }
    p->unk291C = a->tolerance;
    p->unk2914 = a->tolerance;
    p->unk2918 = a->tolerance;
    if (a->enableContinuous) {
        p->unk27E8 = 0xBF000000;
        firstRatio = a->unk10 - 1.0f;
        p->unk27F8 = 0xBE800000;
        p->unk27EC = -0.5f / firstRatio;
        firstSlope = -0.34999999f / (float)(a->unk10 - 1.0f);
        firstDamping = -0.5f / firstRatio;
        p->firstSlope = firstSlope;
        p->unk2800 = firstSlope * -0.30000001f;
        p->unk2804 = firstDamping * -1.0f;
        p->unk27F0 = 5.0f / a->minDeltaTime;
        p->unk27F4 = 0.0049999999f / a->minDeltaTime;
        p->unk2808 = (float)(firstDamping * -2.0f) / a->minDeltaTime;
        p->unk280C = a->unk22;
        p->unk27E0 = 1;
        p->unk27E4 = 1;
        if (a->enableContinuous) {
            p->unk2828 = 0xBF000000;
            secondRatio = a->unk14 - 1.0f;
            p->unk2838 = 0xBE800000;
            p->unk282C = -0.5f / secondRatio;
            secondSlope = -0.34999999f / (float)(a->unk14 - 1.0f);
            secondDamping = -0.5f / secondRatio;
            p->secondSlope = secondSlope;
            p->unk2840 = secondSlope * -0.30000001f;
            p->unk2844 = secondDamping * -1.0f;
            p->unk2830 = 5.0f / a->minDeltaTime;
            p->unk2834 = 0.0049999999f / a->minDeltaTime;
            p->unk2848 = (float)(secondDamping * -2.0f) / a->minDeltaTime;
            p->unk284C = a->unk22;
            p->unk2820 = 1;
            if (a->enableContinuous) {
                p->unk2868 = 0xBF000000;
                thirdRatio = a->unk18 - 1.0f;
                p->unk2878 = 0xBE800000;
                thirdDamping = -0.5f / thirdRatio;
                p->unk286C = -0.5f / thirdRatio;
                reloadedThirdRatio = a->unk18 - 1.0f;
                unk2884 = thirdDamping * -1.0f;
                p->unk2884 = unk2884;
                p->unk287C = -0.34999999f / reloadedThirdRatio;
                p->unk2880 = (float)(-0.34999999f / reloadedThirdRatio) * -0.30000001f;
                p->unk2870 = 5.0f / a->minDeltaTime;
                p->unk2874 = 0.0049999999f / a->minDeltaTime;
                p->unk2888 = unk2884 / a->minDeltaTime;
                p->unk288C = a->unk24;
                p->unk2860 = 1;
            }
        }
    }
    p->unk2890 = a->tolerance;
    if (a->enableContinuous) {
        p->unk28A8 = 0xBECCCCCD;
        unk1C = a->unk1C;
        p->unk28B8 = 0xBE4CCCCD;
        unk28AC = -0.60000002f / (float)(unk1C - 1.0f);
        p->unk28AC = unk28AC;
        fourthRatio = a->unk1C - 1.0f;
        unk28C4 = unk28AC * -1.0f;
        p->unk28C4 = unk28C4;
        p->unk28BC = -0.41999999f / fourthRatio;
        p->unk28C0 = (float)(-0.41999999f / fourthRatio) * -0.30000001f;
        p->unk28B0 = 5.0f / a->minDeltaTime;
        p->unk28B4 = 0.0049999999f / a->minDeltaTime;
        p->unk28C8 = unk28C4 / a->minDeltaTime;
        p->unk28CC = a->unk26;
        p->unk28A0 = 1;
    }
    *(__m128*)((Struct_140b35320_p_2*)p)->unk28D0 = *(__m128*)&p->unk2890;
    *(__m128*)((Struct_140b35320_p_2*)p)->unk28E0 = *(__m128*)&p->unk28A0;
    *(__m128*)((Struct_140b35320_p_2*)p)->unk28F0 = *(__m128*)&p->unk28B0;
    *(__m128*)((Struct_140b35320_p_2*)p)->unk2900 = *(__m128*)&p->unk28C0;
    p->unk28DC = a->tolerance;
    p->unk28D8 = a->tolerance;
    memset(&p->unk26E0, 1, 0x64);
    p->unk26E0 = 0x2010000;
    p->unk26E8 = 0x306;
    p->unk26E4 = 0x504;
    p->unk26E6 = 4;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk26F2 = 0x1010303;
    p->unk26EC = 0x3030101;
    p->unk26F0 = 3;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk273A = 0x1010303;
    p->unk2742 = 0x303;
    p->unk273E = 0x303;
    p->unk2740 = 3;
    p->unk26FC = 0x1020101;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk26F6 = 0x1010101;
    p->unk26FA = 3;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk2706 = 0x3040101;
    p->unk2700 = 0x1010101;
    p->unk2704 = 3;
    p->unk2710 = 0x3050303;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk270A = 0x3010101;
    p->unk270E = 3;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk271A = 0x3040303;
    p->unk2714 = 0x3030101;
    p->unk2718 = 3;
    p->unk2724 = 0x303;
    *(unsigned*)((Struct_140b35320_p_2*)p)->unk271E = 0x3030303;
    p->unk2722 = 3;
    p->unk2730 = 0x1010306;
    p->unk2738 = 0x303;
    p->unk2734 = 0x303;
    p->unk2736 = 3;
    return 1;
}
