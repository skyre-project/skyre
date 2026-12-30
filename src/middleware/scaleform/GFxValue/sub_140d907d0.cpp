// name: GASTextFieldCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASTextFieldCtorFunction's vtable 141a2fa10 in the GFx 3.3.94 library)
// sub_140d907d0: allocate 0x78-byte object via MM vtable, construct it, init vptrs and fields, bind to ctx.
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include "types/GASTextFieldObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];

extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" GASTextFieldObject* sub_140d907d0(long long a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    Struct_140d12200* obj = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
    char* mm = (char*)obj->unk520;
    GASTextFieldObject* r = (GASTextFieldObject*)(*(void* (**)(void*, int, int))(*(char**)mm + 0x50))(mm, 0x78, 0);
    if (r) {
        GASObject_ctor_10f50((void**)r, environment);
        (*(void**)r) = GASTextFieldObject_vftable;
        r->unk20 = GASTextFieldObject_vftable_GASObjectInterface;
        r->pTextField = 0;
        r->pIMECompositionStringStyles = 0;
        char* ref = (char*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0xA);
        GASObject_Set_proto(&r->unk20, (long long*)&environment->StringContext_pContext, ref);
        return r;
    }
    return r;
}
