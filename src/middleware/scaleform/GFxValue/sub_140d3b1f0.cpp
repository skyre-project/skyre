// name: GFxDisplayList::PropagateMouseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.848; declared void GFxDisplayList::PropagateMouseEvent(GFxEventId const &))
#include "types/GFxEventId.h"
#include "types/GFxDisplayList.h"

namespace {
// Struct_140d3b1f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3b1f0_a1 {
    void* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d3b1f0_a1) == 0x10, "Struct_140d3b1f0_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d3b1f0(GFxDisplayList* p, GFxEventId* eventId /* src: GUESS (medium) */) {
    GFxDisplayList* displayList = p;
    long long i = (long long)displayList->DisplayObjectArray_Size - 1;
    for (; i >= 0; --i) {
        char* v = ((char**)displayList->DisplayObjectArray)[i];
        if ((*(unsigned char (**)(void*))(*(char**)v + 0x20))(v)) {
            (*(void (**)(void*, long long))(*(char**)v + 0x140))(v, (long long)eventId);
            if (i >= (long long)displayList->DisplayObjectArray_Size)
                i = displayList->DisplayObjectArray_Size;
        }
    }
}
