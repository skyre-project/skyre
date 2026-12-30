// name: GStrokerAA::calcCap  // src: GUESS (confidence: low) (adds the vertices and triangles of a line end with its smooth edge)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e887f0: generates bevel/corner vertices and triangles along a 2D segment
#include <stdint.h>
#include "types/GStrokerAA.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e887f0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e887f0_a5 {
    float solidWidthLeft;                        // 00  src: GUESS (medium)
    float solidWidthRight;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float totalWidthLeft;                        // 0C  src: GUESS (medium)
    float totalWidthRight;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x20];
    bool hasCapLeft;                         // 34  src: GUESS (low)
    bool hasCapRight;                         // 35  src: GUESS (low)
    bool isAaLeft;                         // 36  src: GUESS (medium)
    bool isAaRight;                         // 37  src: GUESS (medium)
    bool isTwoSided;                         // 38  src: GUESS (low)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e887f0_a5) == 0x40, "Struct_140e887f0_a5 layout");
}

// GStrokerAA in sub_140e887f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" long long GStrokerAA_addTriangle(char* self, unsigned int firstVertex, unsigned int secondVertex, int thirdVertex);  // 140e87b80
extern "C" unsigned int GStrokerAA_addVertex(void* self, float a2, float a3, int id);  // 140e87bf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e887f0(GStrokerAA* self, float* firstVertex /* src: GUESS (medium) */, float* secondVertex /* src: GUESS (medium) */, float length /* src: GUESS (medium) */, Struct_140e887f0_a5* widths /* src: GUESS (medium) */, bool endFlag /* src: GUESS (medium) */) {
    float startWidth = endFlag ? widths->solidWidthRight : widths->solidWidthLeft;
    float unk00, unk10, unk0C;
    if (endFlag) {
        unk00 = widths->solidWidthLeft;
        unk10 = widths->totalWidthRight;
        unk0C = widths->totalWidthLeft;
    } else {
        unk00 = widths->solidWidthRight;
        unk10 = widths->totalWidthLeft;
        unk0C = widths->totalWidthRight;
    }

    unsigned int capLeft = 0;
    unsigned int capTotalLeft = 0;
    unsigned int capRight = 0;
    unsigned int capTotalRight = 0;

    float normalX = (secondVertex[1] - firstVertex[1]) / length;
    float normalY = (firstVertex[0] - secondVertex[0]) / length;

    float leftX = startWidth * normalX;
    float rightX = normalX * unk00;
    float leftY = startWidth * normalY;
    float rightY = normalY * unk00;
    float totalLeftY = normalY * unk10;
    float totalRightY = normalY * unk0C;
    float totalLeftX = normalX * unk10;
    float totalRightX = normalX * unk0C;

    float capShiftX = ((totalRightY - rightY) + (totalLeftY - leftY)) * 0.5f;
    float capShiftY = ((rightX - totalRightX) + (leftX - totalLeftX)) * 0.5f;

    bool unk37;
    bool unk36;
    if (endFlag) {
        unk37 = widths->isAaRight;
        unk36 = widths->isAaLeft;
    } else {
        unk37 = widths->isAaLeft;
        unk36 = widths->isAaRight;
    }

    if (widths->isAaLeft || widths->isAaRight) {
        capLeft = GStrokerAA_addVertex(self, (firstVertex[0] - leftX) + capShiftX, (firstVertex[1] - leftY) + capShiftY, -1);
        if (widths->isTwoSided)
            capRight = GStrokerAA_addVertex(self, (firstVertex[0] + rightX) + capShiftX, (firstVertex[1] + rightY) + capShiftY, -1);
        else
            capRight = capLeft;

        if (unk37)
            capTotalLeft = GStrokerAA_addVertex(self, (firstVertex[0] - totalLeftX) + capShiftX, (firstVertex[1] - totalLeftY) + capShiftY, -1);
        else
            capTotalLeft = capLeft;

        if (unk36)
            capTotalRight = GStrokerAA_addVertex(self, (firstVertex[0] + totalRightX) + capShiftX, (firstVertex[1] + totalRightY) + capShiftY, -1);
        else
            capTotalRight = capRight;
    }

    if (!endFlag) {
        unsigned int solidLeftIdx = GStrokerAA_addVertex(self, firstVertex[0] - leftX, firstVertex[1] - leftY, self->StyleLeft);
        self->SolidL = solidLeftIdx;
        if (widths->isAaLeft)
            solidLeftIdx = GStrokerAA_addVertex(self, firstVertex[0] - totalLeftX, firstVertex[1] - totalLeftY, -1);
        self->TotalL = solidLeftIdx;

        unsigned int solidRightIdx;
        if (widths->isTwoSided)
            solidRightIdx = GStrokerAA_addVertex(self, firstVertex[0] + rightX, firstVertex[1] + rightY, self->StyleRight);
        else
            solidRightIdx = self->SolidL;
        self->SolidR = solidRightIdx;

        if (widths->isAaRight)
            solidRightIdx = GStrokerAA_addVertex(self, firstVertex[0] + totalRightX, firstVertex[1] + totalRightY, -1);
        self->TotalR = solidRightIdx;
    } else {
        unsigned int t1 = self->TotalL;
        self->TotalL = self->TotalR;
        self->TotalR = t1;

        unsigned int t2 = self->SolidL;
        self->SolidL = self->SolidR;
        self->SolidR = t2;
    }

    if ((widths->isAaLeft || widths->isAaRight) && (widths->hasCapLeft || widths->hasCapRight)) {
        GStrokerAA_addTriangle((char*)self, capLeft, capRight, self->SolidL);
        GStrokerAA_addTriangle((char*)self, self->SolidL, capRight, self->SolidR);
    }

    if (unk37) {
        GStrokerAA_addTriangle((char*)self, self->SolidL, self->TotalL, capTotalLeft);
        GStrokerAA_addTriangle((char*)self, self->SolidL, capTotalLeft, capLeft);
    }

    if (unk36) {
        GStrokerAA_addTriangle((char*)self, self->SolidR, capTotalRight, self->TotalR);
        GStrokerAA_addTriangle((char*)self, self->SolidR, capRight, capTotalRight);
    }
}
