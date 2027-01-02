// name: GASCtorFunction::SetObjectPrototype  // src: GUESS (confidence: low) (slot 68 of the object interface at +20 gets the built-in prototype number 3)
// Gives the new object the prototype with the number 3 of the environment's built-in ones.
#include "types/GASEnvironment.h"
#include "types/GASObject.h"

struct GASStringContext {
    void* globalContext;  // 00
};

namespace {
constexpr int kPrototypeNumber = 3;
}

extern "C" void* GASGlobalContext_GetPrototype(void* globalContext, int number);  // 140d27de0: GASGlobalContext::GetPrototype

extern "C" void sub_140db4190(GASObject* object, GASEnvironment* environment) {
    void* objectInterface = &object->objectInterfaceVtable;
    auto* strings = (GASStringContext*)&environment->StringContext_pContext;
    void* prototype = GASGlobalContext_GetPrototype(strings->globalContext, kPrototypeNumber);
    auto setPrototype = *(void (**)(void*, GASStringContext*, void*))(*(char**)objectInterface + 0x68);
    setPrototype(objectInterface, strings, prototype);
}
