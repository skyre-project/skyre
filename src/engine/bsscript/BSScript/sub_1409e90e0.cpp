// name: BSScript::Object::GetPropertyValue  // src: GUESS (confidence: medium) (resolves a property handle via obj vtable, binds it, and assigns the value into the result Variable)
// sub_1409e90e0: resolves a script object property/variable into a BSScript::Variable result
#include "types/BGSBaseAlias.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409e90e0_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e90e0_h {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e90e0_h) == 0x10, "Struct_1409e90e0_h layout");
}

namespace {
// Struct_1409e90e0_propKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e90e0_propKey {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e90e0_propKey) == 0x10, "Struct_1409e90e0_propKey layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long q0;
    unsigned long long q1;
};
}  // namespace

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefObj {
    volatile long rc;
    char pad[4];
    unsigned long long val;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct TempVar {
    Variant v;
    __forceinline TempVar(unsigned long long a) {
        v.q0 = a;
        v.q1 = 0;
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct HandleHolder {
    long long h;
    __forceinline HandleHolder() : h(0) {}
    __forceinline ~HandleHolder() {
        char* p = (char*)h;
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1409e90e0(unsigned long long* result /* src: GUESS (medium) */,
                                             BGSBaseAlias* ref /* src: GUESS (low) */,
                                             void* obj /* src: GUESS (medium) */) {
    *result = 0;
    *(unsigned int*)result = 0;
    result[1] = 0;

    if (!ref)
        return result;

    Struct_1409e90e0_propKey* propKey;  // src: GUESS (low)
    {
        SmartPtr keyRef;
        bool found = (*(bool (**)(void*, unsigned int, RefObj**))(*(char**)obj + 0x50))(obj, 0x8C, &keyRef.p);  // src: GUESS (medium)
        RefObj* refTmp = keyRef.p;  // src: GUESS (medium)
        if (found) {
            if (refTmp)
                propKey = (Struct_1409e90e0_propKey*)refTmp;
            else
                propKey = (Struct_1409e90e0_propKey*)(1);
        } else {
            propKey = (Struct_1409e90e0_propKey*)(1);
        }
    }

    // invalid or tagged key values are cleared
    if ((unsigned int)(unsigned long long)propKey < 0x10 || (unsigned int)((unsigned long long)propKey - 0xB) <= 4 || ((unsigned long long)propKey & 1) != 0)
        propKey = 0;

    HandleHolder handle;  // src: GUESS (medium)
    void* owner = (*(void* (**)(void*))(*(char**)obj + 0x168))(obj);  // src: GUESS (low)
    void* lookupRes = (*(void* (**)(void*, unsigned int, void*))(*(char**)owner + 0x20))(owner, 0x8C, ref);  // src: GUESS (low)

    if (!(*(bool (**)(void*, void*, unsigned long long, long long*))(*(char**)obj + 0xE0))(
            obj, lookupRes, propKey->name, &handle.h)) {
        if (!(*(bool (**)(void*, unsigned long long, long long*))(*(char**)obj + 0xA8))(
                obj, (unsigned long long)&propKey->name, &handle.h))
            return result;

        if (!handle.h)
            return result;

        void** typeInfo = (void**)(*(void* (**)(void*))(*(char**)obj + 0x168))(obj);  // src: GUESS (low)
        unsigned int index = 0;  // src: GUESS (low)
        {
            SmartPtr objRef;
            RefObj* rcObj = (RefObj*)((Struct_1409e90e0_h*)handle.h)->typeInfo;  // src: GUESS (low)
            RefObj* rcHeld = nullptr;  // src: GUESS (low)
            if (rcObj) {
                rcHeld = rcObj;
                _InterlockedIncrement(&rcObj->rc);
                objRef.p = rcObj;
            }
            if ((*(bool (**)(void*, void*, unsigned int*))(*(char**)obj + 0x68))(
                    obj, &rcHeld->val, &index)) {
                void* boundRef = (*(void* (**)(void*, unsigned int, void*))((char*)*typeInfo + 0x20))(typeInfo, 0x8C, ref);  // src: GUESS (low)
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*typeInfo + 0x8))(typeInfo, index, boundRef) ||
                    boundRef == (*(void* (**)(void*))((char*)*typeInfo + 0x18))(typeInfo)) {
                    BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))(*(char**)obj + 0x178))(obj);  // src: GUESS (low)
                    binder->BindObject(&handle.h, boundRef);
                }
            }
        }
    }

    if (handle.h) {
        {
            TempVar tempVar(((unsigned long long)propKey));  // src: GUESS (medium)
            BSScript_Variable_Assign(result, &tempVar.v);
        }
        BSScript_Variable_FromObject_90830(result, &handle.h);
    }

    return result;
}
