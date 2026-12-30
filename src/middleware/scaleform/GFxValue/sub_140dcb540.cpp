// name: GASSharedObjectProto::Flush  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 1 matched callees agree; declared static void GASSharedObjectProto::Flush(GASFnCall const &))
// Reconstructs sub_140dcb540 (SharedObject size getter)
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d67b60.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140dcb540_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcb540_obj {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcb540_obj) == 0x28, "Struct_140dcb540_obj layout");
}

namespace {
// Struct_140dcb540_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcb540_target {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcb540_target) == 0x28, "Struct_140dcb540_target layout");
}

namespace {
// Struct_140dcb540_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcb540_str {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcb540_str) == 0x14, "Struct_140dcb540_str layout");
}

namespace {
struct Obj {};
}

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890

extern "C" char off_141A37BC8[];
extern "C" char off_141A23598[];

namespace {
struct Visitor {
    void* vtbl;
    void* vm;
    uint64_t count;
};
}

extern "C" void sub_140dcb540(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x2C)) {
        GASFnCall_ThisPtrError((char*)fnCall, "SharedObject", 0, 0);
        return;
    }

    char* p = (char*)fnCall->ThisPtr;
    Struct_140dcb540_obj* obj = (Struct_140dcb540_obj*)(p ? (p - 0x20) : nullptr);
    if (!obj) {
        return;
    }

    GASEnvironment* vm = fnCall->Env;
    char val[48];
    val[0] = 0;

    GASGlobalContext* strMgr = vm->StringContext_pContext;
    char* pool = (char*)(void*)strMgr->StringManager;
    Struct_140dcb540_str* str = (Struct_140dcb540_str*)GASStringManager_CreateConstStringNode(pool, "data", 4, 0);
    ++str->refCount;

    ((void(__fastcall*)(char*, char*, unsigned long long**, char*))GASObjectInterface_GetMember)((char*)&obj->objectInterface, (char*)vm, (unsigned long long**)&str, val);

    if (--str->refCount == 0) {
        GASStringNode_ReleaseNode((Obj*)str);
    }

    Struct_140dcb540_target* target = (Struct_140dcb540_target*)GASValue_ToObject(val, (char*)vm);

    Visitor vis;
    vis.vtbl = off_141A37BC8;
    vis.vm = vm;
    vis.count = 0;

    char* t = (char*)&target->objectInterface;
    (*(void(__fastcall**)(char*, char*, Visitor*, uint64_t, uint64_t))(*(uint64_t*)t + 0x40))(
        t,
        (char*)&(Struct_140d67b60*)vm->StringContext_pContext,
        &vis,
        0,
        0);

    uint32_t res = vis.count;
    vis.vtbl = off_141A23598;
    GASValue_dtor(val);

    GASValue* out = fnCall->Result;
    if (out->T >= 5) {
        GASValue_DropRefs((unsigned char*)out);
    }
    out->T = 4;
    *(unsigned int*)&out->payload = res;
}
