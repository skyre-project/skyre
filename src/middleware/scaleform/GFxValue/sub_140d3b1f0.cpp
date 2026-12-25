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
extern "C" void sub_140d3b1f0(GFxDisplayList* p, GFxEventId* a2) {
    GFxDisplayList* a1 = p;
    long long i = (long long)a1->DisplayObjectArray_Size - 1;
    for (; i >= 0; --i) {
        char* v = ((char**)a1->DisplayObjectArray)[i];
        if ((*(unsigned char (**)(void*))(*(char**)v + 0x20))(v)) {
            (*(void (**)(void*, long long))(*(char**)v + 0x140))(v, (long long)a2);
            if (i >= (long long)a1->DisplayObjectArray_Size)
                i = a1->DisplayObjectArray_Size;
        }
    }
}
