// name: GFxObject_GetPointProperties_140daefc0  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.760))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140daefc0: fill two temps via vtable +0x58, read two doubles into a3[0..1], destroy temps in reverse.
#include "types/Struct_140dad2b0.h"
#include "types/GVClass_141a327d8.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140daefc0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daefc0_v6 {
    unsigned char _pad_0[0x418];
    unsigned char xName[0x8];  // 418  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daefc0_v6) == 0x420, "Struct_140daefc0_v6 layout");
}

namespace {
// Struct_140daefc0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daefc0_unkF0 {
    unsigned char _pad_0[0x420];
    unsigned char yName[0x8];  // 420  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daefc0_unkF0) == 0x428, "Struct_140daefc0_unkF0 layout");
}
struct Val;
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" double GASValue_ToNumber(Val* v, GASEnvironment* env);  // 140d0e090

extern "C" void sub_140daefc0(GASEnvironment* environment, GVClass_141a327d8* object /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    char vals[2][32];  // retail: ONE array rsp+0x20 .. +0x60, destroyed back to front (+96 lea rdi,[rsp+0x60])
    char* objectInterface = (char*)&object->objectInterface;
    Struct_140dad2b0* unk20 = (Struct_140dad2b0*)object->objectInterface;
    Struct_140daefc0_v6* globalContext = (Struct_140daefc0_v6*)(*(int64_t*)&environment->StringContext_pContext);
    vals[0][0] = 0;
    vals[1][0] = 0;
    (((void (*)(char*, char*, char*, char*))unk20->unk58))(objectInterface, (char*)&environment->StringContext_pContext, (char*)&globalContext->xName, vals[0]);
    (*(void (**)(char*, char*, char*, char*))(*(char**)objectInterface + 0x58))(objectInterface, (char*)&environment->StringContext_pContext, (char*)((Struct_140daefc0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->yName, vals[1]);
    double pointY = GASValue_ToNumber((Val*)vals[1], environment);
    out[0] = GASValue_ToNumber((Val*)vals[0], environment);
    out[1] = pointY;
    char* cursor = (char*)vals + sizeof(vals);
    int remaining = 2;
    do {
        cursor -= 0x20;
        GASValue_dtor(cursor);
        --remaining;
    } while (remaining);
}
