// name: GFxSwfPathData::PathsIterator::SkipComplex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.927; declared void GFxSwfPathData::PathsIterator::SkipComplex(void))
// sub_140e2bde0: drain state machine at +0x34 (pre-loop pump, then delta-accumulate on 0x84/0x85 states)
#include "types/GFxSwfPathData__PathsIterator.h"
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* self);  // 140e2a5f0

extern "C" unsigned int sub_140e2bde0(GFxSwfPathData__PathsIterator* self) {
    unsigned char record = self->Record;
    if ((signed char)record >= 0 && record != 1) {
        do
            GFxSwfPathData_PathsIterator_ReadNext((char*)self);
        while (self->Record == 3);
    }
    for (;;) {
        unsigned char result = self->Record;
        if ((result & 0x80u) == 0)
            return result;
        if (result == 0x84) {
            (self->MoveX) += self->Dx;
            (self->MoveY) += self->Dy;
            GFxSwfPathData_PathsIterator_ReadNext((char*)self);
        } else if (result == 0x85) {
            (self->MoveX) += self->Ax + self->Cx;
            (self->MoveY) += self->Ay + self->Cy;
            GFxSwfPathData_PathsIterator_ReadNext((char*)self);
        } else {
            GFxSwfPathData_PathsIterator_ReadNext((char*)self);
        }
    }
}
