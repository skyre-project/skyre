// NativeFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction4.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction4.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/NativeFunction4.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a2d790_variant2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a2d790_variant2 {
    unsigned int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float floatPayload;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a2d790_variant2) == 0x10, "Struct_140a2d790_variant2 layout");
}
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" char* BSScript_Stack_GetStackFrameVariable(char* self, void* a, unsigned idx, unsigned n);  // 14149e860
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(unsigned long long* variant);  // 141491a00
extern "C" void crt_atexit(void (*f)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160[2];
extern "C" unsigned DAT_14369a278;
namespace {
// Normalises a variant type tag: tags >= 0x10 collapse to 1 or 0xb.
inline unsigned VType(unsigned t) {  // src: GUESS (medium)
    if (t >= 0x10) {
        bool b = (t - 0xb) <= 4 || (t & 1);
        t = 1;
        if (b) t = 0xb;
    }
    return t;
}
// Reads argument i as a bool (variant type 5, non-zero payload).
inline bool ArgBool(char* frame, unsigned i, unsigned n) {  // src: GUESS (medium)
    if (*(unsigned*)(frame + 0x38) <= i) return false;
    char* variant = BSScript_Stack_GetStackFrameVariable(*(char**)frame, frame, i, n);  // src: GUESS (medium)
    return VType(*(unsigned*)variant) == 5 && *(unsigned long long*)(variant + 8) != 0;
}
// Shared tail: waits on the one-time guard, then copies the cached none-variant to out.
inline void Epilogue(unsigned long long* out) {  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[1] = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    unsigned long long v[3];  // src: GUESS (low)
    v[0] = 0;
    v[1] = 0;
    BSScript_Variable_Assign(v, BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(out, v);
    BSScript_Variable_Cleanup(v);
}
}
struct Variant;
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned idx, unsigned tag, void* extra);  // 1409fdfd0
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(Variant* v);  // 141490600
namespace {
struct VarGuard {
    unsigned long long d[3];
    ~VarGuard() { BSScript_Variable_Cleanup(d); }
};
}

// sub_140a2d790  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,void,bool,bool,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction4@UStaticFunctionTag@BSScript@@X_N_NMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction4@UStaticFunctionTag@BSScript@@X_N_NMM@BSScript)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2d790: native-function thunk; reads (bool, bool, float, float) args and calls the function pointer at this+0x50, returns the cached none-variant.
char NativeFunction4::MarshallAndDispatch_StaticFunctionTag(void* unusedArg2 /* src: GUESS (low) */, void* context /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char* frame__p /* src: GUESS (high) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a2d790);
    unsigned argCount = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    bool isFirst = ArgBool((char*)frame, 0, argCount);  // src: GUESS (medium)
    bool isSecond = ArgBool((char*)frame, 1, argCount);  // src: GUESS (medium)
    float firstFloat = 0, secondFloat = 0;  // src: GUESS (medium)
    if (frame->size > 2) {
        Struct_140a2d790_variant2* variant2 = (Struct_140a2d790_variant2*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 2, argCount);  // src: GUESS (medium)
        if (VType(variant2->typeTag) == 4) firstFloat = variant2->floatPayload;
    }
    if (frame->size > 3) {
        Struct_140a2d790_variant2* variant3 = (Struct_140a2d790_variant2*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 3, argCount);  // src: GUESS (medium)
        if (VType(variant3->typeTag) == 4) secondFloat = variant3->floatPayload;
    }
    // Forward the decoded args to the native function stored at this+0x50.
    (*(void (**)(void*, unsigned, long long, bool, bool, float, float))(&this->stub))(context, flags, 0, isFirst, isSecond, firstFloat, secondFloat);
    Epilogue(result);
    return 1;
}

// sub_140a2da50  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2da50: dispatch two lookups through vtable slot +0x50, store bool result into a Variant out-param.
char NativeFunction4::CallBoolFunctionWithArgs(void* ctx /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned slot /* src: GUESS (medium) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* container__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* container = (BSScript__StackFrame*)container__p;
    SKD_FN(140a2da50);
    VarGuard guard;  // src: GUESS (medium)
    unsigned tableKind = BSScript_Stack_GetPageForFrame((BSScript__Stack*)container->parent, (unsigned long long)(container));  // src: GUESS (medium)
    unsigned long long firstKey = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)container, 0, tableKind, target);  // src: GUESS (medium)
    void* firstValue;  // src: GUESS (medium)
    if (container->size <= 1u) {
        firstValue = InputEvent_QUserEvent_7eed0();
    } else {
        firstValue = BSScript_Variable_AsStringReference((Variant*)((long long (*)(char* self, void* a, void* b, unsigned idx))BSScript_Stack_GetStackFrameVariable)((char*)container->parent, container, (void*)1, tableKind));
    }
    unsigned long long secondKey = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)container, 2, tableKind, target);  // src: GUESS (medium)
    void* secondValue;  // src: GUESS (medium)
    if (container->size <= 3u) {
        secondValue = InputEvent_QUserEvent_7eed0();
    } else {
        secondValue = BSScript_Variable_AsStringReference((Variant*)((long long (*)(char* self, void* a, void* b, unsigned idx))BSScript_Stack_GetStackFrameVariable)((char*)container->parent, container, (void*)3, tableKind));
    }
    // Slot +0x50 is a function pointer stored in the this object, not a vtable entry; cast kept as-is.
    char callResult = ((char (*)(void*, unsigned, unsigned long long, unsigned long long, void*, unsigned long long, void*))  // src: GUESS (low)
                       (this->stub))(target, slot, 0, firstKey, firstValue, secondKey, secondValue);  // src: GUESS (medium)
    guard.d[0] = 5;
    guard.d[1] = (callResult != 0);
    BSScript_Variable_Assign(outResult, guard.d);
    return 1;
}
