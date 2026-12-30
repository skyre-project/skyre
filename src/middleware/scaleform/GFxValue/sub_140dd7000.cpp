// name: GASButtonCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASButtonCtorFunction's vtable 141a38fe0 in the GFx 3.3.94 library)
// sub_140dd7000: allocate 0x70-byte object via ctx->+0xf0->+0x520 vtbl, init vtables/fields, return it (or 0)
#include "types/GASEnvironment.h"
#include "types/GVClass_141a38d00.h"

namespace {
// Struct_140dd7000_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd7000_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd7000_unkF0) == 0x528, "Struct_140dd7000_unkF0 layout");
}
extern "C" char DAT_141a38d00[];
extern "C" char DAT_141a38d48[];
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" GVClass_141a38d00* sub_140dd7000(long long a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* obj = ((Struct_140dd7000_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    GVClass_141a38d00* r = (GVClass_141a38d00*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 0x50))(obj, 0x70);
    if (r) {
        GASObject_ctor_10f50((void**)r, environment);
        *(void**)r = DAT_141a38d00;
        r->unk20 = DAT_141a38d48;
        r->weakProxy = 0;
        unsigned long long v = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 9);
        GASObject_Set_proto(&r->unk20, (long long*)&environment->StringContext_pContext, (char*)v);
        return r;
    }
    return r;
}
