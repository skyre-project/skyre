// name: GASTextFormatCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974, 1 matched callees agree; declared GASObject * GASTextFormatCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140dc8a10: fetch manager at a2->+0xF0->+0x520, vcall slot 0x50(0xD0, 0); if non-null tail-call sub_140dc7db0(result, a2).
#include "types/GASTextFormatCtorFunction.h"
#include "types/GASObject.h"
#include "types/Struct_140d16ab0.h"
#include "types/GASEnvironment.h"
#include "types/GASTextFormatObject.h"
extern "C" GASTextFormatObject* GASTextFormatObject_ctor(void* a, GASEnvironment* b);  // 140dc7db0

extern "C" GASObject* sub_140dc8a10(GASTextFormatCtorFunction* ctx /* src: GUESS (low) */, GASEnvironment* task /* src: GUESS (medium) */) {
    Struct_140d16ab0* subsystem = (Struct_140d16ab0*)(*(int64_t*)&task->StringContext_pContext);  // src: GUESS (low)
    void* manager = subsystem->unk520;  // src: GUESS (low)
    void* fetched = (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)manager + 0x50))(manager, 0xD0u, 0u);  // src: GUESS (low)
    if (fetched)
        return (GASObject*)GASTextFormatObject_ctor(fetched, task);  // src: GUESS (low)
    return (GASObject*)fetched;  // src: GUESS (low)
}
