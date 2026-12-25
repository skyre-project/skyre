// name: GASValueProperty::GASValueProperty  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.958, 2 matched callees agree; declared GASValueProperty::GASValueProperty(GASRefCountCollector *,GASFunctionRef const &,GASFunctionRef const &))
#include "types/GFxValueTaggedSlot.h"
#include "types/GASFunctionRef.h"
#include "types/GASValueProperty.h"
#include <stdint.h>

extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890
extern "C" char DAT_141a27c48[];

namespace {
__forceinline void addref_field(char* p) {
    unsigned* rc = (unsigned*)(p + 0x10);
    *rc = (*rc + 1) & 0x8fffffffu;
}
}

extern "C" GASValueProperty* sub_140d0bd60(GASValueProperty* self, char* pCC, GASFunctionRef* getterMethod, GASFunctionRef* setterMethod) {
    self->pRCC = pCC;
    *(void**)self = DAT_141a27c48;
    self->RefCount = 1;
    GFxValueTaggedSlot* m = (GFxValueTaggedSlot*)&self->GetterMethod_Function;
    m->type = 0;
    char* function = (char*)getterMethod->Function;
    *(void**)&m->objectInterface = function;
    if (function)
        addref_field(function);
    *(void**)&m->value = 0;
    char* localFrame = (char*)getterMethod->LocalFrame;
    if (localFrame)
        GASFunctionRefBase_SetLocalFrame(m, localFrame, getterMethod->Flags & 1);
    self->SetterMethod_Flags = 0;
    char* m2 = (char*)&self->SetterMethod_Function;
    char* reloadedFunction = (char*)setterMethod->Function;
    *(char**)m2 = reloadedFunction;
    if (reloadedFunction)
        addref_field(reloadedFunction);
    self->SetterMethod_LocalFrame = 0;
    char* reloadedLocalFrame = (char*)setterMethod->LocalFrame;
    if (reloadedLocalFrame)
        GASFunctionRefBase_SetLocalFrame((GFxValueTaggedSlot*)m2, reloadedLocalFrame, setterMethod->Flags & 1);
    return self;
}
