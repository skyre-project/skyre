// name: GASRectangleObject::GetProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.601; declared void GASRectangleObject::GetProperties(GASEnvironment *,GRect<double> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Evaluates x/y/width/height from env into a 4-double rect at a3 (x, y, x+width, y+height).
#include "types/GASRectangleObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d16dc0.h"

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

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "x", 1, 0);
    ++((GASStringNode*)constStringNode)->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[0]);
    if (--((GASStringNode*)constStringNode)->RefCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "y", 1, 0);
    ++((GASStringNode*)constStringNode)->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[1]);
    if (--((GASStringNode*)constStringNode)->RefCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "width", 5, 0);
    ++((GASStringNode*)constStringNode)->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[2]);
    if (--((GASStringNode*)constStringNode)->RefCount == 0)
        GASStringNode_ReleaseNode(constStringNode);

    constStringNode = (Obj*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "height", 6, 0);
    ++((GASStringNode*)constStringNode)->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &constStringNode, vals[3]);
    if (--((GASStringNode*)constStringNode)->RefCount == 0)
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
