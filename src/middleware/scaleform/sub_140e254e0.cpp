// name: GFxShapeWithStyles::~GFxShapeWithStyles  // src: GUESS (confidence: medium) (sets the vtable, destroys the line and fill styles and the path data and calls GFxShapeNoStyles' destructor)
// sub_140e254e0: object teardown; stamps vptr, tears down members, walks list at +0x70, clears it, tail-calls sub_140e25450.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3e7f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e254e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e254e0_node {
    void* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140e254e0_node) == 0x8, "Struct_140e254e0_node layout");
}
extern "C" char DAT_141a3e7f0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArray_GFxLineStyle_dtor_25150(void*);  // 140e25150
extern "C" void GArray_GFxFillStyle_dtor_25070(void*);  // 140e25070
extern "C" void GFxShapeNoStyles_dtor(void*);  // 140e25450

extern "C" void sub_140e254e0(GVClass_141a3e7f0* p) {
    *(void**)p = DAT_141a3e7f0;
    GArray_GFxLineStyle_dtor_25150(&p->lineStyles);
    GArray_GFxFillStyle_dtor_25070(&p->fillStyles);
    Struct_140e254e0_node* node = (Struct_140e254e0_node*)p->pageHead;
    if (node) {
        do {
            void* next = node->next;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
            node = (Struct_140e254e0_node*)next;
        } while (node);
    }
    p->pageHead = 0;
    p->unk78 = 0;
    p->unk80 = 0;
    GFxShapeNoStyles_dtor(p);
}
