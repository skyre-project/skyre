// name: BSScript::TypeTraits<TESObjectREFR *>::CreateVarFromValue  // src: GUESS (confidence: high) (finds or creates the bound object for form type 0x3d, binds it, stores it in the result variable)
// sub_140a535d0 -- resolve the object for key objId through the lookup service lookup: query lookup (vfunc +0x50, id 0x3D)
// for a counted selector, validate/translate it, fetch the matching record into a temp, optionally register it
// with lookup's registry (vfunc +0x178 -> sub_141489b40), then push {selector, 0} / the record into the result
// container result and drop the temp reference. Returns result (zeroed container when objId == 0).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a535d0_host: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a535d0_host {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140a535d0_host) == 0x8, "Struct_140a535d0_host layout");
}

// Opaque_140a535d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a535d0_key;

// Opaque_140a535d0_key2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a535d0_key2;

namespace {
// Struct_140a535d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a535d0_record {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a535d0_record) == 0x10, "Struct_140a535d0_record layout");
}

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* cb);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(void* tmp);  // 141491a00
extern "C" void BSScript_Variable_FromObject_90830(void* dst, void* src);  // 141490830
extern "C" int BSScript_Object_DecRef(BSScript__Object* obj);  // 14148ef60
extern "C" void BSScript_Object_Dtor(void* obj);  // 14148e1a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" long long* sub_140a535d0(long long* result /* src: GUESS (medium) */, TESObjectREFR* objId /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* lookup /* src: GUESS (medium) */) {
    result[0] = 0;
    *(int*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    if (!objId) return result;
    try {
        long* selRef = 0;  // src: GUESS (low)
        char ok = lookup->GetScriptObjectType2(0x3d, (void*)&selRef);
        long* selRefCopy = selRef;  // src: GUESS (low)
        unsigned long long sel;  // src: GUESS (low)
        if (ok) {
            if (selRef)
                sel = (unsigned long long)selRef;
            else
                sel = 1;
        } else {
            sel = 1;
        }
        if (selRef && _InterlockedExchangeAdd(selRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)selRefCopy);
            operator_delete_sized(selRefCopy, 0x38);
        }
        if ((unsigned)sel < 0x10 || (unsigned)(sel - 0xb) <= 4 || (sel & 1))
            sel = 0;
        Struct_140a535d0_record* record = (Struct_140a535d0_record*)sel;  // src: GUESS (medium)
        ScriptBoundObjectRef* out = 0;  // src: GUESS (low)
        Struct_140a535d0_host* host = (Struct_140a535d0_host*)(lookup->GetObjectHandlePolicy1());  // src: GUESS (low)
        Opaque_140a535d0_key* key = (Opaque_140a535d0_key*)((void*)((BSScript__IObjectHandlePolicy*)host)->GetHandleForObject(0x3d, (void*)objId));  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        bool fail = lookup->FindBoundObject((uint64_t)key, (const char*)record->name, (void*)&out) != 0;  // src: GUESS (low)
        if (!fail)
            fail = !lookup->CreateObject2((void*)&record->name, (void*)&out);
        if (!fail) {
            if (out) {
                Struct_140a535d0_host* host2 = (Struct_140a535d0_host*)(lookup->GetObjectHandlePolicy1());  // src: GUESS (low)
                unsigned idx = 0;  // src: GUESS (low)
                long* cb = 0;  // src: GUESS (low)
                long* c = (long*)out->object;  // src: GUESS (low)
                if (c) {
                    _InterlockedIncrement(c);
                    cb = c;
                }
                if (lookup->GetTypeIDForScriptObject((void*)(c + 2), (void*)&idx)) {
                    Opaque_140a535d0_key2* key2 = (Opaque_140a535d0_key2*)((void*)((BSScript__IObjectHandlePolicy*)host2)->GetHandleForObject(0x3d, (void*)objId));  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                    if (((BSScript__IObjectHandlePolicy*)host2)->HandleIsType(idx, (uint64_t)key2) ||  // class: RECORDED (receiver seen in the original game)
                        key2 == (void*)((BSScript__IObjectHandlePolicy*)host2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                        BSScript__ObjectBindPolicy* w = (BSScript__ObjectBindPolicy*)lookup->GetObjectBindPolicy1();  // src: GUESS (low)
                        w->BindObject(&out, key2);
                    }
                }
                if (c && _InterlockedExchangeAdd(c, -1) == 1) {
                    BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)cb);
                    operator_delete_sized(cb, 0x38);
                }
            }
        }
        if (out) {
            Pair tmp;  // src: GUESS (low)
            tmp.a = record;
            tmp.b = 0;
            BSScript_Variable_Assign(result, &tmp);
            BSScript_Variable_Cleanup(&tmp);
            BSScript_Variable_FromObject_90830(result, &out);
        }
        if (out && !BSScript_Object_DecRef((BSScript__Object*)out)) {
            BSScript_Object_Dtor(out);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(out, false);
        }
    } catch (...) { throw; }
    return result;
}
