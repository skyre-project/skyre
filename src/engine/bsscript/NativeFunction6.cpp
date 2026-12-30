// NativeFunction6: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction6.h
#include "types/TESObjectCELL.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction6.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;
struct TESObjectCELL;

namespace {
// Struct_140a40db0_arStackFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a40db0_arStackFrame {
    unsigned char _pad_0[0x38];
    unsigned int argumentCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a40db0_arStackFrame) == 0x3C, "Struct_140a40db0_arStackFrame layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" TESObjectCELL* BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(void* base, void* vm);  // 140a3ffc0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* frame);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259160[2];
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct TempVar {
    unsigned long long data[2];  // src: GUESS (medium)
    __forceinline TempVar(unsigned long long* src /* src: GUESS (high) */) {
        data[0] = 0;
        *(unsigned*)&data[0] = 0;
        data[1] = 0;
        BSScript_Variable_Assign(data, src);
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline unsigned GetVarType(unsigned* var /* src: GUESS (medium) */) {
    unsigned type = *var;  // src: GUESS (medium)
    if (type < 0x10)
        return type;  // src: GUESS (low)
    bool isArray = (type - 0xB <= 4) || ((type & 1) != 0);  // src: GUESS (medium)
    return isArray ? 0xB : 1;
}

// Int variables only; anything else, or a negative value, reads as 0.
__forceinline unsigned UnpackUInt(unsigned* var /* src: GUESS (medium) */) {
    int value = 0;  // src: GUESS (medium)
    if (GetVarType(var) == 3)
        value = *(int*)(var + 2);
    return value >= 0 ? (unsigned)value : 0u;
}
}

// sub_140a3ff20  name: BSScript::NativeFunction6<TESObjectCELL,void,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction6<TESObjectCELL,void,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3ff20: calls sub_1414aa340(self); if (flags & 1) releases self via sub_1415a743c(self, 0x58); returns self.
NativeFunction6* NativeFunction6::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3ff20);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    // bit 0 requests freeing the object (size 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a40db0  name: BSScript::NativeFunction6<TESObjectCELL,void,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction6@VTESObjectCELL@@XIIIIII@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSScript::NativeFunction6<TESObjectCELL,void,uint,uint,uint,uint,uint,uint>::MarshallAndDispatch)
// locals: src: GUESS (confidence: low) (named from their use)
// Unpacks six unsigned ints from the stack frame (an Int variable, negative values clamp to 0), resolves the
// TESObjectCELL self object (sub_140a3ffc0(base, vm)) and calls the native at +0x50 as
// fn(vm, stackID, self, a0..a5). The result variable gets a copy of the static None variable (DAT_143259160).
// Returns false when self is unresolved.
bool NativeFunction6::MarshallAndDispatch(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a40db0);
    unsigned baseOffset = BSScript_Stack_GetPageForFrame(*arStackFrame, arStackFrame);  // src: GUESS (medium)
    unsigned count = ((Struct_140a40db0_arStackFrame*)arStackFrame)->argumentCount;  // src: GUESS (medium)

    // Each argument is read only when the frame holds that many arguments.
    unsigned firstUint = 0;  // src: GUESS (medium)
    if (count != 0) {
        firstUint = UnpackUInt((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, nullptr, baseOffset));
        count = ((Struct_140a40db0_arStackFrame*)arStackFrame)->argumentCount;
    }
    unsigned secondUint = 0;  // src: GUESS (medium)
    if (count > 1) {
        secondUint = UnpackUInt((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, (void*)1, baseOffset));
        count = ((Struct_140a40db0_arStackFrame*)arStackFrame)->argumentCount;
    }
    unsigned thirdUint = 0;  // src: GUESS (medium)
    if (count > 2) {
        thirdUint = UnpackUInt((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, (void*)2, baseOffset));
        count = ((Struct_140a40db0_arStackFrame*)arStackFrame)->argumentCount;
    }
    unsigned fourthUint = 0;  // src: GUESS (medium)
    if (count > 3) {
        fourthUint = UnpackUInt((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, (void*)3, baseOffset));
        count = ((Struct_140a40db0_arStackFrame*)arStackFrame)->argumentCount;
    }
    unsigned fifthUint = 0;  // src: GUESS (medium)
    if (count > 4) {
        fifthUint = UnpackUInt((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, (void*)4, baseOffset));
        count = ((Struct_140a40db0_arStackFrame*)arStackFrame)->argumentCount;
    }
    unsigned sixthUint = 0;  // src: GUESS (medium)
    if (count > 5)
        sixthUint = UnpackUInt((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, (void*)5, baseOffset));

    typedef void (*CallbackFn)(void*, unsigned, void*, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (high)
    TESObjectCELL* obj = BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (obj)
        cb(arVM, auiStackID, obj, firstUint, secondUint, thirdUint, fourthUint, fifthUint, sixthUint);
    else
        ok = false;

    // Lazily initialise the shared None variable under a guard.
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[1] = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        TempVar tmp(BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (high)
        BSScript_Variable_Assign(arRetVal, tmp.data);
    }
    return ok;
}
