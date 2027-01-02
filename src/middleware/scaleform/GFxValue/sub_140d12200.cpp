// name: GASObjectCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASObjectCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/GASObjectCtorFunction.h"
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"

extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50

extern "C" GASObject* sub_140d12200(GASObjectCtorFunction* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    (void)(void*)a1;
    GASGlobalContext* p = environment->StringContext_pContext;
    void* obj = p->pHeap;
    void** r = (void**)(*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
    if (r)
        return (GASObject*)GASObject_ctor_10f50(r, (char*)environment);
    return (GASObject*)r;
}
