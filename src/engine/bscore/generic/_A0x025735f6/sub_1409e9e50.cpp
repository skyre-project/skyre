// name: BSScript::Internal::VirtualMachine::FindBoundObject  // src: GUESS (confidence: medium) (resolves a formKey to a bound script object via VM vtable lookups, assigns it into a Variant/Value r)
// sub_1409e9e50: Papyrus VM helper. Builds into *out (a small tagged/refcounted result holder) the
// object found for key formKey through the VM interface vm: reads a variant through vm slot 0x50,
// validates its tag bits, then resolves the object through the type-table vtables (vm +0x168 /
// +0x178), re-checks that the lookups agree and registers the match, and finally releases the
// temporary intrusive reference and the looked-up block. Returns out.
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "slot_call.h"
#include "types/BSScript__Object.h"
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
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409e9e50_rcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e9e50_rcObj {
    unsigned char _pad_0[0x8];
    unsigned char typeName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e9e50_rcObj) == 0x10, "Struct_1409e9e50_rcObj layout");
}

// Opaque_1409e9e50_key2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e9e50_key2;

// Opaque_1409e9e50_lookupKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e9e50_lookupKey;

// Opaque_1409e9e50_typeTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e9e50_typeTable;

// Opaque_1409e9e50_typeTable2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e9e50_typeTable2;

namespace {
// Struct_1409e9e50_candNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e9e50_candNode {
    unsigned char _pad_0[0x8];
    void* typeName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e9e50_candNode) == 0x10, "Struct_1409e9e50_candNode layout");
}

extern "C" void BSScript_Variable_Cleanup(void* p);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Variable_FromObject_90830(void* dst, void* src);  // 141490830
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(void* p);  // 141491e00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
typedef char (*Fn4)(void*, void*, void*, void*);
typedef void* (*FnGet)(void*);
typedef void* (*FnVal)(void*, int, void*);

template <unsigned SIZE>
struct RcGuard {
    volatile long* p;
    ~RcGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((void*)p);
            operator_delete_sized((void*)p, SIZE);
        }
    }
};

struct Pair {
    unsigned long long a, b;
    ~Pair() { BSScript_Variable_Cleanup(this); }
};

template <class T>
__forceinline T vslot(void* obj, unsigned off) {
    return *(T*)(*(char**)obj + off);
}
}

extern "C" void* sub_1409e9e50(unsigned long long* out /* src: GUESS (medium) */, TESObjectREFR* formKey /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* vm /* src: GUESS (high) */) {
    out[0] = 0;
    *(unsigned*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!formKey)
        return out;  // src: GUESS (low)

    unsigned long long candidate;  // src: GUESS (medium)
    {
        RcGuard<0x38> tagHolder;  // src: GUESS (medium)
        tagHolder.p = 0;
        char gotVariant = vslot<char (*)(void*, int, void*)>(vm, SlotOf(BSScript__Internal__VirtualMachine, GetScriptObjectType2))(vm, 0x3D, &tagHolder.p);  // src: GUESS (medium)
        if (gotVariant)
            candidate = tagHolder.p ? (unsigned long long)tagHolder.p : 1;
        else
            candidate = 1;
    }
    unsigned lowBits = candidate;  // src: GUESS (low)
    // Reject tag values below 0x10, the 0xB..0xF range, and odd (tagged) values.
    if (lowBits < 0x10 || (lowBits - 0xB) <= 4 || (candidate & 1))
        candidate = 0;

    ScriptBoundObjectRef* found = 0;  // src: GUESS (medium)
    Opaque_1409e9e50_typeTable* typeTable = (Opaque_1409e9e50_typeTable*)vslot<FnGet>(vm, SlotOf(BSScript__Internal__VirtualMachine, GetObjectHandlePolicy1))(vm);  // src: GUESS (medium)
    Opaque_1409e9e50_lookupKey* lookupKey = (Opaque_1409e9e50_lookupKey*)vslot<FnVal>(typeTable, SlotOf(BSScript__IObjectHandlePolicy, GetHandleForObject))(typeTable, 0x3D, formKey);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    Struct_1409e9e50_candNode* candNode = (Struct_1409e9e50_candNode*)candidate;  // src: GUESS (medium)
    if (!(vslot<Fn4>(vm, SlotOf(BSScript__Internal__VirtualMachine, FindBoundObject))(vm, lookupKey, candNode->typeName, &found) ||
          !vslot<char (*)(void*, void*, void*)>(vm, SlotOf(BSScript__Internal__VirtualMachine, CreateObject2))(vm, &candNode->typeName, &found))) {
        if (found) {
            Opaque_1409e9e50_typeTable2* typeTable2 = (Opaque_1409e9e50_typeTable2*)vslot<FnGet>(vm, SlotOf(BSScript__Internal__VirtualMachine, GetObjectHandlePolicy1))(vm);  // src: GUESS (medium)
            unsigned slotIdx = 0;  // src: GUESS (low)
            RcGuard<0x36> rcHold;  // src: GUESS (medium)
            rcHold.p = 0;
            Struct_1409e9e50_rcObj* rcObj = 0;  // src: GUESS (low)
            char* rcPtr = (char*)found->object;  // src: GUESS (low)
            if (rcPtr) {
                rcObj = (Struct_1409e9e50_rcObj*)rcPtr;
                _InterlockedIncrement((volatile long*)rcPtr);
                rcHold.p = (volatile long*)rcPtr;
            }
            if (vslot<char (*)(void*, void*, void*)>(vm, SlotOf(BSScript__Internal__VirtualMachine, GetTypeIDForScriptObject))(vm, &rcObj->typeName, &slotIdx)) {
                Opaque_1409e9e50_key2* key2 = (Opaque_1409e9e50_key2*)vslot<FnVal>(typeTable2, SlotOf(BSScript__IObjectHandlePolicy, GetHandleForObject))(typeTable2, 0x3D, formKey);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                if (vslot<char (*)(void*, unsigned, void*)>(typeTable2, SlotOf(BSScript__IObjectHandlePolicy, HandleIsType))(typeTable2, slotIdx, key2) ||  // class: GUESS (confidence: medium) (read, not recorded)
                    key2 == vslot<FnGet>(typeTable2, SlotOf(BSScript__IObjectHandlePolicy, EmptyHandle))(typeTable2)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* registry = (BSScript__ObjectBindPolicy*)(vslot<FnGet>(vm, SlotOf(BSScript__Internal__VirtualMachine, GetObjectBindPolicy1))(vm));  // src: GUESS (medium)
                    registry->BindObject(&found, key2);
                }
            }
        }
    }
    if (found) {
        {
            Pair pair;  // src: GUESS (medium)
            pair.a = candidate;
            pair.b = 0;
            BSScript_Variable_Assign(out, &pair);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &found);  // src: GUESS (low)
    }
    BSScript__Object* held = (BSScript__Object*)found;  // src: GUESS (medium)
    if (held && !held->DecRef()) {
        held->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(held, 0);
    }
    return out;  // src: GUESS (low)
}
