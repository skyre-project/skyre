// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: low) (resolves a named property via context vtable, binds object into Variant out, releases refs)
// sub_140a09560: cloned from sub_1409e88d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a09560: resolve a typed property of a2 through the script/type context a3 and
// store the (tagged value, object) result into out (a1); queues a stray object for release.
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__Object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a09560_tag: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a09560_tag {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09560_tag) == 0x10, "Struct_140a09560_tag layout");
}

namespace {
// Struct_140a09560_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a09560_obj {
    long _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_140a09560_obj) == 0x10, "Struct_140a09560_obj layout");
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

// out receives the zeroed result; key is the lookup key, ctx the script/type context
extern "C" unsigned long long* sub_140a09560(unsigned long long* out /* src: GUESS (medium) */,
                                             char* key /* src: GUESS (medium) */,
                                             char* ctx /* src: GUESS (medium) */) {
    unsigned long long* retv = out;  // src: GUESS (medium)
    out[0] = 0;
    *(unsigned*)out = 0;
    out[1] = 0;
    if (!key)
        return retv;

    volatile long* ref = 0;  // src: GUESS (low)
    bool got = (*(char (**)(char*, int, volatile long**))(*(char**)ctx + 0x50))(ctx, 0x3e, &ref);
    volatile long* refCopy = ref;  // src: GUESS (low)
    unsigned long long tag;  // src: GUESS (low)
    if (got) {
        if (ref)
            tag = (unsigned long long)ref;
        else
            tag = 1;
    } else {
        tag = 1;
    }
    // release the temporary ref taken above; last reference frees it
    if (refCopy && _InterlockedExchangeAdd(refCopy, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCopy);
        operator_delete_sized((void*)refCopy, 0x38);
    }
    unsigned tagLow = tag;  // src: GUESS (medium)
    if (tagLow < 0x10 || (tagLow - 0xb) <= 4 || (tagLow & 1))
        tag = 0;

    ScriptBoundObjectRef* result = 0;  // src: GUESS (medium)
    char* typeInfo = (*(char* (**)(char*))(*(char**)ctx + 0x168))(ctx);  // src: GUESS (low)
    char* propHandle = (*(char* (**)(char*, int, char*))(*(char**)typeInfo + 0x20))(typeInfo, 0x3e, key);  // src: GUESS (low)
    if (!(*(char (**)(char*, char*, void*, char**))(*(char**)ctx + 0xe0))(ctx, propHandle, ((Struct_140a09560_tag*)tag)->name, (char**)&result) &&
        (*(char (**)(char*, unsigned long long, char**))(*(char**)ctx + 0xa8))(ctx, tag + 8, (char**)&result)) {
        if (result) {
            char* ctxAlt = (*(char* (**)(char*))(*(char**)ctx + 0x168))(ctx);  // src: GUESS (low)
            unsigned slotIndex = 0;  // src: GUESS (low)
            volatile Struct_140a09560_obj* obj = 0;  // src: GUESS (low)
            volatile long* inner = (volatile long*)result->object;
            if (inner) {
                obj = (Struct_140a09560_obj*)inner;
                _InterlockedIncrement(inner);
            }
            if ((*(char (**)(char*, void*, unsigned*))(*(char**)ctx + 0x68))(ctx, (char*)&obj->name, &slotIndex)) {
                char* propKey = (*(char* (**)(char*, int, char*))(*(char**)ctxAlt + 0x20))(ctxAlt, 0x3e, key);  // src: GUESS (low)
                if ((*(char (**)(char*, unsigned, char*))(*(char**)ctxAlt + 8))(ctxAlt, slotIndex, propKey) ||
                    propKey == (*(char* (**)(char*))(*(char**)ctxAlt + 0x18))(ctxAlt)) {
                    BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(*(char* (**)(char*))(*(char**)ctx + 0x178))(ctx);  // src: GUESS (low)
                    bindTarget->BindObject(&result, propKey);
                }
            }
            // drop the extra reference taken on inner
            if (obj && _InterlockedExchangeAdd(&obj->_refCount, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)inner);
                operator_delete_sized((void*)inner, 0x38);
            }
        }
    }
    if (result) {
        Tmp tmp;  // src: GUESS (medium)
        tmp.a = tag;
        tmp.b = 0;
        BSScript_Variable_Assign(out, &tmp);
    }
    if (result)
        BSScript_Variable_FromObject_90830(out, &result);
    BSScript__Object* stray = (BSScript__Object*)result;  // src: GUESS (low)
    // stray object: release it and hand it to the deferred-free list
    if (stray && !stray->DecRef()) {
        stray->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(stray, 0);
    }
    return retv;
}
