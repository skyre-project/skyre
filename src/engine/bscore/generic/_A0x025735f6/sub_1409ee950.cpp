// name: `anonymous namespace'::MagicWardHitArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ee950: populates a 3-element variant array after checking form type 0x16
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
extern "C" unsigned long long* sub_1409e9640(unsigned long long* out, void* a2, void* mgr);
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct TempVar1 {
    Variant v;
    __forceinline TempVar1(void* a2, void* a3) {
        BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&v.w0, a2, a3);
    }
    __forceinline ~TempVar1() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct TempVar2 {
    Variant v;
    __forceinline TempVar2(void* a2, void* a3) {
        sub_1409e9640(&v.w0, a2, a3);
    }
    __forceinline ~TempVar2() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct TempVar3 {
    Variant v;
    __forceinline TempVar3(unsigned int val) {
        v.w0 = 3;
        v.w1 = val;
    }
    __forceinline ~TempVar3() {
        BSScript_Variable_Cleanup(&v);
    }
};
}  // namespace

struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Inner3 {
    void* pad0;
    void* f8;
    unsigned int formId;
    unsigned int f14;
};

struct Event3 {
    void* pad0;
    Inner3* inner;
    void* f10;
};

extern "C" bool sub_1409ee950(Event3* ev /* src: GUESS (medium) */, Arr* out /* src: GUESS (medium) */) {
    TagScope scope(0x14);
    TESForm* form = nullptr;
    unsigned int key = ev->inner->formId;
    if (key) {
        TESForm* res = TESForm_GetFormByNumericID(key);
        // only forms of type 0x16 are used
        if (res->formType == 0x16) {
            form = res;
        }
    }
    BSTArray_T_SetSize(out, 3u);
    {
        TempVar1 tmp(ev->inner->f8, ev->f10);
        BSScript_Variable_Assign(out->data, &tmp.v.w0);
    }
    {
        TempVar2 tmp(form, ev->f10);
        BSScript_Variable_Assign(out->data + 2, &tmp.v.w0);
    }
    {
        TempVar3 tmp(ev->inner->f14);
        BSScript_Variable_Assign(out->data + 4, &tmp.v.w0);
    }
    return true;
}
