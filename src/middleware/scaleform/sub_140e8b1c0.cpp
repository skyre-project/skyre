// name: GStrokerAA::tessellate  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 3 matched callees agree; declared void GStrokerAA::tessellate(void))
// sub_140e8b1c0: tesselates a stroke path (open or closed) into segments, joins, and caps
#include <stdint.h>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e8b1c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GStrokerAA at the same offsets
struct Struct_140e8b1c0_a1 {
    int LineJoin;                          // 00
    unsigned int StartLineCap;                 // 04
    unsigned int EndLineCap;                 // 08
    float MiterLimit;                        // 0C
    unsigned int StyleLeft;                 // 10
    unsigned int StyleRight;                 // 14
    float WidthLeft;                        // 18
    float WidthRight;                        // 1C
    float AaWidthLeft;                        // 20
    float AaWidthRight;                        // 24
    unsigned char _pad_28[0x8];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x10];
    void* unk48;                        // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x27];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x10];
    void* unk90;                        // 90
    unsigned int SolidL;                 // 98
    unsigned int SolidR;                 // 9C
    unsigned int TotalL;                 // A0
    unsigned int TotalR;                 // A4
};
static_assert(sizeof(Struct_140e8b1c0_a1) == 0xA8, "Struct_140e8b1c0_a1 layout");
}

extern "C" void GStrokerAA_calcBevelJoin(char* a1, float* a2, void* a3, void* a4, int a5);  // 140e87db0
extern "C" void sub_140e887f0(char* a1, float* a2, float* a3, float a4, void* a5, char a6);
extern "C" int GStrokerAA_calcButtJoin(char* a1, float* a2, float* a3, float a4, char* a5);  // 140e88c40
extern "C" void GStrokerAA_calcJoinParam(char* a1, float* a2, float* a3, float* a4, void* a5, void* a6);  // 140e89060
extern "C" void GStrokerAA_calcMiterJoin(char* a1, float* a2, void* a3, void* a4, int a5);  // 140e89ca0
extern "C" void GStrokerAA_calcRoundCap(char* a1, float* a2, float* a3, float a4, void* a5, char a6);  // 140e8a0f0
extern "C" void GStrokerAA_calcRoundJoin(char* a1, float* a2, void* a3, void* a4);  // 140e8a7f0

namespace {

struct StrokeParams {
    float f00;
    float f04;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    float f30;
    bool b34;
    bool b35;
    bool b36;
    bool b37;
    bool b38;
    bool b39;
};

struct SegState {
    float f[54];
    uint16_t wD8;
    uint8_t bDA;
};

}  // namespace

