// name: `anonymous namespace'::MagicEffectApplyArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ee860: populates a 2-element variant array after checking form type 0x12
#include "types/TESForm.h"
#include <stdint.h>

struct Arr;
struct Variant {
    unsigned long long w0;
    unsigned long long w1;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSTArray_T_SetSize(Arr* a, unsigned n);  // 1409d5630
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(unsigned long long* out, void* formKey, void* vm);  // 1409e9e50
extern "C" unsigned long long* BSScript_Internal_VirtualMachine_GetVariableValue_e9390(unsigned long long* out, void* a2, char* ownerObj);  // 1409e9390
extern "C" void BSScript_Variable_Cleanup(Variant* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct TempVar {
    Variant v;
    __forceinline TempVar(void* a2, void* a3, int) {
        BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&v.w0, a2, a3);
    }
    __forceinline TempVar(void* a2, char* a3) {
        BSScript_Internal_VirtualMachine_GetVariableValue_e9390(&v.w0, a2, a3);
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

struct Inner2 {
    void* pad0;
    void* f8;
    unsigned int formId;
};

struct Event2 {
    void* pad0;
    Inner2* inner;
    char* f10;
};

extern "C" bool sub_1409ee860(Event2* event /* src: GUESS (medium) */, Arr* output /* src: GUESS (medium) */) throw(...) {
    TagScope scope(0x14);  // src: GUESS (low) RAII tag save/restore
    TESForm* form = nullptr;  // src: GUESS (medium) form matching type 0x12
    unsigned int key = event->inner->formId;  // src: GUESS (medium) form lookup key
    if (key) {
        TESForm* res = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) looked-up form
        if (res->formType == 0x12) {
            form = res;
        }
    }
    BSTArray_T_SetSize(output, 2u);
    {
        TempVar tmp(event->inner->f8, event->f10, 0);  // src: GUESS (low) temporary variant
        BSScript_Variable_Assign(output->data, &tmp.v.w0);
    }
    {
        TempVar tmp(form, event->f10);  // src: GUESS (low) temporary variant
        BSScript_Variable_Assign(output->data + 2, &tmp.v.w0);
    }
    return true;
}
