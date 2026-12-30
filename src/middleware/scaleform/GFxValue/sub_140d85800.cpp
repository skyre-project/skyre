// name: GASMovieClipLoaderCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASMovieClipLoaderCtorFunction's vtable 141a2e6c8 in the GFx 3.3.94 library)
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2e370.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d85800_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85800_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85800_unkF0) == 0x528, "Struct_140d85800_unkF0 layout");
}

namespace {
// Struct_140d85800_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85800_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d85800_unk20) == 0x70, "Struct_140d85800_unk20 layout");
}

extern "C" char DAT_141a2e370[];
extern "C" char DAT_141a2e3e0[];
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(GASObject* self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(char* a, char* b);  // 140db95c0

extern "C" GVClass_141a2e370* sub_140d85800(char* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* obj = ((Struct_140d85800_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    GVClass_141a2e370* v = (GVClass_141a2e370*)(*(char* (**)(char*, int, int))(*(char**)obj + 0x50))(obj, 0x70, 0);
    if (v) {
        GASObject_ctor_10f50(v, environment);
        *(char**)v = GASMovieClipLoader_vftable;
        v->objectInterfaceVtable = GASMovieClipLoader_vftable_GASObjectInterface;
        v->progressByPath = 0;
        unsigned long long r = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x1d);
        (*(void (**)(char*, char*, unsigned long long))((Struct_140d85800_unk20*)v->objectInterfaceVtable)->unk68)((char*)&v->objectInterfaceVtable, (char*)&environment->StringContext_pContext, r);
        GASAsBroadcaster_InitializeInstance_b95c0((char*)&environment->StringContext_pContext, (char*)&v->objectInterfaceVtable);
        return v;
    }
    return v;
}
