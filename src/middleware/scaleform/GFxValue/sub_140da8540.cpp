// name: GASRectangleCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASRectangleCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140da8540: allocate/fetch via vfunc+0x50 (size 0x68) from a2->+0xF0->+0x520, then tail-call sub_140da7eb0 if non-null.
#include "types/GASRectangleCtorFunction.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"

extern "C" void* GASRectangleObject_ctor(void* a, void* b);  // 140da7eb0

extern "C" GASObject* sub_140da8540(GASRectangleCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASEnvironment* p = environment;
    void* obj = p->StringContext_pContext->pHeap;
    void* result = (*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
    if (result)
        return (GASObject*)GASRectangleObject_ctor(result, environment);
    return (GASObject*)result;
}
