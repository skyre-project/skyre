// name: GStrokerAA::calcBevelJoin  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.631, 18 matched callees agree; declared void GStrokerAA::calcBevelJoin(GStrokeVertexType const &,GStrokerAA::WidthsType const &,GStrokerAA::JoinParamType const &,GStrokerTypes::LineJoinType))
// Reconstruct sub_140e87db0: interpolates 2D strip vertices and emits connecting triangles
#include "types/GStrokerAA__WidthsType.h"
#include "types/GStrokerAA__JoinParamType.h"
#include "types/GStrokerAA.h"
#include <stdint.h>
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e87db0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e87db0_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x10];
    float unk28;  // 28
    unsigned char _pad_2C[0x6C];
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
};
static_assert(sizeof(Struct_140e87db0_a1) == 0xA8, "Struct_140e87db0_a1 layout");
}

extern "C" long long GStrokerAA_addTriangle(char* self, unsigned int firstVertex, unsigned int secondVertex, int thirdVertex);  // 140e87b80
extern "C" unsigned int GStrokerAA_addVertex(void* self, float a2, float a3, int id);  // 140e87bf0

namespace {
__forceinline float minss(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e87db0(GStrokerAA* self /* src: GUESS (medium) */, const float* linePoint /* src: GUESS (medium) */, const GStrokerAA__WidthsType* widths /* src: GUESS (medium) */, const GStrokerAA__JoinParamType* joinParam /* src: GUESS (medium) */, int joinMode /* src: GUESS (medium) */) {
    bool hasFlag = (((const char*)joinParam)[0xD9] != 0) || (((const char*)joinParam)[0xDA] != 0);
    float x = linePoint[0];
    float y = linePoint[1];
    float t1 = 0.0f;

    if (((const char*)joinParam)[0xD7]) {
        float vx, vy;
        if (hasFlag) {
            vx = x + joinParam->dx1TotalR;
            vy = y + joinParam->dy1TotalR;
        } else {
            vx = joinParam->xMiterThisR;
            vy = joinParam->yMiterThisR;
        }

        float scale = widths->solidCoeffR;
        float mx = (vx - x) * scale + x;
        float my = (vy - y) * scale + y;

        unsigned int idx0;
        float t2;
        if (!joinMode) {
            float c0 = joinParam->dbSolidL;
            float d0 = joinParam->dSolidMiterL - c0;
            if (d0 == 0.0f) {
                d0 = 1.0f;
            }
            float leftTotalLimit = widths->totalLimitL;
            float leftSolidLimit = widths->solidLimitL;
            t1 = (minss(d0, ((leftTotalLimit - c0) - widths->totalWidthL) + *(const float*)((const char*)widths + 0x0)) + (leftSolidLimit - c0)) / (d0 + d0);

            float c1 = joinParam->dbTotalL;
            float d1 = joinParam->dMiterThisL - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            float bx = x - *(const float*)((const char*)joinParam + 0x0);
            float by = y - joinParam->dy1SolidL;
            t2 = (((leftSolidLimit - c1) + widths->totalWidthL - *(const float*)((const char*)widths + 0x0)) + (leftTotalLimit - c1)) / (d1 + d1);
            idx0 = GStrokerAA_addVertex(
                self,
                (joinParam->xSolidMiterL - bx) * t1 + bx,
                (joinParam->ySolidMiterL - by) * t1 + by,
                self->StyleLeft);
        } else {
            idx0 = GStrokerAA_addVertex(
                self,
                x - *(const float*)((const char*)joinParam + 0x0),
                y - joinParam->dy1SolidL,
                self->StyleLeft);
            float c1 = joinParam->dbTotalL;
            float d1 = joinParam->dMiterThisL - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            t2 = ((joinParam->dbSolidL + widths->totalWidthL - *(const float*)((const char*)widths + 0x0)) - c1) / d1;
        }

        unsigned int idx2;
        if (((const char*)widths)[0x36]) {
            float bx = linePoint[0] - joinParam->dx1TotalL;
            float by = linePoint[1] - joinParam->dy1TotalL;
            idx2 = GStrokerAA_addVertex(
                self,
                (joinParam->xMiterThisL - bx) * t2 + bx,
                (joinParam->yMiterThisL - by) * t2 + by,
                -1);
        } else {
            idx2 = idx0;
        }

        unsigned int idx1;
        if (((const char*)widths)[0x38]) {
            idx1 = GStrokerAA_addVertex(self, mx, my, self->StyleRight);
        } else {
            idx1 = idx0;
        }

        unsigned int idx3;
        if (((const char*)widths)[0x37]) {
            idx3 = GStrokerAA_addVertex(self, vx, vy, -1);
        } else {
            idx3 = idx1;
        }

        if (((const char*)widths)[0x34] || ((const char*)widths)[0x35]) {
            GStrokerAA_addTriangle((char*)self, self->SolidL, idx1, idx0);
            GStrokerAA_addTriangle((char*)self, self->SolidL, self->SolidR, idx1);
        }
        if (((const char*)widths)[0x36]) {
            GStrokerAA_addTriangle((char*)self, self->TotalL, self->SolidL, idx0);
            GStrokerAA_addTriangle((char*)self, self->TotalL, idx0, idx2);
        }
        if (((const char*)widths)[0x37]) {
            GStrokerAA_addTriangle((char*)self, self->SolidR, idx3, idx1);
            GStrokerAA_addTriangle((char*)self, self->SolidR, self->TotalR, idx3);
        }

        self->TotalL = idx2;
        self->SolidL = idx0;
        self->SolidR = idx1;
        self->TotalR = idx3;

        if (hasFlag) {
            self->SolidR = GStrokerAA_addVertex(
                self,
                joinParam->dx2SolidR + linePoint[0],
                joinParam->dy2SolidR + linePoint[1],
                self->StyleRight);
            if (((const char*)widths)[0x37]) {
                idx1 = GStrokerAA_addVertex(
                    self,
                    joinParam->dx2TotalR + linePoint[0],
                    joinParam->dy2TotalR + linePoint[1],
                    -1);
            }
            self->TotalR = idx1;
        }

        if (widths->totalWidthL - joinParam->dbTotalL > ((*(const float*)&self->Tolerance) * 0.25f) * 0.25f) {
            if (((const char*)widths)[0x38]) {
                float px, py;
                if (!joinMode) {
                    float bx = linePoint[0] - joinParam->dx2SolidL;
                    float by = linePoint[1] - joinParam->dy2SolidL;
                    px = (joinParam->xSolidMiterL - bx) * t1 + bx;
                    py = (joinParam->ySolidMiterL - by) * t1 + by;
                } else {
                    px = linePoint[0] - joinParam->dx2SolidL;
                    py = linePoint[1] - joinParam->dy2SolidL;
                }
                idx0 = GStrokerAA_addVertex(self, px, py, self->StyleLeft);
            }
            unsigned int idx2_next;
            if (((const char*)widths)[0x36]) {
                float bx = linePoint[0] - joinParam->dx2TotalL;
                float by = linePoint[1] - joinParam->dy2TotalL;
                idx2_next = GStrokerAA_addVertex(
                    self,
                    (joinParam->xMiterThisL - bx) * t2 + bx,
                    (joinParam->yMiterThisL - by) * t2 + by,
                    -1);
            } else {
                idx2_next = idx0;
            }
            if (((const char*)widths)[0x34]) {
                GStrokerAA_addTriangle((char*)self, self->SolidR, idx0, self->SolidL);
            }
            if (((const char*)widths)[0x36]) {
                GStrokerAA_addTriangle((char*)self, self->SolidL, idx0, self->TotalL);
                GStrokerAA_addTriangle((char*)self, self->TotalL, idx0, idx2_next);
            }
            self->SolidL = idx0;
            self->TotalL = idx2_next;
        }
    } else {
        float vx, vy;
        if (hasFlag) {
            vx = x - joinParam->dx1TotalL;
            vy = y - joinParam->dy1TotalL;
        } else {
            vx = joinParam->xMiterThisL;
            vy = joinParam->yMiterThisL;
        }

        float scale = widths->solidCoeffL;
        float mx = (vx - x) * scale + x;
        float my = (vy - y) * scale + y;

        unsigned int idx0;
        float t2;
        if (!joinMode) {
            float c0 = joinParam->dbSolidR;
            float d0 = joinParam->dSolidMiterR - c0;
            if (d0 == 0.0f) {
                d0 = 1.0f;
            }
            float rightTotalLimit = widths->totalLimitR;
            float rightSolidLimit = widths->solidLimitR;
            t1 = (minss(d0, ((rightTotalLimit - c0) - widths->totalWidthR) + widths->solidWidthR) + (rightSolidLimit - c0)) / (d0 + d0);

            float c1 = joinParam->dbTotalR;
            float d1 = joinParam->dMiterThisR - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            float bx = x + joinParam->dx1SolidR;
            float by = y + joinParam->dy1SolidR;
            t2 = (((rightSolidLimit - c1) + widths->totalWidthR - widths->solidWidthR) + (rightTotalLimit - c1)) / (d1 + d1);
            idx0 = GStrokerAA_addVertex(
                self,
                (joinParam->xSolidMiterR - bx) * t1 + bx,
                (joinParam->ySolidMiterR - by) * t1 + by,
                self->StyleRight);
        } else {
            idx0 = GStrokerAA_addVertex(
                self,
                x + joinParam->dx1SolidR,
                y + joinParam->dy1SolidR,
                self->StyleRight);
            float c1 = joinParam->dbTotalR;
            float d1 = joinParam->dMiterThisR - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            t2 = ((joinParam->dbSolidR + widths->totalWidthR - widths->solidWidthR) - c1) / d1;
        }

        unsigned int idx2;
        if (((const char*)widths)[0x37]) {
            float bx = joinParam->dx1TotalR + linePoint[0];
            float by = joinParam->dy1TotalR + linePoint[1];
            idx2 = GStrokerAA_addVertex(
                self,
                (joinParam->xMiterThisR - bx) * t2 + bx,
                (joinParam->yMiterThisR - by) * t2 + by,
                -1);
        } else {
            idx2 = idx0;
        }

        unsigned int idx1;
        if (((const char*)widths)[0x38]) {
            idx1 = GStrokerAA_addVertex(self, mx, my, self->StyleLeft);
        } else {
            idx1 = idx0;
        }

        unsigned int idx3;
        if (((const char*)widths)[0x36]) {
            idx3 = GStrokerAA_addVertex(self, vx, vy, -1);
        } else {
            idx3 = idx1;
        }

        if (((const char*)widths)[0x34] || ((const char*)widths)[0x35]) {
            GStrokerAA_addTriangle((char*)self, self->SolidR, idx0, idx1);
            GStrokerAA_addTriangle((char*)self, self->SolidR, idx1, self->SolidL);
        }
        if (((const char*)widths)[0x37]) {
            GStrokerAA_addTriangle((char*)self, self->TotalR, idx0, self->SolidR);
            GStrokerAA_addTriangle((char*)self, self->TotalR, idx2, idx0);
        }
        if (((const char*)widths)[0x36]) {
            GStrokerAA_addTriangle((char*)self, self->SolidL, idx1, idx3);
            GStrokerAA_addTriangle((char*)self, self->SolidL, idx3, self->TotalL);
        }

        self->TotalR = idx2;
        self->SolidL = idx1;
        self->TotalL = idx3;
        self->SolidR = idx0;

        if (hasFlag) {
            self->SolidL = GStrokerAA_addVertex(
                self,
                linePoint[0] - joinParam->dx2SolidL,
                linePoint[1] - joinParam->dy2SolidL,
                self->StyleLeft);
            if (((const char*)widths)[0x36]) {
                idx1 = GStrokerAA_addVertex(
                    self,
                    linePoint[0] - joinParam->dx2TotalL,
                    linePoint[1] - joinParam->dy2TotalL,
                    -1);
            }
            self->TotalL = idx1;
        }

        if (widths->totalWidthR - joinParam->dbTotalR > ((*(const float*)&self->Tolerance) * 0.25f) * 0.25f) {
            if (((const char*)widths)[0x38]) {
                float px, py;
                if (!joinMode) {
                    float bx = linePoint[0] + joinParam->dx2SolidR;
                    float by = linePoint[1] + joinParam->dy2SolidR;
                    px = (joinParam->xSolidMiterR - bx) * t1 + bx;
                    py = (joinParam->ySolidMiterR - by) * t1 + by;
                } else {
                    px = linePoint[0] + joinParam->dx2SolidR;
                    py = linePoint[1] + joinParam->dy2SolidR;
                }
                idx0 = GStrokerAA_addVertex(self, px, py, self->StyleRight);
            }
            unsigned int idx2_next;
            if (((const char*)widths)[0x37]) {
                float bx = joinParam->dx2TotalR + linePoint[0];
                float by = joinParam->dy2TotalR + linePoint[1];
                idx2_next = GStrokerAA_addVertex(
                    self,
                    (joinParam->xMiterThisR - bx) * t2 + bx,
                    (joinParam->yMiterThisR - by) * t2 + by,
                    -1);
            } else {
                idx2_next = idx0;
            }
            if (((const char*)widths)[0x35]) {
                GStrokerAA_addTriangle((char*)self, self->SolidL, self->SolidR, idx0);
            }
            if (((const char*)widths)[0x37]) {
                GStrokerAA_addTriangle((char*)self, self->SolidR, self->TotalR, idx0);
                GStrokerAA_addTriangle((char*)self, self->TotalR, idx2_next, idx0);
            }
            self->SolidR = idx0;
            self->TotalR = idx2_next;
        }
    }
}
