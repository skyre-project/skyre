// name: GASColorTransformObject::GASColorTransformObject  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.904))
// sub_140da47c0: ctor -- base init, set vptrs at +0 and +0x20, init +0x68 member, lookup key from ctx+0xf0 and init +0x20 member.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a31270.h"
#include "global_names.h"

namespace {
// Struct_140da47c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da47c0_a1 {
    unsigned char _pad_0[0x68];
    unsigned char colorTransform[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da47c0_a1) == 0x70, "Struct_140da47c0_a1 layout");
}
extern "C" char DAT_141a31270[];
extern "C" char DAT_141a312b8[];
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" void** sub_140da47c0(GVClass_141a31270* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    ((void**)self)[0] = GASColorTransformObject_vftable;
    self->objectInterface = GASColorTransformObject_vftable_GASObjectInterface;
    GRenderer_Cxform_ctor((char*)((Struct_140da47c0_a1*)self)->colorTransform);
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)(void*)environment->StringContext_pContext, 0x10);
    GASObject_Set_proto(&self->objectInterface, (long long*)(void**)&environment->StringContext_pContext, (char*)protoObj);
    return (void**)self;
}
