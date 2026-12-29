// name: GASPointObject::GetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared bool GASPointObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140daf120: guard on a1->+0xF0->+0x4F0 qword; on match compute hypot of pair via sub_140daf2a0, sqrt, store to a4 via sub_140d0be80/be30, return 1; else tail-jump sub_140d12890.
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPointObject.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140daf120_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daf120_unkF0 {
    unsigned char _pad_0[0x4F0];
    unsigned long long unk4F0;  // 4F0
};
static_assert(sizeof(Struct_140daf120_unkF0) == 0x4F8, "Struct_140daf120_unkF0 layout");
}
extern "C" void GASPointObject_GetProperties_af2a0(char* a, char* b, double* c);  // 140daf2a0
extern "C" double crt_sqrt(double x);  // 1415a9a9e
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890

extern "C" char sub_140daf120(GASPointObject* a1, GASEnvironment* environment /* src: GUESS (medium) */, GASString* a3, GASValue* dst /* src: GUESS (medium) */) {
    if ((unsigned long long)a3->pNode != ((Struct_140daf120_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->unk4F0) {
        typedef char (*tailfn)(char*, char*);
        return ((tailfn)&GASObjectInterface_GetMember)((char*)a1, (char*)environment);
    }
    double v[2];
    GASPointObject_GetProperties_af2a0((char*)a1 - 0x20, (char*)environment, &v[0]);
    alignas(8) unsigned char v8_ff[0x20];  // frame_fix: retail frame object v8 (v8,v9), class 20
    typedef unsigned char v8_ff_t[8];
    v8_ff_t& v8 = *reinterpret_cast<v8_ff_t*>(v8_ff + 0x0);
    typedef double v9_ff_t;
    v9_ff_t& v9 = *reinterpret_cast<v9_ff_t*>(v8_ff + 0x8);
    v8[0] = 3;
    v9 = crt_sqrt(v[0] * v[0] + v[1] * v[1]);
    (void)v9;
    GASValue_assign((unsigned char*)dst, v8);
    GASValue_dtor((char*)v8);
    return 1;
}
