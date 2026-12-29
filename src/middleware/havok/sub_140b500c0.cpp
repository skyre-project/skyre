// name: hkpUnaryAction::hkpUnaryAction  // src: HAVOK_SDK (between matched neighbours of the same object 0.636, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140b500c0: hkpUnaryAction ctor (vtable set, init fields, sub-object at +0x28, ref a2 if non-null)
#include "types/hkpUnaryAction.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419ebf30[];

extern "C" hkpUnaryAction* sub_140b500c0(hkpUnaryAction* self, char* object /* src: GUESS (low) */, char* flag) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpAction_vftable_2;
    *(char**)&self->userData = flag;
    self->world = 0;
    self->island = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    *(char**)&self->entity = object;
    *(void**)self = hkpUnaryAction_vftable;
    if (object)
        hkReferencedObject_AddReference(object);
    return self;
}
