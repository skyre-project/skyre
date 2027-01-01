// name: TESRegion::ClearEntryList  // src: GUESS (confidence: medium) (pops head nodes until empty, frees each node, releases owner if flagged; called from the TESRegion d)
// sub_140250e80: drain loop over list node at a1 (pop head, free node, release owner), then tail-call sub_1402514f0 (BSSimpleList_Clear).
#include "polymorphic_object.h"
#include "types/Struct_140250e80.h"
#include "types/TESForm.h"

namespace {
// Struct_140250e80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140250e80_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140250e80_node) == 0x10, "Struct_140250e80_node layout");
}
extern "C" unsigned int tList_CountNonNullItems(const void*);  // 140251570
extern "C" void BSSimpleList_TESRegionData_dtor(void*);  // 1402514f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140250e80(Struct_140250e80* list /* src: GUESS (medium) list object being drained */) noexcept {
    TESForm* const self_ = (TESForm*)list;  // src: GUESS (medium) same list object viewed as TESForm for sourceFiles access
    Struct_140250e80* self = list;  // src: GUESS (medium) same list object as raw bytes for head/flag offsets
    while (tList_CountNonNullItems(list)) {
        void* owner = self->item;  // src: GUESS (medium) head entry, released below
        Struct_140250e80* node = (Struct_140250e80*)self_->sourceFiles.array;  // src: GUESS (medium) popped list node
        if (node) {
            *(void**)&self_->sourceFiles.array = (void*)node->next;
            self->item = node->item;
            *(void**)&node->next = 0;
            BSSimpleList_TESRegionData_dtor(node);
            operator_delete_sized(node, 0x10);
        } else {
            self->item = 0;
        }
        if (self->unk10 && owner)
            ((PolymorphicObject*)owner)->DeletingDtor(1);
    }
    BSSimpleList_TESRegionData_dtor(list);
}
