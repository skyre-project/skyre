// name: GASColorCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASColorCtorFunction's vtable 141a30b40 in the GFx 3.3.94 library)
// sub_140da0370: allocate a 0x70-byte object via vtbl+0x50, init vptrs/fields, run ctor helpers, return it.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GVClass_141a30860.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_141a30860[];
extern "C" char DAT_141a308a8[];

extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GVClass_141a30860* sub_140da0370(void* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* obj = (char *)environment->StringContext_pContext->pHeap;
    GVClass_141a30860* d = (GVClass_141a30860*)(*(void* (**)(void*, int))(*(char**)obj + 0x50))(obj, 0x70);
    if (d) {
        GASObject_ctor_10f50((void**)d, environment);
        *(void**)d = GASColorObject_vftable;
        d->unk20 = GASColorObject_vftable_GASObjectInterface;
        d->targetProxy = 0;
        char* ref = (char*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0xb);
        GASObject_Set_proto(&d->unk20, (long long*)&environment->StringContext_pContext, ref);
        return d;
    }
    return d;
}
