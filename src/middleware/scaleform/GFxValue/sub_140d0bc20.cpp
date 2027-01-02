// name: GASValue::GASValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.914, 1 matched callees agree; declared GASValue::GASValue(GASStringContext *,void (__cdecl*)(GASFnCall const &)))
#include "types/GASValue.h"
#include "types/GASGlobalContext.h"
#include "types/GASCFunctionObject.h"

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080

extern "C" GASValue* sub_140d0bc20(GASValue* self, void** str /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */) {
    self->T = 8;
    char* obj = (char*)((GASGlobalContext*)(*str))->pHeap;
    void* v = (*(void* (**)(void*, int))(*(char**)obj + 0x50))(obj, 0x70);
    if (v)
        v = GASCFunctionObject_ctor_16080((void**)v, str, owner);
    self->payload = v;
    self->weakFlags = 0;
    self->localFrame = 0;
    return self;
}
