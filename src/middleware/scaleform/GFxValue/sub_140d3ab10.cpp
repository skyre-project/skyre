// name: GFxDisplayList::GetCharacterAtDepthAndUnmark  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.957; declared GFxCharacter * GFxDisplayList::GetCharacterAtDepthAndUnmark(int))
// sub_140d3ab10: look up entry by index from sub_140d3ada0; if its +0x24 matches a2, clear flag bit 0x40 at +0x96 and return it, else null.
#include "types/GFxDisplayList.h"

namespace {
// Struct_140d3ab10_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3ab10_r {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x6E];
    unsigned short flags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3ab10_r) == 0x98, "Struct_140d3ab10_r layout");
}
extern "C" long long GFxDisplayList_FindDisplayIndex(void* self, int);  // 140d3ada0

extern "C" void* sub_140d3ab10(GFxDisplayList* self, int depth) {
    long long v = GFxDisplayList_FindDisplayIndex(self, depth);
    if (v == -1)
        return 0;
    Struct_140d3ab10_r* r = (Struct_140d3ab10_r*)((char**)self->DisplayObjectArray)[v];
    if (r->depth != depth)
        return 0;
    r->flags &= (unsigned short)0xffbf;
    return r;
}
