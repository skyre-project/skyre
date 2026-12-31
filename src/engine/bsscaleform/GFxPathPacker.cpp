// GFxPathPacker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxPathPacker.h
#include "types/GFxPathPacker.h"
#include "types/GFxPathPacker.h"
extern "C" void GFxPathPacker_AddLineTo(GFxPathPacker* self, int deltaX, int deltaY, unsigned int numBits);

// sub_140e27050  name: GFxPathPacker::ClosePath  // src: GUESS (confidence: high) (adds a line back to the start point when the current point differs, right before Pack)
// sub_140e27050: updates position by delta if target (0x0C, 0x10) differs from current (0x14, 0x18)
void GFxPathPacker::ClosePath() {
    SKD_FN(140e27050);
    GFxPathPacker* object /* src: GUESS (low) */ = this;
    int unk14 = object->Ex;
    int unk0C = object->Ax;
    if (unk14 != unk0C || object->Ey != object->Ay) {
        GFxPathPacker_AddLineTo(object, unk0C - unk14, object->Ay - object->Ey, 0);
    }
}
