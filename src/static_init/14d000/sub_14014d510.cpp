// name: EffectSettingCollection::InitItems  // src: FO4_PDB (EffectSettingCollection::InitItems, obj order: same position between paired neighbours, sim 1.00)
// sub_14014d510: iterate global node list {obj,next} from DAT_142076650, call vfunc +0x98 on each obj, return last result.
#include "types/TESForm.h"
#include "types/_nested.h"

extern "C" char DAT_142076650[];
extern "C" __int64 sub_14014d510() {
    clib::BSSimpleList<void *>* rbx = (clib::BSSimpleList<void *>*)DAT_142076650;
    __int64 result;
    do {
        void* obj = rbx->item;
        if (!obj)
            break;
        result = ((long long (*)(void *))(*(const TESForm_vtbl**)obj)->InitItemImpl)(obj);
        rbx = rbx->next;
    } while (rbx);
    return result;
}
