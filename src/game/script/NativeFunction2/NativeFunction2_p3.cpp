// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a22200_frameRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a22200_frameRef {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a22200_frameRef) == 0x3C, "Struct_140a22200_frameRef layout");
}
struct Variant {
    unsigned long long d[2];
};
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* a, const void* b);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" void* DAT_1433d3750;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant(unsigned long long* src) {
        v.d[0] = 0;
        *(unsigned*)&v.d[0] = 0;
        v.d[1] = 0;
        BSScript_Variable_Assign(v.d, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

// sub_140a22200  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
bool NativeFunction2::MarshallAndDispatch_140a22200(void* unusedArg /* src: GUESS (high) */, void* sink /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outValue /* src: GUESS (medium) */, char** frameRef /* src: GUESS (low) */) {
    SKD_FN(140a22200);
    (void)unusedArg;
    unsigned slot = BSScript_Stack_GetPageForFrame(*frameRef, frameRef);  // src: GUESS (low)
    unsigned argCount = ((Struct_140a22200_frameRef*)frameRef)->argCount;  // src: GUESS (low)
    void* resultObj = nullptr;  // src: GUESS (low)
    if (argCount != 0) {
        unsigned* varPtr = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frameRef, frameRef, nullptr, slot);  // src: GUESS (low)
        resultObj = nullptr;
        unsigned typeTag = *varPtr;  // src: GUESS (low)
        if (typeTag >= 0x10) {
            bool useTag = (typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (useTag)
                typeTag = 0xB;
        }
        if (typeTag == 1) {
            BSScript__Object* handle = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(varPtr);  // src: GUESS (low)
            if (handle) {
                SkyrimScript__HandlePolicy* vm = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                char* vmVtbl = *(char**)vm;  // src: GUESS (low)
                void* handleObj = handle->GetHandle();  // src: GUESS (low)
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vmVtbl)->HandleIsType)(vm, 0x3D, handleObj)) {
                    BSScript__Object* handle2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(varPtr);  // src: GUESS (low)
                    if (handle2) {
                        void* obj2 = handle2->GetHandle();  // src: GUESS (low)
                        SkyrimScript__HandlePolicy* handlePolicy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        if (handlePolicy->IsHandleLoaded((uint64_t)obj2)) {
                            SkyrimScript__HandlePolicy* policyManager = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                            resultObj = policyManager->GetObjectForHandle(0x3D, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
        argCount = ((Struct_140a22200_frameRef*)frameRef)->argCount;
    }

    void* defaultVal;  // src: GUESS (low)
    if (argCount > 1) {
        Variant* argVar = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frameRef, frameRef, (void*)1, slot);  // src: GUESS (low)
        defaultVal = BSScript_Variable_AsStringReference(argVar);  // src: GUESS (low)
    } else {
        defaultVal = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    }

    (*(void (**)(void*, unsigned, void*, void*, void*))(&this->stub))(sink, flags, nullptr, resultObj, defaultVal);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    ScopedVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(outValue, tmp.v.d);
    return true;
}
