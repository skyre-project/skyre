// name: GASRectangleObject::GetProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.601; declared void GASRectangleObject::GetProperties(GASEnvironment *,GRect<double> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Evaluates x/y/width/height from env into a 4-double rect at a3 (x, y, x+width, y+height).
#include "types/GASRectangleObject.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d16dc0.h"

namespace {
// Struct_140da8cf0_unkF0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140da8cf0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140da8cf0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da8cf0_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da8cf0_v20) == 0x14, "Struct_140da8cf0_v20 layout");
}
struct Obj;
struct Val;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void sub_140da8cf0(GASRectangleObject* self, GASEnvironment* env /* src: GUESS (medium) */, double* out /* src: GUESS (medium) */) {
    char* unkF0 = (char*)(Struct_140db5180**)&env->StringContext_pContext;
    char vals[4][32];  // retail: one array (x, y, width, height), destroyed back to front
    Obj* constStringNode;
    unsigned long long numberBits;
    char* unk20 = (char*)&self->objectInterface;
    vals[0][0] = 0;
    vals[1][0] = 0;
    vals[2][0] = 0;
    vals[3][0] = 0;

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da8cf0_unkF0*)(*(char**)unkF0))->stringManager, "x", 1, 0);
    ++((Struct_140da8cf0_v20*)constStringNode)->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[0]);
    if (--((Struct_140da8cf0_v20*)constStringNode)->refCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da8cf0_unkF0*)(*(char**)unkF0))->stringManager, "y", 1, 0);
    ++((Struct_140da8cf0_v20*)constStringNode)->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[1]);
    if (--((Struct_140da8cf0_v20*)constStringNode)->refCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da8cf0_unkF0*)(*(char**)unkF0))->stringManager, "width", 5, 0);
    ++((Struct_140da8cf0_v20*)constStringNode)->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[2]);
    if (--((Struct_140da8cf0_v20*)constStringNode)->refCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode(((Struct_140da8cf0_unkF0*)(*(char**)unkF0))->stringManager, "height", 6, 0);
    ++((Struct_140da8cf0_v20*)constStringNode)->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[3]);
    if (--((Struct_140da8cf0_v20*)constStringNode)->refCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    double h = GASValue_ToNumber((Val*)vals[3], (char*)env);
    double w = GASValue_ToNumber((Val*)vals[2], (char*)env);
    double y = GASValue_ToNumber((Val*)vals[1], (char*)env);
    double x = GASValue_ToNumber((Val*)vals[0], (char*)env);
    out[0] = x;
    out[1] = y;
    out[2] = w + x;
    out[3] = h + y;

    char* p = (char*)vals + sizeof(vals);
    unsigned i = 4;
    do {
        p -= 0x20;
        GASValue_dtor(p);
        --i;
    } while (i);
}
