// name: GStrokerAA::calcMiterJoin  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 3 matched callees agree; declared void GStrokerAA::calcMiterJoin(GStrokeVertexType const &,GStrokerAA::WidthsType const &,GStrokerAA::JoinParamType const &,GStrokerTypes::LineJoinType))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140e89ca0: emits ribbon/trail segment vertices and triangles with optional subdivision.
#include "types/GStrokerAA__WidthsType.h"
#include "types/GStrokerAA__JoinParamType.h"
#include "types/GStrokerAA.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e89ca0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e89ca0_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x80];
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
};
static_assert(sizeof(Struct_140e89ca0_a1) == 0xA8, "Struct_140e89ca0_a1 layout");
}

namespace {
// Struct_140e89ca0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e89ca0_a3 {
    unsigned char _pad_0[0x1C];
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x8];
    float unk2C;                        // 2C
    float unk30;                        // 30
    char unk34;                         // 34
    char unk35;                         // 35
    char unk36;                         // 36
    char unk37;                         // 37
    char unk38;                         // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e89ca0_a3) == 0x40, "Struct_140e89ca0_a3 layout");
}

namespace {
// Struct_140e89ca0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e89ca0_a4 {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned char _pad_20[0x18];
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    float unk4C;                        // 4C
    unsigned char _pad_50[0x38];
    float unk88;                        // 88
    float unk8C;                        // 8C
    float unk90;                        // 90
    float unk94;                        // 94
    float unk98;                        // 98
    float unk9C;                        // 9C
    unsigned char _pad_A0[0x37];
    char unkD7;  // D7
    unsigned char _pad_D8[0x1];
    unsigned char unkD9;                // D9
    unsigned char unkDA;                // DA
    unsigned char _pad_DB[0x5];
};
static_assert(sizeof(Struct_140e89ca0_a4) == 0xE0, "Struct_140e89ca0_a4 layout");
}

extern "C" long long GStrokerAA_addTriangle(char* self, unsigned int firstVertex, unsigned int secondVertex, int thirdVertex);  // 140e87b80
extern "C" unsigned int GStrokerAA_addVertex(void* self, float a2, float a3, int id);  // 140e87bf0
extern "C" void GStrokerAA_calcBevelJoin(char* self, float* linePoint, char* widths, char* joinParam, int joinMode);  // 140e87db0
extern "C" void GStrokerAA_calcRoundJoin(char* self, float* vertex, char* strokerAAWidthsType, char* joinParamType);  // 140e8a7f0

extern "C" void sub_140e89ca0(GStrokerAA* self, float* vertex /* src: GUESS (medium) */, GStrokerAA__WidthsType* strokerAAWidthsType, GStrokerAA__JoinParamType* joinParamType, int lineJoin) {
    unsigned char isOverlapping = (unsigned char)joinParamType->overlapThis | (unsigned char)joinParamType->overlapPrev;
    float xMiterThisL;
    float yMiterThisL;
    float solidMiterLeftX;
    float solidMiterLeftY;
    float xMiterThisR;
    float yMiterThisR;
    float solidMiterRightX;
    float solidMiterRightY;

    if ((char)joinParamType->rightTurnThis != 0) {
        float vertexX = vertex[0];
        float vertexY = vertex[1];
        xMiterThisL = joinParamType->xMiterThisL;
        yMiterThisL = joinParamType->yMiterThisL;
        solidMiterLeftX = (xMiterThisL - vertexX) * strokerAAWidthsType->solidCoeffL + vertexX;
        solidMiterLeftY = (yMiterThisL - vertexY) * strokerAAWidthsType->solidCoeffL + vertexY;
        if (joinParamType->dMiterThisL > strokerAAWidthsType->totalLimitL && lineJoin >= 0) {
            if (lineJoin <= 1) {
                GStrokerAA_calcBevelJoin((char*)self, vertex, (char*)strokerAAWidthsType, (char*)joinParamType, lineJoin);
                return;
            }
            if (lineJoin == 2) {
                GStrokerAA_calcRoundJoin((char*)self, vertex, (char*)strokerAAWidthsType, (char*)joinParamType);
                return;
            }
        }
        if (isOverlapping) {
            xMiterThisR = vertexX + joinParamType->dx1TotalR;
            yMiterThisR = vertexY + joinParamType->dy1TotalR;
        } else {
            xMiterThisR = joinParamType->xMiterThisR;
            yMiterThisR = joinParamType->yMiterThisR;
        }
        solidMiterRightX = (xMiterThisR - vertexX) * strokerAAWidthsType->solidCoeffR + vertexX;
        solidMiterRightY = (yMiterThisR - vertexY) * strokerAAWidthsType->solidCoeffR + vertexY;
    } else {
        float reloadedVertexX = vertex[0];
        float reloadedVertexY = vertex[1];
        xMiterThisR = joinParamType->xMiterThisR;
        yMiterThisR = joinParamType->yMiterThisR;
        solidMiterRightX = (xMiterThisR - reloadedVertexX) * strokerAAWidthsType->solidCoeffR + reloadedVertexX;
        solidMiterRightY = (yMiterThisR - reloadedVertexY) * strokerAAWidthsType->solidCoeffR + reloadedVertexY;
        if (joinParamType->dMiterThisR > strokerAAWidthsType->totalLimitR && lineJoin >= 0) {
            if (lineJoin <= 1) {
                GStrokerAA_calcBevelJoin((char*)self, vertex, (char*)strokerAAWidthsType, (char*)joinParamType, lineJoin);
                return;
            }
            if (lineJoin == 2) {
                GStrokerAA_calcRoundJoin((char*)self, vertex, (char*)strokerAAWidthsType, (char*)joinParamType);
                return;
            }
        }
        if (isOverlapping) {
            xMiterThisL = reloadedVertexX - joinParamType->dx1TotalL;
            yMiterThisL = reloadedVertexY - joinParamType->dy1TotalL;
        } else {
            xMiterThisL = joinParamType->xMiterThisL;
            yMiterThisL = joinParamType->yMiterThisL;
        }
        solidMiterLeftX = (xMiterThisL - reloadedVertexX) * strokerAAWidthsType->solidCoeffL + reloadedVertexX;
        solidMiterLeftY = (yMiterThisL - reloadedVertexY) * strokerAAWidthsType->solidCoeffL + reloadedVertexY;
    }

    unsigned int solidL = GStrokerAA_addVertex(self, solidMiterLeftX, solidMiterLeftY, self->StyleLeft);
    unsigned int totalL = strokerAAWidthsType->aaFlagL ? GStrokerAA_addVertex(self, xMiterThisL, yMiterThisL, -1) : solidL;
    unsigned int solidR = strokerAAWidthsType->solidFlag ? GStrokerAA_addVertex(self, solidMiterRightX, solidMiterRightY, self->StyleRight) : solidL;
    unsigned int totalR = strokerAAWidthsType->aaFlagR ? GStrokerAA_addVertex(self, xMiterThisR, yMiterThisR, -1) : solidR;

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

    self->TotalR = totalR;
    self->TotalL = totalL;
    self->SolidL = solidL;
    self->SolidR = solidR;

    if (isOverlapping) {
        if (joinParamType->rightTurnThis) {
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
        } else {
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
    }
}
