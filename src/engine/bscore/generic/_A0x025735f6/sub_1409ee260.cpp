// name: `anonymous namespace'::ContainerEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409ee260: populates a 4-element variant array from an event struct
#include <stdint.h>
struct BSScript__Internal__VirtualMachine;
struct TESBoundObject;

struct Arr;
struct Variant {
    unsigned long long w0;
    unsigned long long w1;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" long long* BSScript_TypeTraits_TESForm_CreateVarFromValue(void* out, TESBoundObject* handle, BSScript__Internal__VirtualMachine* vm);  // 1409e9ba0
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out, void* formKey, void* vm);  // 1409e9e50
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct TempVar {
    Variant v;
    __forceinline TempVar(long long a2, long long a3) {
        BSScript_TypeTraits_TESForm_CreateVarFromValue(&v, (TESBoundObject*)a2, (BSScript__Internal__VirtualMachine*)a3);
    }
    __forceinline TempVar(unsigned int val) {
        v.w0 = 3;
        v.w1 = val;
    }
    __forceinline TempVar(void* a2, void* a3) {
        BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&v.w0, a2, a3);
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(&v);
    }
};
}  // namespace

struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Event1 {
    void* pad0;
    long long f8;
    unsigned int f10;
    unsigned int pad14;
    void* f18;
    void* f20;
    void* f28;
};

// fills the four 2-word slots of arr from the event fields via temp variants
extern "C" bool sub_1409ee260(Event1* event /* src: GUESS (high) */, Arr* arr /* src: GUESS (high) */) {
    TagScope scope(0x14);  // src: GUESS (medium) tag scope held for the whole fill
    BSTArray_T_SetSize(arr, 4u);
    {
        TempVar tmp(event->f8, (long long)event->f28);  // src: GUESS (medium)
        BSScript_Variable_Assign(arr->data, &tmp.v.w0);
    }
    {
        TempVar tmp(event->f10);  // src: GUESS (medium)
        BSScript_Variable_Assign(arr->data + 2, &tmp.v.w0);
    }
    {
        TempVar tmp(event->f18, event->f28);  // src: GUESS (medium)
        BSScript_Variable_Assign(arr->data + 4, &tmp.v.w0);
    }
    {
        TempVar tmp(event->f20, event->f28);  // src: GUESS (medium)
        BSScript_Variable_Assign(arr->data + 6, &tmp.v.w0);
    }
    return true;
}
