// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: medium) (resolves a named property via type-manager lookups, binds the object, and writes a Variant result in)
// sub_1409e88d0: resolve a typed property of a2 through the script/type context a3 and
// store the (tagged value, object) result into out (a1); queues a stray object for release.
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409e88d0_tag: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e88d0_tag {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e88d0_tag) == 0x10, "Struct_1409e88d0_tag layout");
}

namespace {
// Struct_1409e88d0_innerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e88d0_innerRef {
    long _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1409e88d0_innerRef) == 0x10, "Struct_1409e88d0_innerRef layout");
}

extern "C" void BSScript_Variable_Cleanup(void* tmp);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* out, void* tmp);  // 141491b00
extern "C" void BSScript_Variable_FromObject_90830(void* out, void* pp);  // 141490830
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Tmp {
    unsigned long long a;
    unsigned long long b;
    ~Tmp() { BSScript_Variable_Cleanup(this); }
};
}

extern "C" unsigned long long* sub_1409e88d0(unsigned long long* out /* src: GUESS (high) */, Actor* key /* src: GUESS (low) */, BSScript__IVirtualMachine* ctx /* src: GUESS (medium) */) {
    unsigned long long* retv = out;  // src: GUESS (high)
    out[0] = 0;
    *(unsigned*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!key)
        return retv;

    volatile long* ref = 0;
    bool got = (char)ctx->GetScriptObjectType2(0x3e, &ref);
    volatile long* held = ref;  // src: GUESS (low)
    unsigned long long tag;  // src: GUESS (medium)
    if (got) {
        if (ref)
            tag = (unsigned long long)ref;
        else
            tag = 1;
    } else {
        tag = 1;
    }
    if (held && _InterlockedExchangeAdd(held, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)held);
        operator_delete_sized((void*)held, 0x38);
    }
    unsigned tagLow = tag;  // src: GUESS (medium)
    if (tagLow < 0x10 || (tagLow - 0xb) <= 4 || (tagLow & 1))
        tag = 0;

    ScriptBoundObjectRef* resolved = 0;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* typeMgr = (BSScript__IObjectHandlePolicy*)ctx->GetObjectHandlePolicy1();  // src: GUESS (low)
    char* propKey = (char*)typeMgr->GetHandleForObject(0x3e, key);  // src: GUESS (low)
    if (!ctx->FindBoundObject((uint64_t)propKey, (const char*)(((Struct_1409e88d0_tag*)tag)->name), &resolved) &&
        ctx->CreateObject2((void*)&((Struct_1409e88d0_tag*)tag)->name, &resolved)) {
        if (resolved) {
            BSScript__IObjectHandlePolicy* innerCtx = (BSScript__IObjectHandlePolicy*)ctx->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned index = 0;  // src: GUESS (low)
            volatile Struct_1409e88d0_innerRef* innerRef = 0;  // src: GUESS (low)
            volatile long* innerObj = (volatile long*)resolved->object;  // src: GUESS (low)
            if (innerObj) {
                innerRef = (Struct_1409e88d0_innerRef*)innerObj;
                _InterlockedIncrement(innerObj);
            }
            if (ctx->GetTypeIDForScriptObject((char*)&innerRef->name, &index)) {
                char* entry = (char*)innerCtx->GetHandleForObject(0x3e, key);  // src: GUESS (low)
                if (innerCtx->HandleIsType(index, (uint64_t)entry) ||
                    entry == (char*)innerCtx->EmptyHandle()) {
                    BSScript__ObjectBindPolicy* slot = (BSScript__ObjectBindPolicy*)(ctx->GetObjectBindPolicy1());  // src: GUESS (low)
                    slot->BindObject(&resolved, entry);
                }
            }
            if (innerRef && _InterlockedExchangeAdd(&innerRef->_refCount, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)innerObj);
                operator_delete_sized((void*)innerObj, 0x38);
            }
        }
    }
    if (resolved) {
        Tmp tmp;
        tmp.a = tag;
        tmp.b = 0;
        BSScript_Variable_Assign(out, &tmp);
    }
    if (resolved)
        BSScript_Variable_FromObject_90830(out, &resolved);
    BSScript__Object* finalObj = (BSScript__Object*)resolved;  // src: GUESS (medium)
    if (finalObj && !finalObj->DecRef()) {
        finalObj->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(finalObj, 0);
    }
    return retv;
}
