// name: `anonymous namespace'::LOSEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ee780 -- LOSEventArguments (anonymous namespace) slot 1: fill the Papyrus argument array with 2 values:
// [0] = the object at this+0x08 packed by sub_1409e88d0 (VM this+0x18), [1] = the object at this+0x10 packed by
// sub_1409e9e50 (same VM); alloc tag 0x14 for the duration; returns true. Written by cellfix4 from the retail asm
// (was a trap stub, stepped over in the cf406/cf407 samples); same shape as sibling sub_1409eea80.
#include <stdint.h>

struct Arr;
struct Variant {
    unsigned long long w0;
    unsigned long long w1;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" bool BSTArray_T_SetSize(Arr* a, unsigned n);  // 1409d5630
extern "C" unsigned long long* BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(unsigned long long* out, char* a2, char* ctx);  // 1409e88d0
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out, char* formKey, char* vm);  // 1409e9e50
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00

struct Arr {
    void* pad0;
    unsigned long long* data;
};

namespace {
struct LOSArgs {
    void* vtbl;
    char* f8;
    char* f10;
    char* vm;  // +0x18
};
}

extern "C" bool sub_1409ee780(LOSArgs* self, Arr* args) {
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x14;
    BSTArray_T_SetSize(args, 2u);
    {
        Variant v;
        BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(&v.w0, self->f8, self->vm);
        BSScript_Variable_Assign(args->data, &v.w0);
        BSScript_Variable_Cleanup(&v);
    }
    {
        Variant v;
        BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&v, self->f10, self->vm);
        BSScript_Variable_Assign(args->data + 2, &v.w0);
        BSScript_Variable_Cleanup(&v);
    }
    core1_tlsAllocTag = saved;
    return true;
}
