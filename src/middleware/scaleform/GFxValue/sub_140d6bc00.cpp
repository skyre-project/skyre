// name: GASArrayCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974, 1 matched callees agree; declared GASObject * GASArrayCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/GASArrayCtorFunction.h"
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include "types/GASArrayObject.h"

extern "C" GASArrayObject* GASArrayObject_ctor_6aaf0(void* self, void* other);  // 140d6aaf0
extern "C" GASObject* sub_140d6bc00(GASArrayCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* obj = (char *)environment->StringContext_pContext->pHeap;
    void* r = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x50))(obj, 0x98, 0);
    if (r)
        return (GASObject*)GASArrayObject_ctor_6aaf0(r, environment);
    return (GASObject*)r;
}
