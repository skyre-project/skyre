// name: GASFunctionObject::SetPrototype  // src: SCALEFORM_SDK (called from a matched function 0.750; declared void GASFunctionObject::SetPrototype(GASStringContext *,GASObject *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringContext.h"
#include "types/GASObject.h"
#include "types/Struct_140d17a90.h"
#include "types/GASObject.h"
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// Calls a1->member(+0x20) vfunc+0x50 with a sub-object built by sub_140d0bb00, then sub_140d0be30 cleanup.
extern "C" void sub_140d17a90(GASObject* self, GASStringContext* stringContext, GASObject* pprototype) {
    long long context = (long long)stringContext->pContext;
    char* obj = (char*)&self->objectInterfaceVtable;
    Struct_140d17a90* unk20 = (Struct_140d17a90*)self->objectInterfaceVtable;
    unsigned char buffer[40];
    char propertyFlags = 0;
    unsigned char* prototypeValue = GASValue_ctor_0bb00(buffer, (char*)pprototype);
    (((void (*)(char*, long long*, long long, unsigned char*, char*))unk20->unk50))(obj, (long long*)stringContext, context + 0x278, prototypeValue, &propertyFlags);
    GASValue_dtor((char*)buffer);
}
