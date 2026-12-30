// name: BSScript::Internal::VirtualMachine::GetOrBindObject  // src: GUESS (confidence: low) (looks up a type-0x16 object by key, binds it via ObjectBindPolicy::BindObject, and writes the result)
// sub_1409e9640: resolves a type-22 resource via the archive/stream manager, validates its header, and populates the output variant/handle pair.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409e9640_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e9640_rec {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e9640_rec) == 0x10, "Struct_1409e9640_rec layout");
}

namespace {
// Struct_1409e9640_resKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e9640_resKey {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e9640_resKey) == 0x10, "Struct_1409e9640_resKey layout");
}

// Opaque_1409e9640_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e9640_key;

namespace {
struct Rec;
struct Variant {
    unsigned long long a;
    unsigned long long b;
};
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct RefObj {
    volatile long rc;
    unsigned pad;
    unsigned long long payload;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(RefObj* q) : p(q) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct VarTemp {
    Variant v;
    __forceinline VarTemp(unsigned long long a, unsigned long long b) {
        v.a = a;
        v.b = b;
    }
    __forceinline ~VarTemp() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct RecGuard {
    long long* slot;
    __forceinline explicit RecGuard(long long* s) : slot(s) {}
    __forceinline ~RecGuard() {
        char* p = (char*)*slot;
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1409e9640(unsigned long long* out /* src: GUESS (medium) */, Opaque_1409e9640_key* key /* src: GUESS (low) */, void* mgr /* src: GUESS (medium) */) {
    *out = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;

    if (!key)
        return out;  // src: GUESS (low)

    Struct_1409e9640_resKey* resKey;  // src: GUESS (medium)
    {
        RefPtr typeRef;  // src: GUESS (low)
        bool found = (*(bool (**)(void*, unsigned int, RefObj**))(*(char**)mgr + 0x50))(mgr, 0x16, &typeRef.p);  // src: GUESS (low)
        if (found) {
            RefObj* hit = typeRef.p;  // src: GUESS (low)
            resKey = (Struct_1409e9640_resKey*)(hit ? (unsigned long long)hit : 1ULL);
        } else {
            resKey = (Struct_1409e9640_resKey*)(1ULL);
        }
    }

    // reject ids below 0x10, in 0xB..0xF, or odd
    if ((unsigned int)(unsigned long long)resKey < 0x10 || (unsigned int)((unsigned long long)resKey - 0xB) <= 4 || ((unsigned long long)resKey & 1) != 0)
        resKey = 0;

    Struct_1409e9640_rec* rec = 0;  // src: GUESS (medium)
    RecGuard recGuard((long long*)&rec);

    void* streamMgr = (*(void* (**)(void*))(*(char**)mgr + 0x168))(mgr);  // src: GUESS (low)
    void* lookupKey = (*(void* (**)(void*, unsigned int, void*))(*(char**)streamMgr + 0x20))(streamMgr, 0x16, key);  // src: GUESS (low)

    bool cached = (*(bool (**)(void*, void*, unsigned long long, long long*))(*(char**)mgr + 0xE0))(  // src: GUESS (low)
        mgr, lookupKey, resKey->name, (long long*)&rec);  // src: GUESS (low)

    if (!cached) {
        if (!(*(bool (**)(void*, unsigned long long, long long*))(*(char**)mgr + 0xA8))(mgr, (unsigned long long)&resKey->name, (long long*)&rec))
            return out;  // src: GUESS (low)
        if (!rec)
            return out;  // src: GUESS (low)

        void** mgr2 = (void**)(*(void* (**)(void*))(*(char**)mgr + 0x168))(mgr);  // src: GUESS (low)
        unsigned int flags = 0;  // src: GUESS (low)
        {
            RefObj* raw = (RefObj*)rec->typeInfo;
            RefObj* refObj = nullptr;  // src: GUESS (low)
            RefPtr rawHolder;
            if (raw) {
                refObj = raw;
                _InterlockedIncrement(&raw->rc);
                rawHolder.p = raw;
            }
            if ((*(bool (**)(void*, void*, unsigned int*))(*(char**)mgr + 0x68))(mgr, &refObj->payload, &flags)) {
                void* lookupHandle = (*(void* (**)(void*, unsigned int, void*))((char*)*mgr2 + 0x20))(mgr2, 0x16, key);
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*mgr2 + 0x8))(mgr2, flags, lookupHandle) ||
                    lookupHandle == (*(void* (**)(void*))((char*)*mgr2 + 0x18))(mgr2)) {
                    BSScript__ObjectBindPolicy* bindPolicy = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))(*(char**)mgr + 0x178))(mgr);
                    bindPolicy->BindObject(&rec, lookupHandle);
                }
            }
        }
    }

    if (rec) {
        {
            VarTemp vt(((unsigned long long)resKey), 0);
            BSScript_Variable_Assign(out, &vt.v.a);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
