// name: GASSharedObjectProto::Flush  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 1 matched callees agree; declared static void GASSharedObjectProto::Flush(GASFnCall const &))
// Reconstructs sub_140dcb540 (SharedObject size getter)
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <stddef.h>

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
    GASObject* obj = (GASObject*)(p ? (p - 0x20) : nullptr);
    if (!obj) {
        return;
    }

    GASEnvironment* vm = fnCall->Env;
    char val[48];
    val[0] = 0;

    GASGlobalContext* strMgr = vm->StringContext_pContext;
    char* pool = (char*)(void*)strMgr->StringManager;
    GASStringNode* str = (GASStringNode*)GASStringManager_CreateConstStringNode(pool, "data", 4, 0);
    ++(*(unsigned int*)&str->RefCount);

    ((void(__fastcall*)(char*, char*, unsigned long long**, char*))GASObjectInterface_GetMember)((char*)&obj->objectInterfaceVtable, (char*)vm, (unsigned long long**)&str, val);

    if (--(*(unsigned int*)&str->RefCount) == 0) {
        GASStringNode_ReleaseNode((Obj*)str);
    }

    GASObject* target = (GASObject*)GASValue_ToObject(val, (char*)vm);

    Visitor vis;
    vis.vtbl = off_141A37BC8;
    vis.vm = vm;
    vis.count = 0;

    char* t = (char*)&target->objectInterfaceVtable;
    (*(void(__fastcall**)(char*, char*, Visitor*, uint64_t, uint64_t))(*(uint64_t*)t + 0x40))(
        t,
        (char*)&(GASGlobalContext*)vm->StringContext_pContext,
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
