// name: `anonymous namespace'::ActorEquipArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409edd50: populates a 2-element Variant array via sub_1409e9ba0 and sub_1409e9e50
#include "types/_A0x025735f6__ActorEquipArguments.h"
#include <stdint.h>
struct BSScript__Internal__VirtualMachine;
struct TESBoundObject;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant {
    unsigned long long d[2];
    __forceinline Variant(long long a2, long long a3);
    __forceinline Variant(void* a2, void* a3);
    __forceinline ~Variant();
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}  // namespace

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" long long* BSScript_TypeTraits_TESForm_CreateVarFromValue(void* out, TESBoundObject* handle, BSScript__Internal__VirtualMachine* vm);  // 1409e9ba0
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out, void* formKey, void* vm);  // 1409e9e50
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

namespace {
__forceinline Variant::Variant(long long a2, long long a3) {
    BSScript_TypeTraits_TESForm_CreateVarFromValue(d, (TESBoundObject*)a2, (BSScript__Internal__VirtualMachine*)a3);
}
__forceinline Variant::Variant(void* a2, void* a3) {
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(d, a2, a3);
}
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}  // namespace

// src: pair of 16-byte values read from a1 at indices 1-3, written into out->data
extern "C" bool sub_1409edd50(_A0x025735f6__ActorEquipArguments* self /* src: GUESS (low) */, Arr* out /* src: GUESS (medium) */) throw(...) {
    TagScope tag(0x14);  // scoped TLS alloc tag, restored on exit  // src: GUESS (low)
    BSTArray_T_SetSize(out, 2u);
    {
        Variant v((long long)self->baseObject, (long long)self->unk18);  // src: GUESS (low)
        BSScript_Variable_Assign(out->data, v.d);
    }
    {
        Variant v((void*)*(long long*)&self->objectRef, (void*)*(long long*)&self->unk18);  // src: GUESS (low)
        BSScript_Variable_Assign(out->data + 2, v.d);
    }
    return true;
}
