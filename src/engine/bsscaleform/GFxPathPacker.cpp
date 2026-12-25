// GFxPathPacker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxPathPacker.h
#include "types/GFxPathPacker.h"
#include "types/Struct_140e260f0.h"
extern "C" void GFxPathPacker_AddLineTo(Struct_140e260f0* a1, int a2, int a3, unsigned int a4);

// sub_140e27050  name: GFxPathPacker::CommitPositionDelta  // src: GUESS (confidence: low) (compares target pair at 0x0C/0x10 with current pair at 0x14/0x18, passes the difference to sub_140e2)
// sub_140e27050: updates position by delta if target (0x0C, 0x10) differs from current (0x14, 0x18)
void GFxPathPacker::CommitPositionDelta() {
    SKD_FN(140e27050);
    Struct_140e260f0* object /* src: GUESS (low) */ = (Struct_140e260f0*)this;
    int unk14 = object->unk14;
    int unk0C = object->unk0C;
    if (unk14 != unk0C || object->unk18 != object->unk10) {
        GFxPathPacker_AddLineTo(object, unk0C - unk14, object->unk10 - object->unk18, 0);
    }
}
