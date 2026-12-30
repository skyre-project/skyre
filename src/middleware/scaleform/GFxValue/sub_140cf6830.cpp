// name: GFxValue::ObjectInterface::ObjectAddRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf6830 -- add-reference dispatch on a variant tag: switch (tag->+8 & 0x8f)
//   4 -> ++obj->+0x10 (int);  5 -> sub_140cf31e0(obj - 0x18);
//   6,7 -> p = sub_140d14790(obj); p->+0x10 = (p->+0x10 + 1) & 0x8fffffff;  8 -> ++*obj.
#include "types/Struct_1405759c0.h"
#include "types/Struct_140cf58e0.h"
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" char* GASObjectInterface_ToASObject_14790(void*);  // 140d14790

extern "C" void sub_140cf6830(void* /*unused*/, Struct_1405759c0* tag, int* obj) {
    switch (tag->unk08 & 0x8f) {
    case 4:
        obj[4] = obj[4] + 1;
        break;
    case 5:
        RefCountImpl_AddRef(obj - 6);
        break;
    case 6:
    case 7: {
        Struct_140cf58e0* p = (Struct_140cf58e0*)GASObjectInterface_ToASObject_14790(obj);
        p->refCount = ((int)p->refCount + 1U) & 0x8fffffff;
        break;
    }
    case 8:
        *obj = *obj + 1;
        break;
    }
}
