// name: GASMatrixCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASMatrixCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/GASMatrixCtorFunction.h"
#include "types/GASObject.h"
#include "types/Struct_140da29b0.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* GASMatrixObject_ctor(void* self, GASEnvironment* environment);  // 140da25b0

extern "C" GASObject* sub_140da29b0(GASMatrixCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    Struct_140da29b0* p = (Struct_140da29b0*)(*(int64_t*)&environment->StringContext_pContext);
    void* obj = p->unk520;
    void* result = (*(void* (**)(void*, unsigned int))(*(char**)obj + 0x50))(obj, 0x68);
    if (result)
        return (GASObject*)GASMatrixObject_ctor(result, environment);
    return (GASObject*)result;
}
