// name: GASBooleanCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASBooleanCtorFunction's vtable 141a33f20 in the GFx 3.3.94 library)
// Allocates a 0x70-byte object from a2's allocator, constructs it, and dispatches its +0x68 vfunc; returns it or null.
#include "types/GASEnvironment.h"
#include "types/GASBooleanObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140db6110_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db6110_unkF0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6110_unkF0) == 0x528, "Struct_140db6110_unkF0 layout");
}

namespace {
// Struct_140db6110_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db6110_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db6110_unk20) == 0x70, "Struct_140db6110_unk20 layout");
}

extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a33c40[];
extern "C" char DAT_141a33c88[];

extern "C" GASBooleanObject* sub_140db6110(void* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    void* obj = ((Struct_140db6110_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    GASBooleanObject* v = (GASBooleanObject*)(*(void* (**)(void*, int, int))(*(char**)obj + 0x50))(obj, 0x70, 0);
    if (v) {
        GASObject_ctor_10f50((void**)v, environment);
        v->Value = 0;
        *(void**)v = GASBooleanObject_vftable;
        v->unk20 = GASBooleanObject_vftable_GASObjectInterface;
        unsigned long long r = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 5);
        (*(void (**)(void*, void*, unsigned long long))((Struct_140db6110_unk20*)v->unk20)->unk68)(&v->unk20, &environment->StringContext_pContext, r);
        return v;
    }
    return v;
}
