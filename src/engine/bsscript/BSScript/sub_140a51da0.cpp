// name: BSScript::Internal::VirtualMachine::ResolveBoundObject  // src: GUESS (confidence: low) (resolves a form/handle via virtual lookups, binds it via ObjectBindPolicy::BindObject, writes result)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140a51da0: resolves and attaches a script/form object from virtual table queries.
#include "types/Actor.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a51da0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a51da0_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a51da0_v8) == 0x10, "Struct_140a51da0_v8 layout");
}

namespace {
struct Rec;
struct Variant;
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

namespace {

struct Rec {
    char pad[8];
    volatile long* node;
};

struct Variant {
    unsigned long long v0;
    unsigned long long v1;

    __forceinline Variant(unsigned long long a) : v0(a), v1(0) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct OutGuard {
    unsigned long long* p;
    int flag;
    __forceinline OutGuard(unsigned long long* a) : p(a), flag(0) {
        *a = 0;
        *(unsigned int*)a = 0;
        a[1] = 0;
        flag = 1;
    }
    __forceinline ~OutGuard() {
        if (!flag) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

struct NodeRef {
    volatile long* p;
    __forceinline NodeRef() : p(nullptr) {}
    __forceinline ~NodeRef() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct FormRef {
    Rec* p;
    __forceinline FormRef() : p(nullptr) {}
    __forceinline ~FormRef() {
        Rec* r = p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a51da0(unsigned long long* object /* src: GUESS (low) */, Actor* actor, BSScript__IVirtualMachine* scriptIVirtualMachine) {
    OutGuard out_guard(object);
    if (!actor) {
        return object;
    }

    Struct_140a51da0_v8* handleRecord;
    {
        NodeRef handleHolder;
        bool ok = scriptIVirtualMachine->GetScriptObjectType2(0x3E, &handleHolder.p);
        volatile long* handleNode = handleHolder.p;
        if (ok) {
            unsigned long long tmp = 0;
            if (handleNode) {
                handleRecord = (Struct_140a51da0_v8*)handleNode;
                tmp = (unsigned long long)handleRecord;
            } else {
                *(unsigned int*)&tmp = 1;
                handleRecord = (Struct_140a51da0_v8*)tmp;
            }
        } else {
            unsigned long long tmp = 0;
            *(unsigned int*)&tmp = 1;
            handleRecord = (Struct_140a51da0_v8*)tmp;
        }
    }

    if ((unsigned int)(unsigned long long)handleRecord < 0x10 || (unsigned int)((unsigned long long)handleRecord - 0xB) <= 4 || ((unsigned long long)handleRecord & 1) != 0) {
        handleRecord = 0;
    }

    FormRef fref;
    char* policyOwner = (char*)scriptIVirtualMachine->GetObjectHandlePolicy1();
    void* actorHandle = (*(void* (**)(char*, unsigned int, long long))(*(char**)policyOwner + 0x20))(policyOwner, 0x3E, (long long)actor);
    if (!scriptIVirtualMachine->FindBoundObject((uint64_t)actorHandle, (const char*)(handleRecord->name), &fref.p)) {
        if (!scriptIVirtualMachine->CreateObject2(&handleRecord->name, &fref.p)) {
            goto LABEL_26;
        }
        if (!fref.p) {
            return object;
        }
        char* handlePolicy = (char*)scriptIVirtualMachine->GetObjectHandlePolicy1();
        unsigned int typeID = 0;
        {
            NodeRef nodeHolder;
            volatile long* node = fref.p->node;
            volatile long* curNode = nullptr;
            if (node) {
                curNode = node;
                _InterlockedIncrement(node);
                nodeHolder.p = node;
            }
            if (scriptIVirtualMachine->GetTypeIDForScriptObject((void*)(curNode + 2), &typeID)) {
                void* boundHandle = (*(void* (**)(char*, unsigned int, long long))(*(char**)handlePolicy + 0x20))(handlePolicy, 0x3E, (long long)actor);
                if ((*(bool (**)(char*, unsigned int, void*))(*(char**)handlePolicy + 0x8))(handlePolicy, typeID, boundHandle) ||
                    boundHandle == (*(void* (**)(char*))(*(char**)handlePolicy + 0x18))(handlePolicy)) {
                    BSScript__ObjectBindPolicy* scriptObjectBindPolicy = (BSScript__ObjectBindPolicy*)(scriptIVirtualMachine->GetObjectBindPolicy1());
                    scriptObjectBindPolicy->BindObject(&fref.p, boundHandle);
                }
            }
        }
    }

LABEL_26:
    if (fref.p) {
        {
            Variant var(((unsigned long long)handleRecord));
            BSScript_Variable_Assign(object, &var.v0);
        }
        BSScript_Variable_FromObject_90830(object, &fref.p);
    }

    return object;
}
