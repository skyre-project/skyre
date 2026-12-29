// name: GStrokerAA::calcButtJoin  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.604, 3 matched callees agree; declared void GStrokerAA::calcButtJoin(GStrokeVertexType const &,GStrokeVertexType const &,float,GStrokerAA::WidthsType const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e88c40: computes up to four offset points from a1/a2/a3/a4/a5 and dispatches sub_140e87bf0/sub_140e87b80 calls, then stores four ints into a1+0x98..0xa4.
#include "types/GStrokerAA__WidthsType.h"
#include "types/GStrokerAA.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e88c40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e88c40_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x80];
    int unk98;                          // 98
    int unk9C;                          // 9C
    int unkA0;                          // A0
    int unkA4;                          // A4
};
static_assert(sizeof(Struct_140e88c40_a1) == 0xA8, "Struct_140e88c40_a1 layout");
}
extern "C" int GStrokerAA_addVertex(void* self, float x, float y, int z);  // 140e87bf0
extern "C" long long GStrokerAA_addTriangle(char* self, unsigned int firstVertex, unsigned int secondVertex, int thirdVertex);  // 140e87b80

extern "C" int sub_140e88c40(GStrokerAA* self, float* firstVertex /* src: GUESS (medium) */, float* secondVertex /* src: GUESS (medium) */, float length, GStrokerAA__WidthsType* strokerAAWidthsType) {
    float normalX = (secondVertex[1] - firstVertex[1]) / length;
    float normalY = (firstVertex[0] - secondVertex[0]) / length;
    float solidRightX = strokerAAWidthsType->solidWidthR * normalX;
    float solidRightY = strokerAAWidthsType->solidWidthR * normalY;
    float totalLeftX = strokerAAWidthsType->totalWidthL * normalX;
    float totalLeftY = strokerAAWidthsType->totalWidthL * normalY;
    float totalRightX = strokerAAWidthsType->totalWidthR * normalX;
    float totalRightY = strokerAAWidthsType->totalWidthR * normalY;
    int result = GStrokerAA_addVertex(self, secondVertex[0] - (strokerAAWidthsType->solidWidthL * normalX), secondVertex[1] - (strokerAAWidthsType->solidWidthL * normalY), self->StyleLeft);
    int solidL = result;
    if (strokerAAWidthsType->aaFlagL)
        result = GStrokerAA_addVertex(self, secondVertex[0] - totalLeftX, secondVertex[1] - totalLeftY, -1);
    int totalL = result;
    int solidR;
    if (strokerAAWidthsType->solidFlag) {
        result = GStrokerAA_addVertex(self, solidRightX + secondVertex[0], solidRightY + secondVertex[1], self->StyleRight);
        solidR = result;
    } else {
        solidR = solidL;
    }
    int totalR;
    if (strokerAAWidthsType->aaFlagR) {
        result = GStrokerAA_addVertex(self, totalRightX + secondVertex[0], totalRightY + secondVertex[1], -1);
        totalR = result;
    } else {
        totalR = solidR;
    }
    if (strokerAAWidthsType->solidFlagL || strokerAAWidthsType->solidFlagR) {
        GStrokerAA_addTriangle((char*)self, (int)self->SolidL, solidR, solidL);
        result = GStrokerAA_addTriangle((char*)self, (int)self->SolidL, (int)self->SolidR, solidR);
    }
    if (strokerAAWidthsType->aaFlagL) {
        GStrokerAA_addTriangle((char*)self, (int)self->TotalL, (int)self->SolidL, solidL);
        result = GStrokerAA_addTriangle((char*)self, (int)self->TotalL, solidL, totalL);
    }
    if (strokerAAWidthsType->aaFlagR) {
        GStrokerAA_addTriangle((char*)self, (int)self->SolidR, totalR, solidR);
        result = GStrokerAA_addTriangle((char*)self, (int)self->SolidR, (int)self->TotalR, totalR);
    }
    self->SolidL = solidL;
    self->SolidR = solidR;
    self->TotalL = totalL;
    self->TotalR = totalR;
    return result;
}
