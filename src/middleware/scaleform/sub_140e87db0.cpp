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

extern "C" void sub_140e87db0(GStrokerAA* self /* src: GUESS (medium) */, const float* a2, const GStrokerAA__WidthsType* a3, const GStrokerAA__JoinParamType* a4, int a5) {
    bool hasFlag = (((const char*)a4)[0xD9] != 0) || (((const char*)a4)[0xDA] != 0);
    float x = a2[0];
    float y = a2[1];
    float t1 = 0.0f;

    if (((const char*)a4)[0xD7]) {
        float vx, vy;
        if (hasFlag) {
            vx = x + a4->dx1TotalR;
            vy = y + a4->dy1TotalR;
        } else {
            vx = a4->xMiterThisR;
            vy = a4->yMiterThisR;
        }

        float scale = a3->solidCoeffR;
        float mx = (vx - x) * scale + x;
        float my = (vy - y) * scale + y;

        unsigned int idx0;
        float t2;
        if (!a5) {
            float c0 = a4->dbSolidL;
            float d0 = a4->dSolidMiterL - c0;
            if (d0 == 0.0f) {
                d0 = 1.0f;
            }
            float p2c = a3->totalLimitL;
            float p24 = a3->solidLimitL;
            t1 = (minss(d0, ((p2c - c0) - a3->totalWidthL) + *(const float*)((const char*)a3 + 0x0)) + (p24 - c0)) / (d0 + d0);

            float c1 = a4->dbTotalL;
            float d1 = a4->dMiterThisL - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            float bx = x - *(const float*)((const char*)a4 + 0x0);
            float by = y - a4->dy1SolidL;
            t2 = (((p24 - c1) + a3->totalWidthL - *(const float*)((const char*)a3 + 0x0)) + (p2c - c1)) / (d1 + d1);
            idx0 = GStrokerAA_addVertex(
                self,
                (a4->xSolidMiterL - bx) * t1 + bx,
                (a4->ySolidMiterL - by) * t1 + by,
                self->StyleLeft);
        } else {
            idx0 = GStrokerAA_addVertex(
                self,
                x - *(const float*)((const char*)a4 + 0x0),
                y - a4->dy1SolidL,
                self->StyleLeft);
            float c1 = a4->dbTotalL;
            float d1 = a4->dMiterThisL - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            t2 = ((a4->dbSolidL + a3->totalWidthL - *(const float*)((const char*)a3 + 0x0)) - c1) / d1;
        }

        unsigned int idx2;
        if (((const char*)a3)[0x36]) {
            float bx = a2[0] - a4->dx1TotalL;
            float by = a2[1] - a4->dy1TotalL;
            idx2 = GStrokerAA_addVertex(
                self,
                (a4->xMiterThisL - bx) * t2 + bx,
                (a4->yMiterThisL - by) * t2 + by,
                -1);
        } else {
            idx2 = idx0;
        }

        unsigned int idx1;
        if (((const char*)a3)[0x38]) {
            idx1 = GStrokerAA_addVertex(self, mx, my, self->StyleRight);
        } else {
            idx1 = idx0;
        }

        unsigned int idx3;
        if (((const char*)a3)[0x37]) {
            idx3 = GStrokerAA_addVertex(self, vx, vy, -1);
        } else {
            idx3 = idx1;
        }

        if (((const char*)a3)[0x34] || ((const char*)a3)[0x35]) {
            GStrokerAA_addTriangle((char*)self, self->SolidL, idx1, idx0);
            GStrokerAA_addTriangle((char*)self, self->SolidL, self->SolidR, idx1);
        }
        if (((const char*)a3)[0x36]) {
            GStrokerAA_addTriangle((char*)self, self->TotalL, self->SolidL, idx0);
            GStrokerAA_addTriangle((char*)self, self->TotalL, idx0, idx2);
        }
        if (((const char*)a3)[0x37]) {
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
                a4->dx2SolidR + a2[0],
                a4->dy2SolidR + a2[1],
                self->StyleRight);
            if (((const char*)a3)[0x37]) {
                idx1 = GStrokerAA_addVertex(
                    self,
                    a4->dx2TotalR + a2[0],
                    a4->dy2TotalR + a2[1],
                    -1);
            }
            self->TotalR = idx1;
        }

        if (a3->totalWidthL - a4->dbTotalL > ((*(const float*)&self->Tolerance) * 0.25f) * 0.25f) {
            if (((const char*)a3)[0x38]) {
                float px, py;
                if (!a5) {
                    float bx = a2[0] - a4->dx2SolidL;
                    float by = a2[1] - a4->dy2SolidL;
                    px = (a4->xSolidMiterL - bx) * t1 + bx;
                    py = (a4->ySolidMiterL - by) * t1 + by;
                } else {
                    px = a2[0] - a4->dx2SolidL;
                    py = a2[1] - a4->dy2SolidL;
                }
                idx0 = GStrokerAA_addVertex(self, px, py, self->StyleLeft);
            }
            unsigned int idx2_next;
            if (((const char*)a3)[0x36]) {
                float bx = a2[0] - a4->dx2TotalL;
                float by = a2[1] - a4->dy2TotalL;
                idx2_next = GStrokerAA_addVertex(
                    self,
                    (a4->xMiterThisL - bx) * t2 + bx,
                    (a4->yMiterThisL - by) * t2 + by,
                    -1);
            } else {
                idx2_next = idx0;
            }
            if (((const char*)a3)[0x34]) {
                GStrokerAA_addTriangle((char*)self, self->SolidR, idx0, self->SolidL);
            }
            if (((const char*)a3)[0x36]) {
                GStrokerAA_addTriangle((char*)self, self->SolidL, idx0, self->TotalL);
                GStrokerAA_addTriangle((char*)self, self->TotalL, idx0, idx2_next);
            }
            self->SolidL = idx0;
            self->TotalL = idx2_next;
        }
    } else {
        float vx, vy;
        if (hasFlag) {
            vx = x - a4->dx1TotalL;
            vy = y - a4->dy1TotalL;
        } else {
            vx = a4->xMiterThisL;
            vy = a4->yMiterThisL;
        }

        float scale = a3->solidCoeffL;
        float mx = (vx - x) * scale + x;
        float my = (vy - y) * scale + y;

        unsigned int idx0;
        float t2;
        if (!a5) {
            float c0 = a4->dbSolidR;
            float d0 = a4->dSolidMiterR - c0;
            if (d0 == 0.0f) {
                d0 = 1.0f;
            }
            float p30 = a3->totalLimitR;
            float p28 = a3->solidLimitR;
            t1 = (minss(d0, ((p30 - c0) - a3->totalWidthR) + a3->solidWidthR) + (p28 - c0)) / (d0 + d0);

            float c1 = a4->dbTotalR;
            float d1 = a4->dMiterThisR - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            float bx = x + a4->dx1SolidR;
            float by = y + a4->dy1SolidR;
            t2 = (((p28 - c1) + a3->totalWidthR - a3->solidWidthR) + (p30 - c1)) / (d1 + d1);
            idx0 = GStrokerAA_addVertex(
                self,
                (a4->xSolidMiterR - bx) * t1 + bx,
                (a4->ySolidMiterR - by) * t1 + by,
                self->StyleRight);
        } else {
            idx0 = GStrokerAA_addVertex(
                self,
                x + a4->dx1SolidR,
                y + a4->dy1SolidR,
                self->StyleRight);
            float c1 = a4->dbTotalR;
            float d1 = a4->dMiterThisR - c1;
            if (d1 == 0.0f) {
                d1 = 1.0f;
            }
            t2 = ((a4->dbSolidR + a3->totalWidthR - a3->solidWidthR) - c1) / d1;
        }

        unsigned int idx2;
        if (((const char*)a3)[0x37]) {
            float bx = a4->dx1TotalR + a2[0];
            float by = a4->dy1TotalR + a2[1];
            idx2 = GStrokerAA_addVertex(
                self,
                (a4->xMiterThisR - bx) * t2 + bx,
                (a4->yMiterThisR - by) * t2 + by,
                -1);
        } else {
            idx2 = idx0;
        }

        unsigned int idx1;
        if (((const char*)a3)[0x38]) {
            idx1 = GStrokerAA_addVertex(self, mx, my, self->StyleLeft);
        } else {
            idx1 = idx0;
        }

        unsigned int idx3;
        if (((const char*)a3)[0x36]) {
            idx3 = GStrokerAA_addVertex(self, vx, vy, -1);
        } else {
            idx3 = idx1;
        }

        if (((const char*)a3)[0x34] || ((const char*)a3)[0x35]) {
            GStrokerAA_addTriangle((char*)self, self->SolidR, idx0, idx1);
            GStrokerAA_addTriangle((char*)self, self->SolidR, idx1, self->SolidL);
        }
        if (((const char*)a3)[0x37]) {
            GStrokerAA_addTriangle((char*)self, self->TotalR, idx0, self->SolidR);
            GStrokerAA_addTriangle((char*)self, self->TotalR, idx2, idx0);
        }
        if (((const char*)a3)[0x36]) {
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
                a2[0] - a4->dx2SolidL,
                a2[1] - a4->dy2SolidL,
                self->StyleLeft);
            if (((const char*)a3)[0x36]) {
                idx1 = GStrokerAA_addVertex(
                    self,
                    a2[0] - a4->dx2TotalL,
                    a2[1] - a4->dy2TotalL,
                    -1);
            }
            self->TotalL = idx1;
        }

        if (a3->totalWidthR - a4->dbTotalR > ((*(const float*)&self->Tolerance) * 0.25f) * 0.25f) {
            if (((const char*)a3)[0x38]) {
                float px, py;
                if (!a5) {
                    float bx = a2[0] + a4->dx2SolidR;
                    float by = a2[1] + a4->dy2SolidR;
                    px = (a4->xSolidMiterR - bx) * t1 + bx;
                    py = (a4->ySolidMiterR - by) * t1 + by;
                } else {
                    px = a2[0] + a4->dx2SolidR;
                    py = a2[1] + a4->dy2SolidR;
                }
                idx0 = GStrokerAA_addVertex(self, px, py, self->StyleRight);
            }
            unsigned int idx2_next;
            if (((const char*)a3)[0x37]) {
                float bx = a4->dx2TotalR + a2[0];
                float by = a4->dy2TotalR + a2[1];
                idx2_next = GStrokerAA_addVertex(
                    self,
                    (a4->xMiterThisR - bx) * t2 + bx,
                    (a4->yMiterThisR - by) * t2 + by,
                    -1);
            } else {
                idx2_next = idx0;
            }
            if (((const char*)a3)[0x35]) {
                GStrokerAA_addTriangle((char*)self, self->SolidL, self->SolidR, idx0);
            }
            if (((const char*)a3)[0x37]) {
                GStrokerAA_addTriangle((char*)self, self->SolidR, self->TotalR, idx0);
                GStrokerAA_addTriangle((char*)self, self->TotalR, idx2_next, idx0);
            }
            self->SolidR = idx0;
            self->TotalR = idx2_next;
        }
    }
}
