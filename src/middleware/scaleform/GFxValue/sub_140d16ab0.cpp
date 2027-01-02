// name: GASAsFunctionObject::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASAsFunctionObject::CreateNewObject(GASEnvironment *)const)
// sub_140d16ab0: vcall mgr->vt[0x50](0x68); if non-null tail-call sub_140d10f50(result, ctx)
#include "types/GASObjectCtorFunction.h"
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/GASAsFunctionObject.h"

extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50

extern "C" GASObject* sub_140d16ab0(GASObjectCtorFunction* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    (void)(void*)a1;
    GASGlobalContext* p = environment->StringContext_pContext;
    void* obj = p->pHeap;
    void** r = (void**)(*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
    if (r)
        return (GASObject*)GASObject_ctor_10f50(r, (char*)environment);
    return (GASObject*)r;
}
