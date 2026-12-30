// name: GFxScale9GridInfo::Compute  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 2 matched callees agree; declared void GFxScale9GridInfo::Compute(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dedb80 -- GFx 9-slice (scale-9) sprite: build the combined transforms and the nine sub-rectangle
// matrices from the slice rect (+0x10..+0x1c), the source rect (+0x54..+0x60) and the transform (+0x20/+0x38).
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dedb80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dedb80_a1 {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    unsigned char _pad_40[0x4];
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x8];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    unsigned char identityFlag;                // 64  src: GUESS (low)
    unsigned char _pad_65[0x3];
    float unk68;                        // 68
    float unk6C;                        // 6C
    float rightEdge;                        // 70  src: GUESS (low)
    float bottomEdge;                        // 74  src: GUESS (low)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned char unk90[0x18];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x18];          // A8  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x18];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x18];          // D8  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x18];          // F0  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x18];         // 108  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x18];         // 120  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x18];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dedb80_a1) == 0x158, "Struct_140dedb80_a1 layout");
}

extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_SetInverse(unsigned long long* self, float* m);  // 140d03ac0
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" long long GMatrix2D_SetRectToParl(long long self, float left, float top, float right, float bottom, float* parallelogram);  // 140d03e50

// locals: src: GUESS (confidence: medium) (named from their use)
#define F(o) (*(float*)(a1 + (o)))

