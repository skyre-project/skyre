// name: LoadVars_Load  // src: GUESS (confidence: medium) (type-check 0x1B, string arguments, then invokes an "onLoad" callback on the result)
// sub_140d87af0: GFx LoadVars.load method handler
#include "types/Struct_140da1da0.h"
#include "types/GASPagedStack_GASValue_32.h"
#include "types/Struct_140d5f5e0.h"
#include "types/GASFnCall.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d87af0_baseObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87af0_baseObj {
    unsigned char _pad_0[0x20];
    unsigned char objectPart[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d87af0_baseObj) == 0x28, "Struct_140d87af0_baseObj layout");
}

namespace {
// Struct_140d87af0_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87af0_env {
    unsigned char _pad_0[0x10];
    unsigned char stack[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87af0_env) == 0x18, "Struct_140d87af0_env layout");
}

// Opaque_140d87af0_buf1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d87af0_buf1;

// Opaque_140d87af0_pool: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d87af0_pool;

namespace {
// Struct_140d87af0_onLoadStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87af0_onLoadStr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d87af0_onLoadStr) == 0x18, "Struct_140d87af0_onLoadStr layout");
}

namespace {
// Struct_140d87af0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d87af0_slot {
    char type;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    char boolResult;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d87af0_slot) == 0x10, "Struct_140d87af0_slot layout");
}

namespace {
// Struct_140d87af0_str1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d87af0_str1 {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d87af0_str1) == 0x18, "Struct_140d87af0_str1 layout");
}

namespace {
struct Obj;
}

extern "C" void* DAT_143275ae0;

extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(GASPagedStack_GASValue_32* p);  // 140cf6b80
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned char GASLoadVarsProto_LoadVariables(char* a1, void* a2, unsigned long long* packedHandle);  // 140d87f70
extern "C" char GASAsBroadcaster_BroadcastMessage(void* environment, void* pthis, void* eventName, int argCount, int firstArgBottomIndex);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d87af0(GASFnCall* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(call, 0x1B)) {
        GASFnCall_ThisPtrError((char*)call, "LoadVars", 0, 0);
        return;
    }

    char* receiver = (char*)(*(int64_t*)&call->ThisPtr);
    long long ctx = (long long)(*(void**)&call->Env);
    Struct_140d87af0_baseObj* baseObj = (Struct_140d87af0_baseObj*)(receiver ? (receiver - 0x20) : nullptr);

    Struct_140d87af0_str1* str1 = 0;
    char* firstSlot = GASFnCall_Arg((char*)call, 0);
    GASValue_ToStringImpl(firstSlot, (long long*)&str1, ctx, -1, 0);

    Opaque_140d87af0_buf1* buf1 = nullptr;
    GString_ctor_fc860((void**)&buf1, (const char*)str1->text);

    if ((str1->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(str1));

    long long ctx2 = (long long)(*(void**)&call->Env);
    Struct_140d87af0_str1* str2 = 0;
    char* arg0_2 = GASFnCall_Arg((char*)call, 0);
    GASValue_ToStringImpl(arg0_2, (long long*)&str2, ctx2, -1, 0);

    unsigned long long buf2 = 0;
    GString_ctor_fc860(reinterpret_cast<void**>(&buf2), (const char*)str2->text);

    char* target = baseObj ? (char*)&baseObj->objectPart : nullptr;
    unsigned char ok = GASLoadVarsProto_LoadVariables((char*)(*(void**)&call->Env), target, &buf2);

    Struct_140d5f5e0* env = (Struct_140d5f5e0*)(*(void**)&call->Env);
    GASPagedStack_GASValue_32* stack = (GASPagedStack_GASValue_32*)((Struct_140d87af0_env*)env)->stack;
    stack->pCurrent += 0x20;
    if (static_cast<unsigned long long>((long long)stack->pCurrent) >= static_cast<unsigned long long>((long long)stack->pPageEnd))
        GASPagedStack_GASValue_32_PushPage(stack);

    Struct_140d87af0_slot* slot = (Struct_140d87af0_slot*)stack->pCurrent;
    slot->boolResult = ok;
    slot->type = 2;

    int idx = static_cast<int>(((long long)stack->pCurrent - (long long)stack->pPageStart) >> 5) + (env->unk38 << 5) - 0x20;
    Opaque_140d87af0_pool* pool = (Opaque_140d87af0_pool*)*reinterpret_cast<char**>((char*)&env->stringContext->unk4F8);
    Struct_140d87af0_onLoadStr* onLoadStr = (Struct_140d87af0_onLoadStr*)GASStringManager_CreateConstStringNode((char*)pool, "onLoad", 6, 0);
    ++onLoadStr->refCount;

    GASAsBroadcaster_BroadcastMessage(env, baseObj ? (char*)&baseObj->objectPart : nullptr, &onLoadStr, 1, idx);

    if ((onLoadStr->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(onLoadStr));

    GASValue_dtor(reinterpret_cast<char*>((long long)stack->pCurrent));
    stack->pCurrent -= 0x20;
    if (static_cast<unsigned long long>((long long)stack->pCurrent) < static_cast<unsigned long long>((long long)stack->pPageStart))
        GASPagedStack_GASValue_32_PopPage(stack);

    uintptr_t secondBufferBase = static_cast<uintptr_t>(buf2) & ~uintptr_t(3);
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(secondBufferBase + 8), -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        (*reinterpret_cast<void (**)(void*, uintptr_t)>(*reinterpret_cast<char**>(heap) + 0x60))(heap, secondBufferBase);
    }

    if ((str2->refCount)-- == 1)
        GASStringNode_ReleaseNode(reinterpret_cast<Obj*>(str2));

    uintptr_t firstBufferBase = reinterpret_cast<uintptr_t>(buf1) & ~uintptr_t(3);
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(firstBufferBase + 8), -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        (*reinterpret_cast<void (**)(void*, uintptr_t)>(*reinterpret_cast<char**>(heap) + 0x60))(heap, firstBufferBase);
    }
}
