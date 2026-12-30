// name: GStrokerAA::calcCap  // src: GUESS (confidence: low) (adds the vertices and triangles of a line end with its smooth edge)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e887f0: generates bevel/corner vertices and triangles along a 2D segment
#include <stdint.h>
#include "types/GStrokerAA.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e887f0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e887f0_a5 {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x20];
    bool unk34;                         // 34
    bool unk35;                         // 35
    bool unk36;                         // 36
    bool unk37;                         // 37
    bool unk38;                         // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e887f0_a5) == 0x40, "Struct_140e887f0_a5 layout");
}

// GStrokerAA in sub_140e887f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" long long GStrokerAA_addTriangle(char* self, unsigned int firstVertex, unsigned int secondVertex, int thirdVertex);  // 140e87b80
extern "C" unsigned int GStrokerAA_addVertex(void* self, float a2, float a3, int id);  // 140e87bf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e887f0(GStrokerAA* self, float* firstVertex /* src: GUESS (medium) */, float* secondVertex /* src: GUESS (medium) */, float length /* src: GUESS (medium) */, Struct_140e887f0_a5* widths /* src: GUESS (medium) */, bool endFlag /* src: GUESS (medium) */) {
    float startWidth = endFlag ? widths->unk04 : widths->unk00;
    float unk00, unk10, unk0C;
    if (endFlag) {
        unk00 = widths->unk00;
        unk10 = widths->unk10;
        unk0C = widths->unk0C;
    } else {
        unk00 = widths->unk04;
        unk10 = widths->unk0C;
        unk0C = widths->unk10;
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
        unk37 = widths->unk37;
        unk36 = widths->unk36;
    } else {
        unk37 = widths->unk36;
        unk36 = widths->unk37;
    }

    if (widths->unk36 || widths->unk37) {
        capLeft = GStrokerAA_addVertex(self, (firstVertex[0] - leftX) + capShiftX, (firstVertex[1] - leftY) + capShiftY, -1);
        if (widths->unk38)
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
        if (widths->unk36)
            solidLeftIdx = GStrokerAA_addVertex(self, firstVertex[0] - totalLeftX, firstVertex[1] - totalLeftY, -1);
        self->TotalL = solidLeftIdx;

        unsigned int solidRightIdx;
        if (widths->unk38)
            solidRightIdx = GStrokerAA_addVertex(self, firstVertex[0] + rightX, firstVertex[1] + rightY, self->StyleRight);
        else
            solidRightIdx = self->SolidL;
        self->SolidR = solidRightIdx;

        if (widths->unk37)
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

    if ((widths->unk36 || widths->unk37) && (widths->unk34 || widths->unk35)) {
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