extern "C" long long sub_140dedb80(Struct_140dedb80_a1* self) {
    bool identityFlag = self->unk38 == 1.0f && self->unk3C == 0.0f && self->unk44 == 0.0f && self->unk48 == 1.0f;
    self->identityFlag = identityFlag;
    unsigned long long matrix[3];  // 0x18-byte matrix-like object
    GFxMatrix2D_SetIdentity(matrix);
    GMatrix2D_SetInverse(matrix, &self->unk20);
    self->unk78 = matrix[0];
    self->unk80 = matrix[1];
    self->unk88 = ((unsigned int*)matrix)[4];
    self->unk8C = ((unsigned int*)matrix)[5];
    GFxMatrix2D_SetIdentity(matrix);
    GMatrix2D_SetInverse(matrix, &self->unk38);
    GMatrix2D_Append((float*)&self->unk78, (float*)matrix);

    float unk10 = self->unk10;
    float unk14 = self->unk14;
    float unk54 = self->unk54;
    float unk58 = self->unk58;
    float unk5C = self->unk5C;
    float unk60 = self->unk60;
    float rightEdge = unk10 + self->unk18;
    float bottomEdge = unk14 + self->unk1C;
    float unk68 = unk10;
    float innerLeft = unk54;
    float innerTop = unk58;
    float innerRight = unk5C;
    float innerBottom = unk60;
    if (unk54 >= unk10) {
        unk54 = unk10 - 0.1f;
        innerLeft = unk54;
    }
    if (unk58 >= unk14) {
        unk58 = unk14 - 0.1f;
        innerTop = unk58;
    }
    if ((unk10 + self->unk18) >= unk5C) {
        unk5C = unk10 + 0.1f;
        innerRight = unk5C;
    }
    if ((self->unk14 + self->unk1C) >= unk60) {
        unk60 = unk14 + 0.1f;
        innerBottom = unk60;
    }
    float unk20 = self->unk20;
    float unk34 = self->unk34;
    float unk2C = self->unk2C;
    float unk28 = self->unk28;
    float unk24 = self->unk24;
    float scaledRightX = unk20 * unk5C;
    float scaledRightY = unk2C * unk5C;
    float scaledLeftX = unk20 * unk54;
    float scaledLeftY = unk2C * unk54;
    float topLeftX = (scaledLeftX + (unk24 * unk58)) + unk28;
    float unk30 = self->unk30;
    float topLeftY = (scaledLeftY + (unk30 * unk58)) + unk34;
    float topRightX = (scaledRightX + (unk24 * unk58)) + unk28;
    float topRightY = (scaledRightY + (unk30 * unk58)) + unk34;
    float savedTopRightY = topRightY;
    float bottomRightX = ((unk24 * unk60) + scaledRightX) + unk28;
    float bottomLeftX = ((unk24 * unk60) + scaledLeftX) + unk28;
    float bottomRightBaseY = (unk30 * unk60) + scaledRightY;
    float difference = topRightY - topLeftY;
    float topDeltaX = topRightX - topLeftX;
    float bottomLeftY = ((unk30 * unk60) + scaledLeftY) + unk34;
    float sum = bottomRightBaseY + unk34;
    float length = sqrt((double)(float)(((topRightY - topLeftY) * (topRightY - topLeftY)) + ((topRightX - topLeftX) * (topRightX - topLeftX))));
    float rightDeltaX = bottomRightX - topRightX;
    float rightDeltaY = sum - topRightY;
    float rightLength = sqrt((double)(float)(((sum - topRightY) * (sum - topRightY)) + (rightDeltaX * rightDeltaX)));
    if (length == 0.0f) length = 0.1f;
    if (rightLength == 0.0f) rightLength = 0.1f;
    float leftFraction = (unk10 - unk54) / length;
    float rightFraction = (unk5C - rightEdge) / length;
    float topFraction = (unk14 - unk58) / rightLength;
    float bottomFraction = (unk60 - bottomEdge) / rightLength;
    float savedLeftFraction = leftFraction;
    float savedRightFraction = rightFraction;
    if ((rightFraction + leftFraction) > 1.0f) {
        float horizontalTotal = (rightFraction + leftFraction) + 0.05f;
        leftFraction = leftFraction / horizontalTotal;
        rightFraction = rightFraction / horizontalTotal;
        savedLeftFraction = leftFraction;
        savedRightFraction = rightFraction;
    }
    if ((bottomFraction + topFraction) > 1.0f) {
        float verticalTotal = (bottomFraction + topFraction) + 0.05f;
        topFraction = topFraction / verticalTotal;
        bottomFraction = bottomFraction / verticalTotal;
    }
    float leftOffsetX = topDeltaX * leftFraction;
    float leftOffsetY = difference * leftFraction;
    float topInnerLeftX = (topDeltaX * leftFraction) + topLeftX;
    float topInnerLeftY = (difference * leftFraction) + topLeftY;
    float rightOffsetX = topDeltaX * rightFraction;
    float rightOffsetY = difference * rightFraction;
    float rightInnerTopX = (rightDeltaX * topFraction) + topRightX;
    float rightInnerBottomX = bottomRightX - (rightDeltaX * bottomFraction);
    float rightInnerTopY = (rightDeltaY * topFraction) + savedTopRightY;
    float savedRightInnerTopY = rightInnerTopY;
    float leftInnerTopX = ((bottomLeftX - topLeftX) * topFraction) + topLeftX;
    float rightInnerBottomY = sum - (rightDeltaY * bottomFraction);
    float leftInnerBottomX = bottomLeftX - ((bottomLeftX - topLeftX) * bottomFraction);
    float leftInnerTopY = (topFraction * (bottomLeftY - topLeftY)) + topLeftY;
    float leftInnerBottomY = bottomLeftY - (bottomFraction * (bottomLeftY - topLeftY));
    float centerTopLeftY = leftOffsetY + leftInnerTopY;
    float centerTopRightY = rightInnerTopY - rightOffsetY;
    float bottomRightOffsetY = (sum - bottomLeftY) * savedRightFraction;
    float bottomLeftOffsetX = (bottomRightX - bottomLeftX) * savedLeftFraction;
    float bottomLeftOffsetY = (sum - bottomLeftY) * savedLeftFraction;

    float p[6];
    p[2] = topInnerLeftX;
    p[0] = topLeftX;
    p[1] = topLeftY;
    p[4] = leftOffsetX + leftInnerTopX;
    p[5] = centerTopLeftY;
    p[3] = topInnerLeftY;
    GMatrix2D_SetRectToParl((long long)&self->unk90, innerLeft, innerTop, unk68, unk14, p);
    p[1] = topInnerLeftY;
    p[0] = topInnerLeftX;
    p[2] = topRightX - rightOffsetX;
    p[3] = savedTopRightY - rightOffsetY;
    p[4] = rightInnerTopX - rightOffsetX;
    p[5] = centerTopRightY;
    GMatrix2D_SetRectToParl((long long)&self->unkA8, unk68, innerTop, rightEdge, unk14, p);
    p[2] = topRightX;
    p[1] = savedTopRightY - rightOffsetY;
    p[3] = savedTopRightY;
    p[0] = topRightX - rightOffsetX;
    p[4] = rightInnerTopX;
    p[5] = savedRightInnerTopY;
    GMatrix2D_SetRectToParl((long long)&self->unkC0, rightEdge, innerTop, innerRight, unk14, p);
    p[1] = leftInnerTopY;
    p[0] = leftInnerTopX;
    p[2] = leftOffsetX + leftInnerTopX;
    p[3] = centerTopLeftY;
    p[4] = bottomLeftOffsetX + leftInnerBottomX;
    p[5] = bottomLeftOffsetY + leftInnerBottomY;
    GMatrix2D_SetRectToParl((long long)&self->unkD8, innerLeft, unk14, unk68, bottomEdge, p);
    p[0] = leftOffsetX + leftInnerTopX;
    p[1] = centerTopLeftY;
    p[4] = rightInnerBottomX - ((bottomRightX - bottomLeftX) * savedRightFraction);
    p[5] = rightInnerBottomY - bottomRightOffsetY;
    p[2] = rightInnerTopX - rightOffsetX;
    p[3] = centerTopRightY;
    GMatrix2D_SetRectToParl((long long)&self->unkF0, unk68, unk14, rightEdge, bottomEdge, p);
    p[2] = rightInnerTopX;
    p[3] = savedRightInnerTopY;
    p[0] = rightInnerTopX - rightOffsetX;
    p[1] = centerTopRightY;
    p[4] = rightInnerBottomX;
    p[5] = rightInnerBottomY;
    GMatrix2D_SetRectToParl((long long)&self->unk108, rightEdge, unk14, innerRight, bottomEdge, p);
    p[0] = leftInnerBottomX;
    p[4] = bottomLeftOffsetX + bottomLeftX;
    p[5] = bottomLeftOffsetY + bottomLeftY;
    p[1] = leftInnerBottomY;
    p[2] = bottomLeftOffsetX + leftInnerBottomX;
    p[3] = bottomLeftOffsetY + leftInnerBottomY;
    GMatrix2D_SetRectToParl((long long)&self->unk120, innerLeft, bottomEdge, unk68, innerBottom, p);
    p[0] = bottomLeftOffsetX + leftInnerBottomX;
    p[1] = bottomLeftOffsetY + leftInnerBottomY;
    p[5] = sum - bottomRightOffsetY;
    p[2] = rightInnerBottomX - ((bottomRightX - bottomLeftX) * savedRightFraction);
    p[3] = rightInnerBottomY - bottomRightOffsetY;
    p[4] = bottomRightX - ((bottomRightX - bottomLeftX) * savedRightFraction);
    GMatrix2D_SetRectToParl((long long)&self->unk138, unk68, bottomEdge, rightEdge, innerBottom, p);
    p[0] = rightInnerBottomX - ((bottomRightX - bottomLeftX) * savedRightFraction);
    p[1] = rightInnerBottomY - bottomRightOffsetY;
    p[2] = rightInnerBottomX;
    p[3] = rightInnerBottomY;
    p[4] = bottomRightX;
    p[5] = sum;
    long long result = GMatrix2D_SetRectToParl((long long)&self->unk150, rightEdge, bottomEdge, innerRight, innerBottom, p);
    self->unk68 = unk68;
    self->unk6C = unk14;
    self->rightEdge = rightEdge;
    self->bottomEdge = bottomEdge;
    return result;
}
