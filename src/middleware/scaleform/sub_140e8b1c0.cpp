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
    unsigned long long count;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x10];
    void* pages;                        // 48  src: GUESS (low)
    unsigned char isClosed;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0x27];
    unsigned long long startTri;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x10];
    void* triPages;                        // 90  src: GUESS (low)
    unsigned int SolidL;                 // 98
    unsigned int SolidR;                 // 9C
    unsigned int TotalL;                 // A0
    unsigned int TotalR;                 // A4
};
static_assert(sizeof(Struct_140e8b1c0_a1) == 0xA8, "Struct_140e8b1c0_a1 layout");
}

extern "C" void GStrokerAA_calcBevelJoin(char* self, float* linePoint, void* widths, void* joinParam, int joinMode);  // 140e87db0
extern "C" void sub_140e887f0(char* self, float* firstVertex, float* secondVertex, float length, void* widths, char endFlag);
extern "C" int GStrokerAA_calcButtJoin(char* self, float* firstVertex, float* secondVertex, float length, char* strokerAAWidthsType);  // 140e88c40
extern "C" void GStrokerAA_calcJoinParam(char* a1, float* prev, float* corner, float* next, void* widths, void* join);  // 140e89060
extern "C" void GStrokerAA_calcMiterJoin(char* self, float* vertex, void* strokerAAWidthsType, void* joinParamType, int lineJoin);  // 140e89ca0
extern "C" void GStrokerAA_calcRoundCap(char* self, float* current, float* previous, float segLength, void* styleInfo, char atEnd);  // 140e8a0f0
extern "C" void GStrokerAA_calcRoundJoin(char* self, float* vertex, void* strokerAAWidthsType, void* joinParamType);  // 140e8a7f0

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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e8b1c0(Struct_140e8b1c0_a1* self /* src: GUESS (medium) */) {
    float widthLeft = self->WidthLeft;
    self->SolidL = 0xFFFFFFFC;
    self->SolidR = 0xFFFFFFFD;
    *(uint64_t*)&self->TotalL = 0xFFFFFFFFFFFFFFFEULL;
    float widthRight = self->WidthRight;
    float clampedLeft = widthLeft;
    float clampedRight = widthRight;

    StrokeParams sp;
    sp.f00 = widthLeft;
    sp.f04 = widthRight;
    if (0.0f > widthLeft) {
        clampedLeft = 0.0f;
        sp.f00 = 0.0f;
    }
    if (0.0f > widthRight) {
        clampedRight = 0.0f;
        sp.f04 = 0.0f;
    }

    float aaWidthLeft = self->AaWidthLeft;
    float aaWidthRight = self->AaWidthRight;
    float leftTotalWidth = aaWidthLeft + clampedLeft;
    float rightTotalWidth = aaWidthRight + clampedRight;
    sp.f0C = leftTotalWidth;
    sp.f10 = rightTotalWidth;

    if (leftTotalWidth == 0.0f)
        sp.f1C = 1.0f;
    else
        sp.f1C = clampedLeft / leftTotalWidth;

    if (rightTotalWidth == 0.0f)
        sp.f20 = 1.0f;
    else
        sp.f20 = clampedRight / rightTotalWidth;

    float miterLimit = self->MiterLimit;
    bool b0 = clampedLeft > 0.0f;
    sp.b34 = b0;
    sp.f24 = miterLimit * clampedLeft;
    sp.f2C = miterLimit * leftTotalWidth;
    bool b1 = clampedRight > 0.0f;
    sp.f28 = miterLimit * clampedRight;
    sp.b35 = b1;
    sp.f30 = miterLimit * rightTotalWidth;
    sp.b36 = aaWidthLeft > 0.0f;
    sp.f14 = (rightTotalWidth + leftTotalWidth) * 0.5f;
    sp.b37 = aaWidthRight > 0.0f;
    sp.f08 = (clampedLeft + clampedRight) * 0.5f;

    if (b0 || b1 || (sp.b38 = b1, self->StyleLeft != self->StyleRight))
        sp.b38 = true;

    bool b5 = rightTotalWidth > leftTotalWidth;
    sp.b39 = b5;
    float widthRatio;
    if (b5)
        widthRatio = leftTotalWidth / rightTotalWidth;
    else
        widthRatio = rightTotalWidth / leftTotalWidth;

    bool isOpen = self->isClosed == 0;
    uint64_t count = self->count;
    sp.f18 = widthRatio;

    SegState st;
    memset(&st, 0, sizeof(st));

    if (!isOpen) {
        if (count >= 3) {
            float** pages = (float**)self->pages;
            uint64_t idx2 = count - 2;
            uint64_t idx1 = count - 1;
            GStrokerAA_calcJoinParam(
                (char*)self,
                pages[idx2 >> 6] + 3 * (idx2 & 0x3F),
                pages[idx1 >> 6] + 3 * (idx1 & 0x3F),
                pages[0],
                &sp,
                &st);

            pages = (float**)self->pages;
            idx1 = self->count - 1;
            GStrokerAA_calcJoinParam(
                (char*)self,
                pages[idx1 >> 6] + 3 * (idx1 & 0x3F),
                pages[0],
                pages[0] + 3,
                &sp,
                &st);

            uint64_t n = self->count;
            uint64_t startTri = self->startTri;
            if (n != 0) {
                uint64_t i = 2;
                do {
                    float** p = (float**)self->pages;
                    uint64_t prev = i - 1;
                    uint64_t i_mod = (i < n) ? i : (i - n);
                    uint64_t prev_mod = (prev < n) ? prev : (prev - n);
                    uint64_t cur = i - 2;
                    float* ptCur = p[cur >> 6] + 3 * (cur & 0x3F);
                    GStrokerAA_calcJoinParam(
                        (char*)self,
                        ptCur,
                        p[prev_mod >> 6] + 3 * (prev_mod & 0x3F),
                        p[i_mod >> 6] + 3 * (i_mod & 0x3F),
                        &sp,
                        &st);

                    int mode = self->LineJoin;
                    if (mode >= 0) {
                        if (mode <= 2) {
                            GStrokerAA_calcMiterJoin((char*)self, ptCur, &sp, &st, mode);
                        } else if (mode == 3) {
                            GStrokerAA_calcRoundJoin((char*)self, ptCur, &sp, &st);
                        } else if (mode == 4) {
                            GStrokerAA_calcBevelJoin((char*)self, ptCur, &sp, &st, mode);
                        }
                    }
                    n = self->count;
                    ++i;
                } while (i - 2 < n);
            }

            uint64_t t = startTri;
            do {
                if (t >= self->startTri)
                    break;
                uint32_t** triPages = (uint32_t**)self->triPages;
                uint32_t* tri = triPages[t >> 8] + 3 * (uint8_t)t;

                uint32_t c0 = tri[0];
                if (c0 == 0xFFFFFFFC) {
                    c0 = self->SolidL;
                    tri[0] = c0;
                }
                if (c0 == 0xFFFFFFFD) {
                    c0 = self->SolidR;
                    tri[0] = c0;
                }
                if (c0 == 0xFFFFFFFE) {
                    c0 = self->TotalL;
                    tri[0] = c0;
                }
                if (c0 == 0xFFFFFFFF) {
                    tri[0] = self->TotalR;
                }

                uint32_t c1 = tri[1];
                if (c1 == 0xFFFFFFFC) {
                    c1 = self->SolidL;
                    tri[1] = c1;
                }
                if (c1 == 0xFFFFFFFD) {
                    c1 = self->SolidR;
                    tri[1] = c1;
                }
                if (c1 == 0xFFFFFFFE) {
                    c1 = self->TotalL;
                    tri[1] = c1;
                }
                if (c1 == 0xFFFFFFFF) {
                    tri[1] = self->TotalR;
                }

                uint32_t c2 = tri[2];
                if (c2 == 0xFFFFFFFC) {
                    c2 = self->SolidL;
                    tri[2] = c2;
                }
                if (c2 == 0xFFFFFFFD) {
                    c2 = self->SolidR;
                    tri[2] = c2;
                }
                if (c2 == 0xFFFFFFFE) {
                    c2 = self->TotalL;
                    tri[2] = c2;
                }
                if (c2 == 0xFFFFFFFF) {
                    tri[2] = self->TotalR;
                }

                ++t;
            } while (t - startTri < 6);
        }
    } else if (count >= 2) {
        float halfW = (widthRight + widthLeft) * 0.5f;
        if (self->StartLineCap == 1) {
            float* firstPoint = *(float**)self->pages;
            float len = firstPoint[2];
            firstPoint[0] = firstPoint[0] - ((firstPoint[3] - firstPoint[0]) * halfW) / len;
            float y0 = firstPoint[1];
            float dy = ((firstPoint[4] - y0) * halfW) / len;
            firstPoint[2] = len + halfW;
            firstPoint[1] = y0 - dy;
            count = self->count;
        }
        if (self->EndLineCap == 1) {
            float** pages = (float**)self->pages;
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
            float* firstPoint = *(float**)self->pages;
            int capStart = self->StartLineCap;
            float len0 = firstPoint[2];
            float* secondPoint = firstPoint + 3;
            if (capStart >= 0) {
                if (capStart <= 1) {
                    sub_140e887f0((char*)self, firstPoint, secondPoint, len0, &sp, 0);
                } else if (capStart == 2) {
                    GStrokerAA_calcRoundCap((char*)self, firstPoint, secondPoint, len0, &sp, 0);
                }
            }
        }
        if (self->count > 2) {
            float* firstPoint = *(float**)self->pages;
            st.f[44] = leftTotalWidth;
            st.f[45] = rightTotalWidth;
            float* secondPoint = firstPoint + 3;
            float* thirdPoint = firstPoint + 6;
            float y0 = firstPoint[1];
            float x0 = firstPoint[0];
            float dy = (firstPoint[4] - y0) / firstPoint[2];
            float dx = (x0 - secondPoint[0]) / firstPoint[2];
            st.f[8] = clampedLeft * dy;
            st.f[20] = clampedRight * dy;
            st.f[10] = leftTotalWidth * dy;
            st.f[22] = rightTotalWidth * dy;
            st.f[23] = rightTotalWidth * dx;
            st.f[41] = y0 - (leftTotalWidth * dx);
            st.f[9] = clampedLeft * dx;
            st.f[21] = clampedRight * dx;
            st.f[11] = leftTotalWidth * dx;
            st.f[40] = x0 - (leftTotalWidth * dy);
            st.f[42] = (rightTotalWidth * dy) + x0;
            st.f[43] = (rightTotalWidth * dx) + y0;
            GStrokerAA_calcJoinParam((char*)self, firstPoint, secondPoint, thirdPoint, &sp, &st);

            uint64_t nMinus2 = self->count - 2;
            uint64_t i = 1;
            if (i < nMinus2) {
                uint64_t j = i + 1;
                do {
                    float** pages = (float**)self->pages;
                    float* ptI = pages[i >> 6] + 3 * (i & 0x3F);
                    uint64_t k = j + 1;
                    GStrokerAA_calcJoinParam(
                        (char*)self,
                        ptI,
                        pages[j >> 6] + 3 * (j & 0x3F),
                        pages[k >> 6] + 3 * (k & 0x3F),
                        &sp,
                        &st);
                    int mode = self->LineJoin;
                    if (mode >= 0) {
                        if (mode <= 2) {
                            GStrokerAA_calcMiterJoin((char*)self, ptI, &sp, &st, mode);
                        } else if (mode == 3) {
                            GStrokerAA_calcRoundJoin((char*)self, ptI, &sp, &st);
                        } else if (mode == 4) {
                            GStrokerAA_calcBevelJoin((char*)self, ptI, &sp, &st, mode);
                        }
                    }
                    ++i;
                    ++j;
                } while (i < nMinus2);
            }

            float** pages = (float**)self->pages;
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
                (char*)self,
                ptI,
                pages[iNext >> 6] + 3 * (iNext & 0x3F),
                dummy,
                &sp,
                &st);

            int mode = self->LineJoin;
            if (mode >= 0) {
                if (mode <= 2) {
                    GStrokerAA_calcMiterJoin((char*)self, ptI, &sp, &st, mode);
                } else if (mode == 3) {
                    GStrokerAA_calcRoundJoin((char*)self, ptI, &sp, &st);
                } else if (mode == 4) {
                    GStrokerAA_calcBevelJoin((char*)self, ptI, &sp, &st, mode);
                }
            }
        }
        {
            uint64_t c = self->count;
            float** pages = (float**)self->pages;
            uint64_t idxLast = c - 1;
            uint64_t idxPrev = c - 2;
            float* ptPrev = pages[idxPrev >> 6] + 3 * (idxPrev & 0x3F);
            float* ptLast = pages[idxLast >> 6] + 3 * (idxLast & 0x3F);
            GStrokerAA_calcButtJoin((char*)self, ptPrev, ptLast, ptPrev[2], (char*)&sp);
        }
        {
            uint64_t c = self->count;
            float** pages = (float**)self->pages;
            uint64_t idxLast = c - 1;
            uint64_t idxPrev = c - 2;
            float* ptPrev = pages[idxPrev >> 6] + 3 * (idxPrev & 0x3F);
            float lenPrev = ptPrev[2];
            float* ptLast = pages[idxLast >> 6] + 3 * (idxLast & 0x3F);
            int capEnd = self->EndLineCap;
            if (capEnd >= 0) {
                if (capEnd <= 1) {
                    sub_140e887f0((char*)self, ptLast, ptPrev, lenPrev, &sp, 1);
                } else if (capEnd == 2) {
                    GStrokerAA_calcRoundCap((char*)self, ptLast, ptPrev, lenPrev, &sp, 1);
                }
            }
        }
    }
}
