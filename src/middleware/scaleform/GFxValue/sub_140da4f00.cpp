// name: GASColorTransformCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASColorTransformCtorFunction's vtable 141a31550 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASEnvironment.h"
#include "types/GVClass_141a31270.h"
#include "global_names.h"

namespace {
// Struct_140da4f00_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da4f00_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da4f00_unkF0) == 0x528, "Struct_140da4f00_unkF0 layout");
}

namespace {
// Struct_140da4f00_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da4f00_v4 {
    unsigned char _pad_0[0x68];
    unsigned char colorTransform[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da4f00_v4) == 0x70, "Struct_140da4f00_v4 layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" char DAT_141a31270[];
extern "C" char DAT_141a312b8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140da4f00(void* self, GASEnvironment* environment) {
    char* mgr = ((Struct_140da4f00_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    char* result = (char*)(*(void* (**)(void*, unsigned int, int))(*(char**)mgr + 0x50))(mgr, 0x88, 0);
    GVClass_141a31270* colorTransform = (GVClass_141a31270*)result;
    if (result) {
        GASObject_ctor_10f50((void**)colorTransform, environment);
        *(void**)colorTransform = GASColorTransformObject_vftable;
        colorTransform->objectInterface = GASColorTransformObject_vftable_GASObjectInterface;
        GRenderer_Cxform_ctor((char*)((Struct_140da4f00_v4*)colorTransform)->colorTransform);
        char* ref = (char*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x10);
        GASObject_Set_proto(&colorTransform->objectInterface, (long long*)&environment->StringContext_pContext, ref);
        return (char*)colorTransform;
    }
    return result;
}
