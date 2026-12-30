// name: hkbModifierList::isValid  // src: LE_MAP (?isValid@hkbModifierList@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbModifierList)
// Validates a modifier list: returns 1 if no entry is null, else reports error and returns 0.
#include "types/hkbModifierList.h"
#include "global_names.h"
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419e49d8[];

struct Opaque_140b13700_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b13700(hkbModifierList* list /* src: GUESS (high) */, Opaque_140b13700_a2* a2) {
    int n = list->modifiers.size;
    if (n <= 0)
        return 1;
    void** p = (void**)list->modifiers.data;
    int i = 0;
    while (*p) {
        ++i;
        ++p;
        if (i >= n)
            return 1;
    }
    hkStringPtr_ctor_a77f0(a2, str_ThereIsANullModifierInAModifierList);
    return 0;
}
