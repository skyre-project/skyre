// name: GASDateCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974, 1 matched callees agree; declared GASObject * GASDateCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140dbd030: vcall vtbl[0x50] on a2->+0xF0->+0x520 (size 0x98); if non-null, tail-call sub_140dbcaf0(result, a2)
#include "types/GASDateCtorFunction.h"
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include "types/GASDate.h"

extern "C" GASDate* GASDate_ctor_bcaf0(void* self, char* environment);  // 140dbcaf0

extern "C" GASObject* sub_140dbd030(GASDateCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASGlobalContext* p = environment->StringContext_pContext;
    void* obj = p->pHeap;
    void* result = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x50))(obj, 0x98, 0);
    if (result)
        return (GASObject*)GASDate_ctor_bcaf0(result, (char*)environment);
    return (GASObject*)result;
}
