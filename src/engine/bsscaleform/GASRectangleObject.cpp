// GASRectangleObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASRectangleObject.h
#include "types/GASRectangleObject.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140dac1e0_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140dac1e0_a0 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (low) (field of GASRectangleObject)
    unsigned char _pad_28[0x40];
    void* unk68;                        // 68
    void* unk70;                        // 70
};
}
struct GASEnvironment;
struct GASObject;
namespace {
// Struct_140dac1e0_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dac1e0_str {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dac1e0_str) == 0x14, "Struct_140dac1e0_str layout");
}
namespace {
// Struct_140dac1e0_env: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dac1e0_env {
    unsigned char _pad_0[0x4F8];
    void* StringManager;  // 4F8  src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140dac1e0_env) == 0x500, "Struct_140dac1e0_env layout");
}
namespace {
struct Obj;
}
extern "C" void* vtbl_141a32270[];
extern "C" void* vtbl_141a322b8[];
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(void* pool, const char* str, unsigned long long len, unsigned int flags);
extern "C" void GASStringNode_ReleaseNode(void* o);
extern "C" void GASValue_dtor(void* a);
extern "C" void* GASObject_ctor_10f50(GASObject* self, GASEnvironment* ctx);
extern "C" unsigned long long GASGlobalContext_GetPrototype(void* self, int key);

// sub_140dac1e0  name: GASRectangleObject::GetProperties  // src: LE_MAP (?GetProperties@GASRectangleObject@@QAEXPAVGASEnvironment@@AAV?$GRect@N@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.6 above the next one)
// sub_140dac1e0: GFx AS2 object constructor (sets vtables, prototype 0x1E, and "width"/"height" members)
void** GASRectangleObject::GetProperties(GASEnvironment* ctx) {
    SKD_FN(140dac1e0);
    void** self = (void**)this;  // src: GUESS (confidence: low) (read off the code: ctx -> GASEnvironment)
    char val[32];
    char flags;
    Struct_140dac1e0_str* str;

    GASObject_ctor_10f50((GASObject*)self, ctx);
    char** psc = (char**)&ctx->StringContext_pContext;
    self[0] = vtbl_141a32270;
    ((Struct_140dac1e0_a0*)self)->objectInterface = vtbl_141a322b8;
    ((Struct_140dac1e0_a0*)self)->unk68 = 0;
    ((Struct_140dac1e0_a0*)self)->unk70 = 0;

    unsigned long long proto = GASGlobalContext_GetPrototype(*psc, 0x1E);
    ((void(__fastcall*)(void**, char**, unsigned long long))((const GASObjectInterface_vtbl*)(((Struct_140dac1e0_a0*)self)->objectInterface))->Set__proto__)(self + 4, psc, proto);  // class: GUESS (confidence: medium) (read, not recorded)

    Struct_140dac1e0_env* env = (Struct_140dac1e0_env*)*psc;
    flags = 4;
    val[0] = 0xA;
    str = (Struct_140dac1e0_str*)GASStringManager_CreateConstStringNode(env->StringManager, "width", 5, 0);
    ++str->refCount;
    ((void(__fastcall*)(void**, char**, unsigned long long**, char*, char*))((const GASObjectInterface_vtbl*)(((Struct_140dac1e0_a0*)self)->objectInterface))->GASObjectInterface_0A)(  // class: GUESS (confidence: medium) (read, not recorded)
        self + 4, psc, (unsigned long long**)&str, val, &flags);
    if ((str->refCount += -1) == 0)
        GASStringNode_ReleaseNode(str);
    GASValue_dtor(val);

    Struct_140dac1e0_env* env2 = (Struct_140dac1e0_env*)*psc;
    flags = 4;
    val[0] = 0xA;
    str = (Struct_140dac1e0_str*)GASStringManager_CreateConstStringNode(env2->StringManager, "height", 6, 0);
    ++str->refCount;
    ((void(__fastcall*)(void**, char**, unsigned long long**, char*, char*))((const GASObjectInterface_vtbl*)(((Struct_140dac1e0_a0*)self)->objectInterface))->GASObjectInterface_0A)(  // class: GUESS (confidence: medium) (read, not recorded)
        self + 4, psc, (unsigned long long**)&str, val, &flags);
    if ((str->refCount += -1) == 0)
        GASStringNode_ReleaseNode(str);
    GASValue_dtor(val);

    return self;
}
