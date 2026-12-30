// name: BSScript::TypeTraits<SpellItem *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::CreateVarFromValue: makes a script variable from an object of the form type 0x16: finds or creates its bound script object; the native functions with this type use it)
// sub_140a09810: resolves a type-0x16 object entry from a3 and populates the output variant a1.
#include "types/BSScript__IObjectHandlePolicy.h"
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
// Struct_140a09810_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a09810_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09810_p) == 0x10, "Struct_140a09810_p layout");
}

namespace {
// Struct_140a09810_entryHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a09810_entryHandle {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09810_entryHandle) == 0x10, "Struct_140a09810_entryHandle layout");
}

// Opaque_140a09810_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a09810_key;

namespace {
struct Rec;
struct Variant {
    unsigned long long d[2];
};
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

struct OutGuard {
    unsigned long long* p;
    int flag;
    __forceinline OutGuard(unsigned long long* a, int* f) : p(a), flag(0) {
        *f = 0;
        p[0] = 0;
        *(unsigned int*)p = 0;
        p[1] = 0;
        *f = 1;
    }
    __forceinline ~OutGuard() {
        if (!flag) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

struct RefObj {
    volatile long rc;
    char pad[4];
    unsigned long long val;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RecGuard {
    char* p;
    __forceinline RecGuard() : p(nullptr) {}
    __forceinline ~RecGuard() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct TempVar {
    Variant v;
    __forceinline TempVar(unsigned long long a, unsigned long long b) {
        v.d[0] = a;
        v.d[1] = b;
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(&v);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a09810(unsigned long long* result /* src: GUESS (medium) */,
                                             Opaque_140a09810_key* key /* src: GUESS (low) */,
                                             void** source /* src: GUESS (low) */) {
    int nrvo_flag;
    OutGuard out(result, &nrvo_flag);

    if (!key) {
        out.flag = 1;
        return result;
    }

    Struct_140a09810_entryHandle* entryHandle;  // src: GUESS (medium) type-0x16 entry handle
    {
        RefPtr typeHolder;
        bool ok = ((BSScript__IVirtualMachine*)source)->GetScriptObjectType2(0x16, &typeHolder.p);
        if (ok) {
            unsigned long long tmp = 0;
            if (typeHolder.p) {
                tmp = (unsigned long long)typeHolder.p;
            } else {
                *(unsigned int*)&tmp = 1;
            }
            entryHandle = (Struct_140a09810_entryHandle*)tmp;
        } else {
            unsigned long long tmp = 0;
            *(unsigned int*)&tmp = 1;
            entryHandle = (Struct_140a09810_entryHandle*)tmp;
        }
    }

    // Reject handles that are small, in the 0xB..0xF range, or odd-tagged.
    if ((unsigned int)(unsigned long long)entryHandle < 0x10 || (unsigned int)((unsigned long long)entryHandle - 0xB) <= 4 || ((unsigned char)(unsigned long long)entryHandle & 1) != 0) {
        entryHandle = 0;
    }

    {
        RecGuard rec;
        void* lookupTable = (*(void* (**)(void*))((char*)*source + 0x168))(source);  // src: GUESS (low)
        void* entryKey = (void*)((BSScript__IObjectHandlePolicy*)lookupTable)->GetHandleForObject(0x16, key);  // src: GUESS (low)

        if (!((BSScript__IVirtualMachine*)source)->FindBoundObject((uint64_t)entryKey, (const char*)(entryHandle->name), &rec.p)) {
            if (!((BSScript__IVirtualMachine*)source)->CreateObject2((void*)&entryHandle->name, (void*)&rec.p)) {
                goto finish_rec;
            }
            if (!rec.p) {
                out.flag = 1;
                return result;
            }
            void** lookupTable2 = (void**)(*(void* (**)(void*))((char*)*source + 0x168))(source);  // src: GUESS (low)
            unsigned int typeIndex = 0;  // src: GUESS (low)
            {
                RefPtr refHolder;
                RefObj* r = (RefObj*)((Struct_140a09810_p*)rec.p)->typeInfo;
                if (r) {
                    _InterlockedIncrement(&r->rc);
                    refHolder.p = r;
                }
                if (((BSScript__IVirtualMachine*)source)->GetTypeIDForScriptObject((void*)&r->val, (void*)&typeIndex)) {
                    void* entry = (*(void* (**)(void*, unsigned int, void*))((char*)*lookupTable2 + 0x20))(lookupTable2, 0x16, key);  // src: GUESS (low)
                    if ((*(bool (**)(void*, unsigned int, void*))((char*)*lookupTable2 + 0x8))(lookupTable2, typeIndex, entry) ||
                        entry == (*(void* (**)(void*))((char*)*lookupTable2 + 0x18))(lookupTable2)) {
                        BSScript__ObjectBindPolicy* bindPolicy = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*source + 0x178))(source);  // src: GUESS (low)
                        bindPolicy->BindObject(&rec.p, entry);
                    }
                }
            }
        }

    finish_rec:
        if (rec.p) {
            {
                TempVar tv(((unsigned long long)entryHandle), 0);
                BSScript_Variable_Assign(result, tv.v.d);
            }
            BSScript_Variable_FromObject_90830(result, &rec.p);
        }
    }

    out.flag = 1;
    return result;
}
