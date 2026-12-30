// name: GStrokerAA::calcRoundJoin  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.308, 1 matched callees agree; declared void GStrokerAA::calcRoundJoin(GStrokeVertexType const &,GStrokerAA::WidthsType const &,GStrokerAA::JoinParamType const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8a7f0: stroke bevel/round-join tessellation helper
#include "types/GStrokerAA__WidthsType.h"
#include "types/GStrokerAA__JoinParamType.h"
#include "types/GStrokerAA.h"
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e8a7f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8a7f0_a1 {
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
static_assert(sizeof(Struct_140e8a7f0_a1) == 0xA8, "Struct_140e8a7f0_a1 layout");
}

extern "C" long long GStrokerAA_addTriangle(char* self, unsigned int firstVertex, unsigned int secondVertex, int thirdVertex);  // 140e87b80
extern "C" unsigned int GStrokerAA_addVertex(void* self, float a2, float a3, int id);  // 140e87bf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e8a7f0(GStrokerAA* self, float* vertex /* src: GUESS (medium) */, GStrokerAA__WidthsType* strokerAAWidthsType, GStrokerAA__JoinParamType* joinParamType) {
    bool isSet = joinParamType->overlapPrev || joinParamType->overlapThis;
    float px = vertex[0];
    float py = vertex[1];

    if (joinParamType->rightTurnThis) {
        float x6, y7;
        if (isSet) {
            x6 = px + joinParamType->dx1TotalR;
            y7 = py + joinParamType->dy1TotalR;
        } else {
            x6 = joinParamType->xMiterThisR;
            y7 = joinParamType->yMiterThisR;
        }

        float scale = strokerAAWidthsType->solidCoeffR;
        float x8 = (x6 - px) * scale + px;
        float y9 = (y7 - py) * scale + py;

        unsigned int solidL = GStrokerAA_addVertex(self, px - joinParamType->dx1SolidL, py - joinParamType->dy1SolidL, self->StyleLeft);

        unsigned int totalL;
        if (strokerAAWidthsType->aaFlagL)
            totalL = GStrokerAA_addVertex(self, vertex[0] - joinParamType->dx1TotalL, vertex[1] - joinParamType->dy1TotalL, -1);
        else
            totalL = solidL;

        unsigned int solidR;
        if (strokerAAWidthsType->solidFlag)
            solidR = GStrokerAA_addVertex(self, x8, y9, self->StyleRight);
        else
            solidR = solidL;

        unsigned int totalR;
        if (strokerAAWidthsType->aaFlagR)
            totalR = GStrokerAA_addVertex(self, x6, y7, -1);
        else
            totalR = solidR;

        if (strokerAAWidthsType->solidFlagL || strokerAAWidthsType->solidFlagR) {
            GStrokerAA_addTriangle((char*)self, self->SolidL, solidR, solidL);
            GStrokerAA_addTriangle((char*)self, self->SolidL, self->SolidR, solidR);
        }
        if (strokerAAWidthsType->aaFlagL) {
            GStrokerAA_addTriangle((char*)self, self->TotalL, self->SolidL, solidL);
            GStrokerAA_addTriangle((char*)self, self->TotalL, solidL, totalL);
        }
        if (strokerAAWidthsType->aaFlagR) {
            GStrokerAA_addTriangle((char*)self, self->SolidR, totalR, solidR);
            GStrokerAA_addTriangle((char*)self, self->SolidR, self->TotalR, totalR);
        }

        self->TotalL = totalL;
        self->SolidL = solidL;
        self->SolidR = solidR;
        self->TotalR = totalR;

        if (isSet) {
            self->SolidR = GStrokerAA_addVertex(
                self,
                joinParamType->dx2SolidR + vertex[0],
                joinParamType->dy2SolidR + vertex[1],
                self->StyleRight);
            if (strokerAAWidthsType->aaFlagR) {
                solidR = GStrokerAA_addVertex(
                    self,
                    joinParamType->dx2TotalR + vertex[0],
                    joinParamType->dy2TotalR + vertex[1],
                    -1);
            }
            self->TotalR = solidR;
        }

        float product = self->Tolerance * 0.25f;
        float totalWidthL = strokerAAWidthsType->totalWidthL;
        if (totalWidthL - joinParamType->dbTotalL > product * 0.25f) {
            float startAngle = atan2f(-joinParamType->dy1TotalL, -joinParamType->dx1TotalL);
            float remaining = atan2f(-joinParamType->dy2TotalL, -joinParamType->dx2TotalL);
            if (remaining > startAngle)
                remaining -= 6.2831855f;
            float angleSweep = startAngle - remaining;
            float stepAngle = acosf(totalWidthL / (product + totalWidthL));
            int stepCount = (int)(angleSweep / (stepAngle + stepAngle)) + 1;
            float angleStep = angleSweep / (float)stepCount;
            float sweepAngle = startAngle - angleStep;
            for (int i = 0; i < stepCount; ++i) {
                float c = cosf(sweepAngle);
                float s = sinf(sweepAngle);
                if (strokerAAWidthsType->solidFlag) {
                    float r = strokerAAWidthsType->solidWidthL;
                    solidL = GStrokerAA_addVertex(self, r * c + vertex[0], r * s + vertex[1], self->StyleLeft);
                }
                unsigned int newTotalVertex;
                if (strokerAAWidthsType->aaFlagL) {
                    float r = strokerAAWidthsType->totalWidthL;
                    newTotalVertex = GStrokerAA_addVertex(self, r * c + vertex[0], r * s + vertex[1], -1);
                } else {
                    newTotalVertex = solidL;
                }
                if (strokerAAWidthsType->solidFlagL)
                    GStrokerAA_addTriangle((char*)self, self->SolidR, solidL, self->SolidL);
                if (strokerAAWidthsType->aaFlagL) {
                    GStrokerAA_addTriangle((char*)self, self->SolidL, solidL, self->TotalL);
                    GStrokerAA_addTriangle((char*)self, self->TotalL, solidL, newTotalVertex);
                }
                self->SolidL = solidL;
                sweepAngle -= angleStep;
                self->TotalL = newTotalVertex;
            }
        }
    } else {
        float x31, y32;
        if (isSet) {
            x31 = px - joinParamType->dx1TotalL;
            y32 = py - joinParamType->dy1TotalL;
        } else {
            x31 = joinParamType->xMiterThisL;
            y32 = joinParamType->yMiterThisL;
        }

        float scale = strokerAAWidthsType->solidCoeffL;
        float x33 = (x31 - px) * scale + px;
        float y34 = (y32 - py) * scale + py;

        unsigned int solidR = GStrokerAA_addVertex(self, px + joinParamType->dx1SolidR, py + joinParamType->dy1SolidR, self->StyleRight);

        unsigned int totalR;
        if (strokerAAWidthsType->aaFlagR)
            totalR = GStrokerAA_addVertex(self, joinParamType->dx1TotalR + vertex[0], joinParamType->dy1TotalR + vertex[1], -1);
        else
            totalR = solidR;

        unsigned int solidL;
        if (strokerAAWidthsType->solidFlag)
            solidL = GStrokerAA_addVertex(self, x33, y34, self->StyleLeft);
        else
            solidL = solidR;

        unsigned int totalL;
        if (strokerAAWidthsType->aaFlagL)
            totalL = GStrokerAA_addVertex(self, x31, y32, -1);
        else
            totalL = solidL;

        if (strokerAAWidthsType->solidFlagL || strokerAAWidthsType->solidFlagR) {
            GStrokerAA_addTriangle((char*)self, self->SolidR, solidR, solidL);
            GStrokerAA_addTriangle((char*)self, self->SolidR, solidL, self->SolidL);
        }
        if (strokerAAWidthsType->aaFlagR) {
            GStrokerAA_addTriangle((char*)self, self->TotalR, solidR, self->SolidR);
            GStrokerAA_addTriangle((char*)self, self->TotalR, totalR, solidR);
        }
        if (strokerAAWidthsType->aaFlagL) {
            GStrokerAA_addTriangle((char*)self, self->SolidL, solidL, totalL);
            GStrokerAA_addTriangle((char*)self, self->SolidL, totalL, self->TotalL);
        }

        self->TotalR = totalR;
        self->SolidL = solidL;
        self->TotalL = totalL;
        self->SolidR = solidR;

        if (isSet) {
            self->SolidL = GStrokerAA_addVertex(
                self,
                vertex[0] - joinParamType->dx2SolidL,
                vertex[1] - joinParamType->dy2SolidL,
                self->StyleLeft);
            if (strokerAAWidthsType->aaFlagL) {
                solidL = GStrokerAA_addVertex(
                    self,
                    vertex[0] - joinParamType->dx2TotalL,
                    vertex[1] - joinParamType->dy2TotalL,
                    -1);
            }
            self->TotalL = solidL;
        }

        float product = self->Tolerance * 0.25f;
        float totalWidthR = strokerAAWidthsType->totalWidthR;
        if (totalWidthR - joinParamType->dbTotalR > product * 0.25f) {
            float rightStartAngle = atan2f(joinParamType->dy1TotalR, joinParamType->dx1TotalR);
            float sum = atan2f(joinParamType->dy2TotalR, joinParamType->dx2TotalR);
            if (rightStartAngle > sum)
                sum += 6.2831855f;
            float difference = sum - rightStartAngle;
            float rightStepAngle = acosf(totalWidthR / (totalWidthR + product));
            int rightStepCount = (int)(difference / (rightStepAngle + rightStepAngle)) + 1;
            float quotient = difference / (float)rightStepCount;
            float sweepCursor = rightStartAngle + quotient;
            for (int i = 0; i < rightStepCount; ++i) {
                float c = cosf(sweepCursor);
                float s = sinf(sweepCursor);
                if (strokerAAWidthsType->solidFlag) {
                    float r = strokerAAWidthsType->solidWidthR;
                    solidR = GStrokerAA_addVertex(self, r * c + vertex[0], r * s + vertex[1], self->StyleRight);
                }
                unsigned int newRightVertex;
                if (strokerAAWidthsType->aaFlagR) {
                    float r = strokerAAWidthsType->totalWidthR;
                    newRightVertex = GStrokerAA_addVertex(self, r * c + vertex[0], r * s + vertex[1], -1);
                } else {
                    newRightVertex = solidR;
                }
                if (strokerAAWidthsType->solidFlagR)
                    GStrokerAA_addTriangle((char*)self, self->SolidL, self->SolidR, solidR);
                if (strokerAAWidthsType->aaFlagR) {
                    GStrokerAA_addTriangle((char*)self, self->SolidR, self->TotalR, solidR);
                    GStrokerAA_addTriangle((char*)self, self->TotalR, newRightVertex, solidR);
                }
                self->SolidR = solidR;
                sweepCursor += quotient;
                self->TotalR = newRightVertex;
            }
        }
    }
}
