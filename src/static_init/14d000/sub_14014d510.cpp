// name: EffectSettingCollection::InitItems  // src: FO4_PDB (EffectSettingCollection::InitItems, obj order: same position between paired neighbours, sim 1.00)
// sub_14014d510: iterate global node list {obj,next} from DAT_142076650, call vfunc +0x98 on each obj, return last result.
#include "types/TESForm.h"

namespace {
// Struct_14014d510_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014d510_rbx {
    void* form;                        // 00  src: GUESS (medium)
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014d510_rbx) == 0x10, "Struct_14014d510_rbx layout");
}
extern "C" char DAT_142076650[];
extern "C" __int64 sub_14014d510() {
    Struct_14014d510_rbx* rbx = (Struct_14014d510_rbx*)DAT_142076650;
    __int64 result;
    do {
        void* obj = rbx->form;
        if (!obj)
            break;
        result = ((long long (*)(void *))(*(const TESForm_vtbl**)obj)->InitItemImpl)(obj);
        rbx = (Struct_14014d510_rbx*)rbx->next;
    } while (rbx);
    return result;
}
