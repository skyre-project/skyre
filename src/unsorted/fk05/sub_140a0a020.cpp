// name: FormToScriptObjectVariable  // src: GUESS (confidence: medium) (gets form's script type via vtable, resolves or creates a BSScript::Object, binds it, and assigns it)
// sub_140a0a020: resolves/creates and binds a BSScript::Object (form type 0x1A) into a BSScript::Variable
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

// Opaque_140a0a020_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0a020_a2;

namespace {
struct MemoryManager;
struct BSScript__ObjectBindPolicy;
struct Rec;
struct BSScript__Object;
struct Variant;
}

extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, void* once);  // 140cde810
extern "C" void BSScript_ObjectBindPolicy_BindObject(BSScript__ObjectBindPolicy* self, void* a2, void* a3);  // 141489b40
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* param_2);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct TypeInfo {
    volatile long refCount;
    unsigned int pad4;
    const char* name;
};

struct TypeInfoPtr {
    TypeInfo* p;
    __forceinline TypeInfoPtr() : p(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((__int64)p);
        }
    }
};

struct ScriptObj {
    unsigned long long unk0;
    TypeInfo* typeInfo;
};

struct ScriptObjPtr {
    ScriptObj* p;
    __forceinline ScriptObjPtr() : p(nullptr) {}
    __forceinline ~ScriptObjPtr() {
        ScriptObj* obj = p;
        if (obj && !BSScript_Object_DecRef((BSScript__Object*)obj)) {
            BSScript_Object_Dtor(obj);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, obj, false);
        }
    }
};

struct TempVar {
    unsigned long long type;
    unsigned long long val;
    __forceinline TempVar(unsigned long long t) : type(t), val(0) {}
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(this);
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a0a020(unsigned long long* a1, Opaque_140a0a020_a2* a2, void** a3) {
    a1[0] = 0;
    *(unsigned int*)a1 = 0;
    a1[1] = 0;

    if (!a2)
        return a1;

    uintptr_t v8;
    {
        TypeInfoPtr spType;
        bool ok = (*(bool (**)(void*, unsigned int, TypeInfo**))((char*)*a3 + 0x50))(a3, 0x1A, &spType.p);
        TypeInfo* p = spType.p;
        if (ok) {
            uintptr_t tmp = 0;
            if (p) {
                tmp = (uintptr_t)p;
                v8 = tmp;
            } else {
                *(unsigned int*)&tmp = 1;
                v8 = tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            v8 = tmp;
        }
    }

    if ((unsigned int)v8 < 0x10 || (unsigned int)(v8 - 0xB) <= 4 || (v8 & 1) != 0)
        v8 = 0;

    ScriptObjPtr spObj;
    void* policy = (*(void* (**)(void*))((char*)*a3 + 0x168))(a3);
    unsigned long long handle = (*(unsigned long long (**)(void*, unsigned int, void*))(*(char**)policy + 0x20))(policy, 0x1A, a2);

    const char** pName = (const char**)(v8 + 8);
    if (!(*(bool (**)(void*, unsigned long long, const char*, ScriptObj**, int))((char*)*a3 + 0xE0))(
            a3, handle, *pName, &spObj.p, 1)) {
        if ((*(bool (**)(void*, const char**, ScriptObj**))((char*)*a3 + 0xA8))(a3, pName, &spObj.p) && spObj.p) {
            void** policy2 = (void**)(*(void* (**)(void*))((char*)*a3 + 0x168))(a3);
            unsigned int typeId = 0;
            {
                TypeInfoPtr spObjType;
                TypeInfo* ti = spObj.p->typeInfo;
                if (ti) {
                    _InterlockedIncrement(&ti->refCount);
                    spObjType.p = ti;
                }
                if ((*(bool (**)(void*, const char**, unsigned int*))((char*)*a3 + 0x68))(a3, &ti->name, &typeId)) {
                    unsigned long long h2 = (*(unsigned long long (**)(void*, unsigned int, void*))((char*)*policy2 + 0x20))(
                        policy2, 0x1A, a2);
                    if ((*(bool (**)(void*, unsigned int, unsigned long long))((char*)*policy2 + 0x08))(policy2, typeId, h2) ||
                        h2 == (*(unsigned long long (**)(void*))((char*)*policy2 + 0x18))(policy2)) {
                        BSScript__ObjectBindPolicy* bindPolicy =
                            (*(BSScript__ObjectBindPolicy * (**)(void*))((char*)*a3 + 0x178))(a3);
                        BSScript_ObjectBindPolicy_BindObject(bindPolicy, &spObj.p, (void*)h2);
                    }
                }
            }
            if (spObj.p) {
                {
                    TempVar tv(v8);
                    BSScript_Variable_Assign(a1, &tv.type);
                }
                BSScript_Variable_FromObject_90830(a1, &spObj.p);
            }
        }
    } else if (spObj.p) {
        {
            TempVar tv(v8);
            BSScript_Variable_Assign(a1, &tv.type);
        }
        BSScript_Variable_FromObject_90830(a1, &spObj.p);
    }

    return a1;
}
