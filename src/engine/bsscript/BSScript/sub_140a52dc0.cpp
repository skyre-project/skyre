// name: BSScript::Internal::VirtualMachine::GetBoundObjectFromHandle  // src: GUESS (confidence: medium) (resolves a handle via the VM handle manager, looks up the bound object, and writes a Value output)
// Reconstruct sub_140a52dc0: VM object handle resolution and property binding
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a52dc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a52dc0_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52dc0_p) == 0x10, "Struct_140a52dc0_p layout");
}

namespace {
// Struct_140a52dc0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a52dc0_p_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52dc0_p_2) == 0x10, "Struct_140a52dc0_p_2 layout");
}

namespace {
// Struct_140a52dc0_bindTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a52dc0_bindTarget {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52dc0_bindTarget) == 0x10, "Struct_140a52dc0_bindTarget layout");
}

namespace {
struct Rec {};
struct Variant {
    uint64_t type;
    uint64_t val;
    __forceinline ~Variant();
};
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RefObj38 {
    volatile long refCount;
};

struct Ptr38 {
    RefObj38* p;
    __forceinline Ptr38() : p(nullptr) {}
    __forceinline ~Ptr38() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((__int64)p);
        }
    }
};

struct Ptr36 {
    RefObj38* p;
    __forceinline Ptr36(RefObj38* src) : p(nullptr) {
        if (src) {
            _InterlockedIncrement(&src->refCount);
            p = src;
        }
    }
    __forceinline ~Ptr36() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((__int64)p);
        }
    }
};

struct RecPtr {
    Rec* p;
    __forceinline RecPtr() : p(nullptr) {}
    __forceinline ~RecPtr() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct OutVal {
    uint64_t a;
    uint64_t b;
    __forceinline OutVal() {
        a = 0;
        *(uint32_t*)&a = 0;
        b = 0;
    }
    __forceinline ~OutVal() {
        BSScript_Variable_Cleanup(this);
    }
};
}

extern "C" OutVal* sub_140a52dc0(OutVal* out /* src: GUESS (high) */,
                                 void* objHandle /* src: GUESS (medium) */,
                                 char* vm /* src: GUESS (medium) */) {
    out->a = 0;
    *(uint32_t*)&out->a = 0;
    out->b = 0;
    if (!objHandle)
        return out;  // src: GUESS (low)

    Struct_140a52dc0_bindTarget* bindTarget;  // src: GUESS (low)
    {
        Ptr38 refGuard;  // src: GUESS (medium)
        bool gotRef = (*(bool (**)(char*, uint32_t, RefObj38**))(*(uint64_t*)vm + 0x50))(vm, 0x2D, &refGuard.p);  // src: GUESS (medium)
        if (gotRef) {
            bindTarget = (Struct_140a52dc0_bindTarget*)(refGuard.p ? (uint64_t)refGuard.p : 1ULL);
        } else {
            bindTarget = (Struct_140a52dc0_bindTarget*)(1ULL);
        }
    }

    // Reject handles below 0x10, types 0xB..0xF and odd values
    if ((uint32_t)(uint64_t)bindTarget < 0x10 || (uint32_t)((uint64_t)bindTarget - 0xB) <= 4 || ((uint64_t)bindTarget & 1) != 0)
        bindTarget = 0;

    RecPtr boundRec;  // src: GUESS (medium)
    char* handleMgr = (*(char* (**)(char*))(*(uint64_t*)vm + 0x168))(vm);  // src: GUESS (medium)
    uint64_t hnd = (*(uint64_t (**)(char*, uint32_t, void*))(*(uint64_t*)handleMgr + 0x20))(handleMgr, 0x2D, objHandle);  // src: GUESS (medium)
    bool found = (*(bool (**)(char*, uint64_t, uint64_t, Rec**))(*(uint64_t*)vm + 0xE0))(
        vm, hnd, bindTarget->name, &boundRec.p);

    if (found || (*(bool (**)(char*, uint64_t, Rec**))(*(uint64_t*)vm + 0xA8))(vm, (uint64_t)&bindTarget->name, &boundRec.p)) {
        if (!found && boundRec.p) {
            char* innerMgr = (*(char* (**)(char*))(*(uint64_t*)vm + 0x168))(vm);  // src: GUESS (medium)
            uint32_t tmpId = 0;  // src: GUESS (low)
            RefObj38* refObj = (RefObj38*)((Struct_140a52dc0_p*)boundRec.p)->typeInfo;  // src: GUESS (medium)
            Ptr36 refHold(refObj);  // src: GUESS (medium)
            if ((*(bool (**)(char*, char*, uint32_t*))(*(uint64_t*)vm + 0x68))(vm, (char*)((Struct_140a52dc0_p_2*)refHold.p)->name, &tmpId)) {
                void* ownerObj = (*(void* (**)(char*, uint32_t, void*))(*(uint64_t*)innerMgr + 0x20))(innerMgr, 0x2D, objHandle);  // src: GUESS (medium)
                if ((*(bool (**)(char*, uint32_t, void*))(*(uint64_t*)innerMgr + 8))(innerMgr, tmpId, ownerObj) ||
                    ownerObj == (*(void* (**)(char*))(*(uint64_t*)innerMgr + 0x18))(innerMgr)) {
                    BSScript__ObjectBindPolicy* bindTargetObj = (BSScript__ObjectBindPolicy*)(*(char* (**)(char*))(*(uint64_t*)vm + 0x178))(vm);  // src: GUESS (low)
                    bindTargetObj->BindObject(&boundRec.p, ownerObj);
                }
            }
        }
        if (boundRec.p) {
            {
                Variant tmpVal;  // src: GUESS (low)
                tmpVal.type = (uint64_t)bindTarget;
                tmpVal.val = 0;
                BSScript_Variable_Assign(out, &tmpVal);  // src: GUESS (low)
            }
            BSScript_Variable_FromObject_90830(out, &boundRec.p);  // src: GUESS (low)
        }
    }
    return out;  // src: GUESS (low)
}
