// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction3.cpp.
#include "types/NativeFunction3.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a622a0_slot1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a622a0_slot1 {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a622a0_slot1) == 0x10, "Struct_140a622a0_slot1 layout");
}

extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_1417ad9c0(void);
extern long long DAT_143259160;
extern long long DAT_143259168;
extern int DAT_143259170;

long long BSScript_TypeTraits_TESQuest_ExtractFromVariable(unsigned* a1);
void BSScript_Variable_Cleanup(void* v);
void BSScript_Variable_Assign(void* dst, void* src);
unsigned BSScript_Stack_GetPageForFrame(char* self, void* frame);
long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);
}
namespace {
struct Variable {
    unsigned long long type;
    unsigned long long value;
    __forceinline Variable() : type(0), value(0) { *(unsigned*)&type = 0; }
    __forceinline ~Variable() { BSScript_Variable_Cleanup(this); }
};

__forceinline unsigned VarType(const unsigned* v /* src: GUESS (high) (the variable type tag is read through it) */) {
    unsigned t = *v;  // src: GUESS (medium)
    if (t >= 0x10) {
        bool isObj = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (medium)
        t = 1;
        if (isObj)
            t = 0xB;
    }
    return t;
}
}

// sub_140a622a0  name: BSScript::NativeFunction3<TESQuest,void,unsigned int,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction3@VTESQuest@@XI_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction3@VTESQuest@@XI_N_N@BSScript)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a622a0: BSScript::NativeFunction3<TESQuest, void, uint, bool, bool>::Run -- unpacks (uint, bool, bool) from
// the stack frame, resolves the self object and calls the bound native at this+0x50 (e.g. Quest.SetObjectiveDisplayed),
// then stores a None result.
// Retail evidence (asm offsets): +0x3f sub_14149e7f0(rcx = *frame, rdx = frame); +0x61 / +0xd2 / +0x134
// sub_14149e860(rcx = *frame, rdx = frame, r8d = index, r9d = page); +0x185 sub_140a61710(rcx = self variable; rdx is
// overwritten by the callee before use); +0x18f..+0x1a9 native(rcx = vm (r12), edx = stack id ([rsp+0x98], the saved
// r9d), r8 = self, r9d = index, [rsp+0x20] = isFirst (byte), [rsp+0x28] = isSecond (byte)); +0x1ed / +0x200 the None variable
// (function-local static DAT_143259160, guard DAT_143259170, atexit dtor_1417ad9c0) is copied through a temporary
// into the result; returns sil (1 = the self object resolved).
unsigned NativeFunction3::MarshallAndDispatch(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a622a0);
    unsigned page = BSScript_Stack_GetPageForFrame((char*)*arStackFrame, arStackFrame);  // src: GUESS (medium)
    unsigned argCount = *((unsigned*)arStackFrame + 14);  // src: GUESS (medium)

    unsigned index = 0;  // src: GUESS (medium)
    if (argCount != 0) {
        int* slot0 = (int*)BSScript_Stack_GetStackFrameVariable((char*)*arStackFrame, arStackFrame, nullptr, page);  // src: GUESS (medium)
        if (VarType((unsigned*)slot0) == 3) {
            int val = slot0[2];  // src: GUESS (medium)
            index = val >= 0 ? (unsigned)val : 0;
        } else {
            index = 0;
        }
        argCount = *((unsigned*)arStackFrame + 14);
    }

    bool isFirst;  // src: GUESS (medium)
    if (argCount > 1) {
        Struct_140a622a0_slot1* slot1 = (Struct_140a622a0_slot1*)BSScript_Stack_GetStackFrameVariable((char*)*arStackFrame, arStackFrame, (void*)1, page);  // src: GUESS (medium)
        isFirst = (VarType((unsigned*)slot1) == 5) && (slot1->payload != 0);
        argCount = *((unsigned*)arStackFrame + 14);
    } else {
        isFirst = false;
    }

    bool isSecond;  // src: GUESS (medium)
    if (argCount > 2) {
        Struct_140a622a0_slot1* slot2 = (Struct_140a622a0_slot1*)BSScript_Stack_GetStackFrameVariable((char*)*arStackFrame, arStackFrame, (void*)2, page);  // src: GUESS (medium)
        isSecond = (VarType((unsigned*)slot2) == 5) && (slot2->payload != 0);
    } else {
        isSecond = false;
    }

    typedef void(__fastcall * NativeFn)(void*, unsigned, long long, unsigned, bool, bool);
    NativeFn nativeFn = (NativeFn)this->stub;  // src: GUESS (high)
    unsigned char ret = 1;  // retail: sil, returned as movzx eax,sil (src: GUESS (low))
    long long selfObj = BSScript_TypeTraits_TESQuest_ExtractFromVariable(arSelf);  // src: GUESS (medium)
    if (selfObj)
        nativeFn(arVM, auiStackID, selfObj, index, isFirst, isSecond);
    else
        ret = 0;

    // Function-local static None variable, initialised once (thread-safe guard).
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            atexit(dtor_1417ad9c0);
            _Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variable tmp;  // src: GUESS (medium)
        BSScript_Variable_Assign(&tmp, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(arRetVal, &tmp);
    }
    return ret;  // src: GUESS (low)
}
