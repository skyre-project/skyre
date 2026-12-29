// name: `anonymous namespace'::OnCombatStateChangedArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409eea80: populates a 2-element variant array via sub_1409e88d0 and an int value
#include <stdint.h>

struct Arr;
struct Variant {
    unsigned long long w0;
    unsigned long long w1;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" bool BSTArray_T_SetSize(Arr* a, unsigned n);  // 1409d5630
extern "C" unsigned long long* BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(unsigned long long* out, char* a2, char* ctx);  // 1409e88d0
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct TempVar {
    Variant v;
    __forceinline TempVar(char* a2, char* a3) {
        BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(&v.w0, a2, a3);
    }
    __forceinline TempVar(unsigned int val) {
        v.w0 = 3;
        v.w1 = val;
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

struct Event4 {
    void* pad0;
    char* f8;
    unsigned int f10;
    unsigned int pad14;
    char* f18;
};

extern "C" bool sub_1409eea80(Event4* event /* src: GUESS (medium) */, Arr* arr /* src: GUESS (medium) */) {
    TagScope scope(0x14);
    BSTArray_T_SetSize(arr, 2u);
    {
        TempVar tmp(event->f8, event->f18);
        BSScript_Variable_Assign(arr->data, &tmp.v.w0);
    }
    {
        TempVar tmp(event->f10);
        BSScript_Variable_Assign(arr->data + 2, &tmp.v.w0);
    }
    return true;
}