extern "C" void sub_140e8b1c0(Struct_140e8b1c0_a1* a1) {
    float v1 = a1->WidthLeft;
    a1->SolidL = 0xFFFFFFFC;
    a1->SolidR = 0xFFFFFFFD;
    *(uint64_t*)&a1->TotalL = 0xFFFFFFFFFFFFFFFEULL;
    float v3 = a1->WidthRight;
    float v4 = v1;
    float v5 = v3;

    StrokeParams sp;
    sp.f00 = v1;
    sp.f04 = v3;
    if (0.0f > v1) {
        v4 = 0.0f;
        sp.f00 = 0.0f;
    }
    if (0.0f > v3) {
        v5 = 0.0f;
        sp.f04 = 0.0f;
    }

    float v6 = a1->AaWidthLeft;
    float v7 = a1->AaWidthRight;
    float v8 = v6 + v4;
    float v9 = v7 + v5;
    sp.f0C = v8;
    sp.f10 = v9;

    if (v8 == 0.0f)
        sp.f1C = 1.0f;
    else
        sp.f1C = v4 / v8;

    if (v9 == 0.0f)
        sp.f20 = 1.0f;
    else
        sp.f20 = v5 / v9;

    float v10 = a1->MiterLimit;
    bool b0 = v4 > 0.0f;
    sp.b34 = b0;
    sp.f24 = v10 * v4;
    sp.f2C = v10 * v8;
    bool b1 = v5 > 0.0f;
    sp.f28 = v10 * v5;
    sp.b35 = b1;
    sp.f30 = v10 * v9;
    sp.b36 = v6 > 0.0f;
    sp.f14 = (v9 + v8) * 0.5f;
    sp.b37 = v7 > 0.0f;
    sp.f08 = (v4 + v5) * 0.5f;

    if (b0 || b1 || (sp.b38 = b1, a1->StyleLeft != a1->StyleRight))
        sp.b38 = true;

    bool b5 = v9 > v8;
    sp.b39 = b5;
    float v13;
    if (b5)
        v13 = v8 / v9;
    else
        v13 = v9 / v8;

    bool isOpen = a1->unk50 == 0;
    uint64_t count = a1->unk30;
    sp.f18 = v13;

    SegState st;
    memset(&st, 0, sizeof(st));

    if (!isOpen) {
        if (count >= 3) {
            float** pages = (float**)a1->unk48;
            uint64_t idx2 = count - 2;
            uint64_t idx1 = count - 1;
            GStrokerAA_calcJoinParam(
                (char*)a1,
                pages[idx2 >> 6] + 3 * (idx2 & 0x3F),
                pages[idx1 >> 6] + 3 * (idx1 & 0x3F),
                pages[0],
                &sp,
                &st);

            pages = (float**)a1->unk48;
            idx1 = a1->unk30 - 1;
            GStrokerAA_calcJoinParam(
                (char*)a1,
                pages[idx1 >> 6] + 3 * (idx1 & 0x3F),
                pages[0],
                pages[0] + 3,
                &sp,
                &st);

            uint64_t n = a1->unk30;
            uint64_t startTri = a1->unk78;
            if (n != 0) {
                uint64_t i = 2;
                do {
                    float** p = (float**)a1->unk48;
                    uint64_t prev = i - 1;
                    uint64_t i_mod = (i < n) ? i : (i - n);
                    uint64_t prev_mod = (prev < n) ? prev : (prev - n);
                    uint64_t cur = i - 2;
                    float* ptCur = p[cur >> 6] + 3 * (cur & 0x3F);
                    GStrokerAA_calcJoinParam(
                        (char*)a1,
                        ptCur,
                        p[prev_mod >> 6] + 3 * (prev_mod & 0x3F),
                        p[i_mod >> 6] + 3 * (i_mod & 0x3F),
                        &sp,
                        &st);

                    int mode = a1->LineJoin;
                    if (mode >= 0) {
                        if (mode <= 2) {
                            GStrokerAA_calcMiterJoin((char*)a1, ptCur, &sp, &st, mode);
                        } else if (mode == 3) {
                            GStrokerAA_calcRoundJoin((char*)a1, ptCur, &sp, &st);
                        } else if (mode == 4) {
                            GStrokerAA_calcBevelJoin((char*)a1, ptCur, &sp, &st, mode);
                        }
                    }
                    n = a1->unk30;
                    ++i;
                } while (i - 2 < n);
            }

            uint64_t t = startTri;
            do {
                if (t >= a1->unk78)
                    break;
                uint32_t** triPages = (uint32_t**)a1->unk90;
                uint32_t* tri = triPages[t >> 8] + 3 * (uint8_t)t;

                uint32_t c0 = tri[0];
                if (c0 == 0xFFFFFFFC) {
                    c0 = a1->SolidL;
                    tri[0] = c0;
                }
                if (c0 == 0xFFFFFFFD) {
                    c0 = a1->SolidR;
                    tri[0] = c0;
                }
                if (c0 == 0xFFFFFFFE) {
                    c0 = a1->TotalL;
                    tri[0] = c0;
                }
                if (c0 == 0xFFFFFFFF) {
                    tri[0] = a1->TotalR;
                }

                uint32_t c1 = tri[1];
                if (c1 == 0xFFFFFFFC) {
                    c1 = a1->SolidL;
                    tri[1] = c1;
                }
                if (c1 == 0xFFFFFFFD) {
                    c1 = a1->SolidR;
                    tri[1] = c1;
                }
                if (c1 == 0xFFFFFFFE) {
                    c1 = a1->TotalL;
                    tri[1] = c1;
                }
                if (c1 == 0xFFFFFFFF) {
                    tri[1] = a1->TotalR;
                }

                uint32_t c2 = tri[2];
                if (c2 == 0xFFFFFFFC) {
                    c2 = a1->SolidL;
                    tri[2] = c2;
                }
                if (c2 == 0xFFFFFFFD) {
                    c2 = a1->SolidR;
                    tri[2] = c2;
                }
                if (c2 == 0xFFFFFFFE) {
                    c2 = a1->TotalL;
                    tri[2] = c2;
                }
                if (c2 == 0xFFFFFFFF) {
                    tri[2] = a1->TotalR;
                }

                ++t;
            } while (t - startTri < 6);
        }
    } else if (count >= 2) {
        float halfW = (v3 + v1) * 0.5f;
        if (a1->StartLineCap == 1) {
            float* p0 = *(float**)a1->unk48;
            float len = p0[2];
            p0[0] = p0[0] - ((p0[3] - p0[0]) * halfW) / len;
            float y0 = p0[1];
            float dy = ((p0[4] - y0) * halfW) / len;
            p0[2] = len + halfW;
            p0[1] = y0 - dy;
            count = a1->unk30;
        }
        if (a1->EndLineCap == 1) {
            float** pages = (float**)a1->unk48;
            uint64_t idxPrev = count - 2;
            float* pPrev = pages[idxPrev >> 6] + 3 * (idxPrev & 0x3F);
            uint64_t idxLast = count - 1;
            float* pLast = pages[idxLast >> 6] + 3 * (idxLast & 0x3F);
            float xLast = pLast[0];
            float yLast = pLast[1];
            pLast[0] = (((xLast - pPrev[0]) * halfW) / pPrev[2]) + xLast;
            pLast[1] = (((yLast - pPrev[1]) * halfW) / pPrev[2]) + yLast;
            pPrev[2] = halfW + pPrev[2];
        }
        {
            float* p0 = *(float**)a1->unk48;
            int capStart = a1->StartLineCap;
            float len0 = p0[2];
            float* p1 = p0 + 3;
            if (capStart >= 0) {
                if (capStart <= 1) {
                    sub_140e887f0((char*)a1, p0, p1, len0, &sp, 0);
                } else if (capStart == 2) {
                    GStrokerAA_calcRoundCap((char*)a1, p0, p1, len0, &sp, 0);
                }
            }
        }
        if (a1->unk30 > 2) {
            float* p0 = *(float**)a1->unk48;
            st.f[44] = v8;
            st.f[45] = v9;
            float* p1 = p0 + 3;
            float* p2 = p0 + 6;
            float y0 = p0[1];
            float x0 = p0[0];
            float dy = (p0[4] - y0) / p0[2];
            float dx = (x0 - p1[0]) / p0[2];
            st.f[8] = v4 * dy;
            st.f[20] = v5 * dy;
            st.f[10] = v8 * dy;
            st.f[22] = v9 * dy;
            st.f[23] = v9 * dx;
            st.f[41] = y0 - (v8 * dx);
            st.f[9] = v4 * dx;
            st.f[21] = v5 * dx;
            st.f[11] = v8 * dx;
            st.f[40] = x0 - (v8 * dy);
            st.f[42] = (v9 * dy) + x0;
            st.f[43] = (v9 * dx) + y0;
            GStrokerAA_calcJoinParam((char*)a1, p0, p1, p2, &sp, &st);

            uint64_t nMinus2 = a1->unk30 - 2;
            uint64_t i = 1;
            if (i < nMinus2) {
                uint64_t j = i + 1;
                do {
                    float** pages = (float**)a1->unk48;
                    float* ptI = pages[i >> 6] + 3 * (i & 0x3F);
                    uint64_t k = j + 1;
                    GStrokerAA_calcJoinParam(
                        (char*)a1,
                        ptI,
                        pages[j >> 6] + 3 * (j & 0x3F),
                        pages[k >> 6] + 3 * (k & 0x3F),
                        &sp,
                        &st);
                    int mode = a1->LineJoin;
                    if (mode >= 0) {
                        if (mode <= 2) {
                            GStrokerAA_calcMiterJoin((char*)a1, ptI, &sp, &st, mode);
                        } else if (mode == 3) {
                            GStrokerAA_calcRoundJoin((char*)a1, ptI, &sp, &st);
                        } else if (mode == 4) {
                            GStrokerAA_calcBevelJoin((char*)a1, ptI, &sp, &st, mode);
                        }
                    }
                    ++i;
                    ++j;
                } while (i < nMinus2);
            }

            float** pages = (float**)a1->unk48;
            float* ptA = pages[nMinus2 >> 6] + 3 * (nMinus2 & 0x3F);
            uint64_t idxB = nMinus2 + 1;
            float* ptB = pages[idxB >> 6] + 3 * (idxB & 0x3F);
            float xB = ptB[0];
            float yB = ptB[1];
            uint64_t iNext = i + 1;
            float* ptI = pages[i >> 6] + 3 * (i & 0x3F);

            float dummy[3];
            dummy[0] = (xB + xB) - ptA[0];
            float lenA = ptA[2];
            dummy[1] = (yB + yB) - ptA[1];
            dummy[2] = lenA;
            GStrokerAA_calcJoinParam(
                (char*)a1,
                ptI,
                pages[iNext >> 6] + 3 * (iNext & 0x3F),
                dummy,
                &sp,
                &st);

            int mode = a1->LineJoin;
            if (mode >= 0) {
                if (mode <= 2) {
                    GStrokerAA_calcMiterJoin((char*)a1, ptI, &sp, &st, mode);
                } else if (mode == 3) {
                    GStrokerAA_calcRoundJoin((char*)a1, ptI, &sp, &st);
                } else if (mode == 4) {
                    GStrokerAA_calcBevelJoin((char*)a1, ptI, &sp, &st, mode);
                }
            }
        }
        {
            uint64_t c = a1->unk30;
            float** pages = (float**)a1->unk48;
            uint64_t idxLast = c - 1;
            uint64_t idxPrev = c - 2;
            float* ptPrev = pages[idxPrev >> 6] + 3 * (idxPrev & 0x3F);
            float* ptLast = pages[idxLast >> 6] + 3 * (idxLast & 0x3F);
            GStrokerAA_calcButtJoin((char*)a1, ptPrev, ptLast, ptPrev[2], (char*)&sp);
        }
        {
            uint64_t c = a1->unk30;
            float** pages = (float**)a1->unk48;
            uint64_t idxLast = c - 1;
            uint64_t idxPrev = c - 2;
            float* ptPrev = pages[idxPrev >> 6] + 3 * (idxPrev & 0x3F);
            float lenPrev = ptPrev[2];
            float* ptLast = pages[idxLast >> 6] + 3 * (idxLast & 0x3F);
            int capEnd = a1->EndLineCap;
            if (capEnd >= 0) {
                if (capEnd <= 1) {
                    sub_140e887f0((char*)a1, ptLast, ptPrev, lenPrev, &sp, 1);
                } else if (capEnd == 2) {
                    GStrokerAA_calcRoundCap((char*)a1, ptLast, ptPrev, lenPrev, &sp, 1);
                }
            }
        }
    }
}
