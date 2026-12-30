// name: `anonymous namespace'::SingleObjectRefrHandleArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// Sets TLS tag 0x14, builds a Variant from a1's fields, copies it into a2->+8, destroys it, restores tag, returns 1.
#include "types/_A0x025735f6__SingleObjectRefrHandleArgument.h"
#include <windows.h>

namespace {
// Struct_1409ef080_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ef080_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ef080_arr) == 0x10, "Struct_1409ef080_arr layout");
}

struct Arr;
struct Variant;

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* dst, void* a, void* b);  // 1409e9e50

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *p = 0x14; }
    ~TagScope() { *p = old; }
};

struct VariantLocal {
    unsigned long long d[4];
    ~VariantLocal() { BSScript_Variable_Cleanup(this); }
};
}

extern "C" char sub_1409ef080(_A0x025735f6__SingleObjectRefrHandleArgument* self /* src: GUESS (low) */, Struct_1409ef080_arr* arr /* src: GUESS (medium) */) {
    TagScope tagScope;  // src: GUESS (medium)
    VariantLocal variant;  // src: GUESS (medium)
    BSTArray_T_SetSize(arr, 1u);  // BSTArray<T>::SetSize(arr, 1)
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&variant, self->refr, self->virtualMachine);  // build Variant from item fields (FindBoundObject per known names)
    BSScript_Variable_Assign(arr->entries, &variant);  // Variant::operator= into arr+8 storage
    return 1;
}
