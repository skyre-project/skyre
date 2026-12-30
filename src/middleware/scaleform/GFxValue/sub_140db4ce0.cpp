// name: GASNumberCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASNumberCtorFunction's vtable 141a33ae0 in the GFx 3.3.94 library)
// Allocates a 0x78-byte object via the factory vtable, constructs it, and dispatches its +0x68 virtual.
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a33800[];
extern "C" char DAT_141a33848[];

extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140db4ce0(void* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    Struct_140d12200* p = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
    char* obj = (char*)p->unk520;
    void* result = (*(void* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0x78u, 0);
    void** numberObject = (void**)result;
    if (result) {
        GASObject_ctor_10f50(numberObject, environment);
        numberObject[0xd] = 0;
        *numberObject = GASNumberObject_vftable;
        numberObject[4] = GASNumberObject_vftable_GASObjectInterface;
        GStringLH_ctor_fd1b0(numberObject + 0xe);
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 4);
        (*(void (**)(void*, char*, void*))((char*)numberObject[4] + 0x68))(numberObject + 4, (char*)&environment->StringContext_pContext, (void*)prototype);
        return numberObject;
    }
    return result;
}
