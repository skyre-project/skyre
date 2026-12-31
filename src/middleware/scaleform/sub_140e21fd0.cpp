// name: GFxShapeBase::MakeCompoundShapeImpl<GFxSwfPathData>  // src: GUESS (confidence: medium) (clears the compound shape and adds each path of the SWF data to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e21fd0: calls 62ae0/636a0 on a2, stores flag byte to a2+0x68, then runs the 24b00/25f90 loop on a local.
#include "types/GFxShapeBase.h"
#include "types/GCompoundShape.h"

extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_SetCurveTolerance(char* a, float b);  // 140e636a0
extern "C" long long GFxSwfPathData_PathsIterator_ctor(char* a, GFxShapeBase* b);  // 140e24b00
extern "C" long long GFxSwfPathData_PathsIterator_AddForTessellation(char* a, char* b);  // 140e25f90

extern "C" long long sub_140e21fd0(GFxShapeBase* self, GCompoundShape* out /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */) {
    char buffer[0xa0];  // retail: rsp+0x20 .. frame end (0xa0); sub_140e24b00 / sub_140e25f90 touch up to +0x85
    long long result;
    GCompoundShape_ctor((char*)out);
    GCompoundShape_SetCurveTolerance((char*)out, tolerance);
    out->NonZeroFill = (self->Flags >> 3) & 1;
    result = GFxSwfPathData_PathsIterator_ctor(buffer, self);
    while (buffer[52] != 1) {
        result = GFxSwfPathData_PathsIterator_AddForTessellation(buffer, (char*)out);
    }
    return result;
}
