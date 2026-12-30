// name: GASAsBroadcasterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASAsBroadcasterCtorFunction's vtable 141a349a0 in the GFx 3.3.94 library)
// sub_140db92c0: allocate 0x68-byte object, init via sub_140d10f50, set vptrs, call slot +0x68 on sub-object at +0x20
#include "types/Struct_140d16ab0.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a346c0.h"
#include "global_names.h"

namespace {
// Struct_140db92c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db92c0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db92c0_unk20) == 0x70, "Struct_140db92c0_unk20 layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a346c0[];
extern "C" char DAT_141a34708[];

extern "C" GVClass_141a346c0* sub_140db92c0(void* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    Struct_140d16ab0* f0 = (Struct_140d16ab0*)(*(int64_t*)&environment->StringContext_pContext);
    char* alloc = (char*)f0->heap;
    GVClass_141a346c0* r = (GVClass_141a346c0*)(*(void* (**)(void*, int))(*(char**)alloc + 0x50))(alloc, 0x68);
    if (!r)
        return r;
    GASObject_ctor_10f50((void**)r, environment);
    *(void**)r = GASAsBroadcaster_vftable;
    r->objectInterface = GASAsBroadcaster_vftable_GASObjectInterface;
    unsigned long long v = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x13);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140db92c0_unk20*)r->objectInterface)->unk68)(&r->objectInterface, (char*)&environment->StringContext_pContext, v);
    return r;
}
