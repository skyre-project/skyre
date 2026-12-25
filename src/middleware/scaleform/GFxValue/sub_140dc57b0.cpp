// name: GASSelectionCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASSelectionCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140dc57b0: load this->ptr at +8, call sub_140d0cd70(ptr), set *ptr = 1, return char.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140dc57b0(GASFnCall* a1) {
    GASValue* v1 = a1->Result;
    GASValue_DropRefs((unsigned char*)v1);
    v1->T = 1;
    return 0;
}
