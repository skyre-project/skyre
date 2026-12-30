// name: TESForm::IsInFormList  // src: GUESS (confidence: low) (reads child at +8, calls GetItemIndex on it, returns index >= 0 membership test)
// sub_1401d2040 (SkyrimSE.exe 1.7.104.0): if (p->+8) return f(p->+8) >= 0; else false
#include "types/TESForm.h"
#include "types/BGSListForm.h"

namespace {
// Struct_1401d2040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d2040_self {
    unsigned char _pad_0[0x8];
    void* formList;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d2040_self) == 0x10, "Struct_1401d2040_self layout");
}
extern "C" bool sub_1401d2040(Struct_1401d2040_self* self /* src: GUESS (low) */, TESForm* list /* src: GUESS (low) */) {
    BGSListForm* child = (BGSListForm*)self->formList;  // src: GUESS (low)
    if (child != 0) {
        // child lookup returns a list index; negative means not found
        int index = child->GetItemIndex(list);  // src: GUESS (low)
        return index >= 0;
    }
    return false;
}
