// name: `anonymous namespace'::ContainerChangedEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409ee180: with the alloc tag set to 0x14, size the script array to 2 and store two Variants built from a1.
#include "types/_A0x025735f6__ContainerChangedEventArguments.h"
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};
struct Variant {
    unsigned long long d[2];
};
struct TagScope {
    unsigned old;
    TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" bool BSTArray_T_SetSize(void* a /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */);  // 1409d5630
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out /* src: GUESS (medium) */, void* a /* src: GUESS (medium) */, void* b /* src: GUESS (medium) */);  // 1409e9e50
extern "C" void BSScript_Variable_Cleanup(void* v /* src: GUESS (medium) */);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */);  // 141491b00

extern "C" char sub_1409ee180(_A0x025735f6__ContainerChangedEventArguments* self /* src: GUESS (medium) */, Arr* out /* src: GUESS (medium) */) {
    TagScope tag(0x14);  // src: GUESS (medium)
    BSTArray_T_SetSize(out, 2u);
    Variant v;  // src: GUESS (medium)
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(v.d, (void*)*(long long*)&self->newContainer, (void*)*(long long*)&self->unk18);
    BSScript_Variable_Assign(out->data, v.d);
    BSScript_Variable_Cleanup(&v);
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(v.d, (void*)*(long long*)&self->oldContainer, (void*)*(long long*)&self->unk18);
    BSScript_Variable_Assign(out->data + 2, v.d);
    BSScript_Variable_Cleanup(&v);
    return 1;
}
