// name: GASLoadVarsLoaderCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.758, 2 matched callees agree; declared void GASLoadVarsLoaderCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140d87ef0: if this->obj (+0x10) is non-null, vcall[+0x10]==0x1b and vcall[+0x80] is false, tail-call sub_140d0d6d0(this->+8, obj-0x20 or 0); else sub_140d0cd70(this->+8) and set *(+8)=1.
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

extern "C" void sub_140d87ef0(GASFnCall* self) {
    GASObjectInterface* v = (GASObjectInterface*)self->ThisPtr;
    if (v && ((unsigned (*)(GASObjectInterface*))v->vtbl->GASObjectInterface_02)(v) == 0x1b && !((unsigned char (*)(GASObjectInterface*))self->ThisPtr->vtbl->GASObjectInterface_10)(self->ThisPtr)) {
        char* p = (char*)self->ThisPtr;
        char* d = p - 0x20;
        if (!p)
            d = 0;
        GASValue_SetAsObject((char*)self->Result, d);
    } else {
        GASValue* b = self->Result;
        GASValue_DropRefs((unsigned char*)b);
        b->T = 1;
    }
}
