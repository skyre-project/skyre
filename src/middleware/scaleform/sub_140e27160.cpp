// name: GFxPathPacker::CurveToAbs  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxPathPacker::CurveToAbs(int,int,int,int))
// sub_140e27160: rebases (a2,a3) by object offsets at +0x14/+0x18 and tail-calls sub_140e25ab0 with 0 as the sixth argument.
#include "types/GFxPathPacker.h"
extern "C" long long GFxPathPacker_AddCurve(GFxPathPacker*, int, int, int, int, int);

extern "C" long long sub_140e27160(GFxPathPacker* self, int controlX /* src: GUESS (medium) */, int controlY /* src: GUESS (medium) */, int anchorX /* src: GUESS (medium) */, int anchorY /* src: GUESS (medium) */) {
    return GFxPathPacker_AddCurve(self, controlX - self->Ex, controlY - self->Ey, anchorX - controlX, anchorY - controlY, 0);
}
