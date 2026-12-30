// name: GASExternalInterfaceCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASExternalInterfaceCtorFunction's vtable 141a36470 in the GFx 3.3.94 library)
// Allocates a 0x68-byte object via vfunc+0x50 of ctx->+0xF0->+0x520, runs its init, and returns it (or null).
#include "types/Struct_140d16ab0.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a36190[];
extern "C" char DAT_141a361d8[];
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void* sub_140dc2a00(void* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    Struct_140d16ab0* p = (Struct_140d16ab0*)(*(int64_t*)&environment->StringContext_pContext);
    void* obj = p->unk520;
    void** r = (void**)(*(void* (**)(void*, int, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
    if (r) {
        GASObject_ctor_10f50(r, environment);
        r[0] = GASExternalInterface_vftable;
        r[4] = GASExternalInterface_vftable_GASObjectInterface;
        char* v = (char*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x1c);
        GASObject_Set_proto(r + 4, (long long*)&environment->StringContext_pContext, v);
        return r;
    }
    return r;
}
