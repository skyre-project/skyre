// name: BSScript::Internal::CreateVarFromValue<BGSLocation>  // src: FO4_PDB (order: between 140a16d00 and 140a17270; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 553, here 684)
// Reconstruct sub_140a16fc0: resolves a property/variable variant from a script object by name.
#include "types/MemoryManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BGSLocation.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_flag_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_flag_out {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a16fc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a16fc0_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a16fc0_p) == 0x10, "Struct_140a16fc0_p layout");
}

namespace {
// Struct_140a16fc0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a16fc0_key {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a16fc0_key) == 0x10, "Struct_140a16fc0_key layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {

struct RefNode {
    volatile long refCount;
    uint32_t pad;
    uint64_t val;

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
    ~RefNode() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }
};

struct RefPtr {
    RefNode* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            p->Release();
        }
    }
};

struct VarTemp {
    unsigned long long d[2];
    __forceinline VarTemp(uint64_t v) {
        d[0] = v;
        d[1] = 0;
    }
    __forceinline ~VarTemp() {
        BSScript_Variable_Cleanup(this);
    }
};

struct RecPtr {
    long long p;
    __forceinline RecPtr() : p(0) {}
    __forceinline ~RecPtr() {
        long long v = p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((void*)v);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

struct OutGuard {
    unsigned long long* out;
    int flag;
    __forceinline OutGuard(unsigned long long* o) : out(o), flag(0) {
        out[0] = 0;
        *(unsigned int*)out = 0;
        ((Struct_flag_out*)out)->unk08 = 0;
        flag = 1;
    }
    __forceinline ~OutGuard() {
        if (!flag) {
            BSScript_Variable_Cleanup(out);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a16fc0(unsigned long long* out /* src: GUESS (high) */, BGSLocation* name /* src: GUESS (medium) */, unsigned long long* obj /* src: GUESS (medium) */) {
    OutGuard outGuard(out);
    if (!name) {
        return out;
    }

    Struct_140a16fc0_key* key;  // src: GUESS (low) resolved variant id, becomes the lookup key
    {
        RefPtr sp;
        bool ok = ((bool(__fastcall*)(void*, uint32_t, RefNode**))((const BSScript__IVirtualMachine_vtbl*)(*obj))->GetScriptObjectType2)(obj, 0x68, &sp.p);  // class: GUESS (confidence: medium) (read, not recorded)
        if (ok) {
            uint64_t tmp = 0;
            if (sp.p) {
                tmp = (uint64_t)sp.p;
            } else {
                *(uint32_t*)&tmp = 1;
            }
            key = (Struct_140a16fc0_key*)tmp;
        } else {
            uint64_t tmp = 0;
            *(uint32_t*)&tmp = 1;
            key = (Struct_140a16fc0_key*)tmp;
        }
    }

    // Small ids and ids with low bit set are treated as invalid.
    if ((uint32_t)(uint64_t)key < 0x10 || (uint32_t)((uint64_t)key - 0xB) <= 4 || ((uint8_t)(uint64_t)key & 1) != 0) {
        key = 0;
    }

    RecPtr rec;
    void* mgr = ((void*(__fastcall*)(void*))((const BSScript__IVirtualMachine_vtbl*)(*obj))->GetObjectHandlePolicy1)(obj);  // src: GUESS (medium) script manager; class: GUESS (confidence: medium) (read, not recorded)
    void* hashKey = ((void*(__fastcall*)(void*, uint32_t, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)mgr)->GetHandleForObject)(mgr, 0x68, name);  // src: GUESS (low) name hash; class: GUESS (confidence: medium) (read, not recorded)

    bool found = ((bool(__fastcall*)(void*, void*, uint64_t, long long*))((const BSScript__IVirtualMachine_vtbl*)(*obj))->FindBoundObject)(  // class: GUESS (confidence: medium) (read, not recorded)
        obj, hashKey, key->name, &rec.p);

    if (found || ((bool(__fastcall*)(void*, uint64_t, long long*))((const BSScript__IVirtualMachine_vtbl*)(*obj))->CreateObject2)(obj, (uint64_t)&key->name, &rec.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (!found) {
            if (!rec.p) {
                return out;
            }
            unsigned long long* altMgr = (unsigned long long*)((void*(__fastcall*)(void*))((const BSScript__IVirtualMachine_vtbl*)(*obj))->GetObjectHandlePolicy1)(obj);  // src: GUESS (low) second manager; class: GUESS (confidence: medium) (read, not recorded)
            uint32_t slotIndex = 0;  // src: GUESS (low) out index from lookup
            {
                RefPtr refHolder;
                RefNode* raw = (RefNode*)((Struct_140a16fc0_p*)rec.p)->typeInfo;
                if (raw) {
                    _InterlockedIncrement(&raw->refCount);
                    refHolder.p = raw;
                }
                if (((bool(__fastcall*)(void*, void*, uint32_t*))((const BSScript__IVirtualMachine_vtbl*)(*obj))->GetTypeIDForScriptObject)(  // class: GUESS (confidence: medium) (read, not recorded)
                        obj, &refHolder.p->val, &slotIndex)) {  // src: GUESS (confidence: low) (read off the code: member none)
                    void* altKey = ((void*(__fastcall*)(void*, uint32_t, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(*altMgr))->GetHandleForObject)(  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        altMgr, 0x68, name);  // src: GUESS (low) alternate name hash
                    if (((bool(__fastcall*)(void*, uint32_t, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(*altMgr))->HandleIsType)(altMgr, slotIndex, altKey) ||  // class: GUESS (confidence: medium) (read, not recorded)
                        altKey == ((void*(__fastcall*)(void*))((const BSScript__IObjectHandlePolicy_vtbl*)(*altMgr))->EmptyHandle)(altMgr)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)((char*(__fastcall*)(void*))((const BSScript__IVirtualMachine_vtbl*)(*obj))->GetObjectBindPolicy1)(obj);  // src: GUESS (low) binding policy; class: GUESS (confidence: medium) (read, not recorded)
                        binder->BindObject(&rec.p, altKey);  // src: GUESS (low)
                    }
                }
            }
        }
        if (rec.p) {
            {
                VarTemp vt(((uint64_t)key));
                BSScript_Variable_Assign(out, vt.d);
            }
            BSScript_Variable_FromObject_90830(out, &rec.p);
        }
    }

    return out;
}
