// name: hkbAnimationBindingSet::clear  // src: LE_MAP (?clear@hkbAnimationBindingSet@@QAEXXZ, grow rv6 G1)
#include "types/hkbAnimationBindingSet.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140af9aa0(hkbAnimationBindingSet* self) {
    long long n = self->bindings.size;
    long long i = 0;
    if (n <= 0) {
        self->bindings.size = 0;
        return;
    }
    do {
        RefObj* o = ((RefObj**)self->bindings.data)[i];
        if (o)
            hkReferencedObject_RemoveReference(o);
        ++i;
    } while (i < n);
    self->bindings.size = 0;
}
