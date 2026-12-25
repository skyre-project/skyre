// name: GFxDisplayList::UnloadMarkedObjects  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.882, 1 matched callees agree; declared void GFxDisplayList::UnloadMarkedObjects(void))
#include "types/GFxDisplayList.h"
#include "types/Struct_140d3a5a0.h"

namespace {
// Struct_140d3bd30_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3bd30_e {
    unsigned char _pad_0[0x96];
    unsigned short unk96;  // 96
};
static_assert(sizeof(Struct_140d3bd30_e) == 0x98, "Struct_140d3bd30_e layout");
}
extern "C" unsigned char GFxDisplayList_UnloadEntryAtIndex(Struct_140d3a5a0* self, unsigned long long idx);  // 140d3bc30

extern "C" void sub_140d3bd30(GFxDisplayList* self) {
    GFxDisplayList* p = self;
    unsigned long long i = 0;
    if (p->DisplayObjectArray_Size) {
        do {
            Struct_140d3bd30_e* e = (Struct_140d3bd30_e*)((char**)p->DisplayObjectArray)[i];
            unsigned short v = e->unk96;
            if ((v & 0x40) != 0) {
                e->unk96 = v & 0xFFBF;
                if (GFxDisplayList_UnloadEntryAtIndex((Struct_140d3a5a0*)p, i))
                    --i;
            }
            ++i;
        } while (i < p->DisplayObjectArray_Size);
        p->pCachedChar = 0;
    } else {
        p->pCachedChar = 0;
    }
}
