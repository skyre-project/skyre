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
// Struct_140a3b6a0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3b6a0_frame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3b6a0_frame) == 0x3C, "Struct_140a3b6a0_frame layout");
}

namespace {
// Struct_140a3b6a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3b6a0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a3b6a0_vtbl) == 0x10, "Struct_140a3b6a0_vtbl layout");
}
namespace {
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
};
}
extern "C" long long BSScript_TypeTraits_TESLevCharacter_ExtractFromVariable(int* value);  // 140a3b460
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* a);  // 14149e7f0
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
struct LocalVariant {
    Variant v;
    __forceinline LocalVariant(unsigned long long* src) {
        v.d0 = 0;
        *(unsigned*)&v.d0 = 0;
        v.d1 = 0;
        BSScript_Variable_Assign(&v.d0, src);
    }
    __forceinline ~LocalVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

__forceinline unsigned GetVarType(unsigned* slot /* src: GUESS (medium) */) {
    unsigned typeId = *slot;  // src: GUESS (medium)
    if (typeId >= 0x10) {
        bool isRef = (typeId - 0xB) <= 4 || (typeId & 1) != 0;  // src: GUESS (low)
        typeId = isRef ? 0xB : 1;
    }
    return typeId;  // src: GUESS (low)
}
}

// sub_140a3b6a0  name: BSScript::NativeFunction2<TESLevCharacter,void,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Native function binder that unpacks two Variant args, invokes the callback at +0x50, and outputs an empty Variant.
unsigned int NativeFunction2::Invoke(int* argList /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVar /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a3b6a0);
    unsigned idx = BSScript_Stack_GetPageForFrame(*frame, frame);  // src: GUESS (medium)
    unsigned argCount = ((Struct_140a3b6a0_frame*)frame)->argCount;  // src: GUESS (medium)
    void* handleArg = 0;  // src: GUESS (low)

    if (argCount != 0) {
        unsigned* argVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, 0, idx);  // src: GUESS (medium)
        if (GetVarType(argVar) == 1) {
            BSScript__Object* name1 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(argVar);  // src: GUESS (low)
            if (name1) {
                SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                Struct_140a3b6a0_vtbl* vtbl = (Struct_140a3b6a0_vtbl*)*(void**)mgr;
                void* typeHandle = name1->GetHandle();
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(mgr, 0, typeHandle)) {
                    BSScript__Object* name2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(argVar);  // src: GUESS (low)
                    if (name2) {
                        void* objectHandle = name2->GetHandle();
                        SkyrimScript__HandlePolicy* mgr2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                        if (mgr2->IsHandleLoaded((uint64_t)objectHandle)) {
                            SkyrimScript__HandlePolicy* mgr3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                            handleArg = mgr3->GetObjectForHandle(0, (uint64_t)objectHandle);
                        }
                    }
                }
            }
        }
        argCount = ((Struct_140a3b6a0_frame*)frame)->argCount;
    }

    int intArg = 0;  // src: GUESS (low)
    if (argCount > 1) {
        unsigned* intVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)1, idx);  // src: GUESS (medium)
        int val = (GetVarType(intVar) == 3) ? (int)intVar[2] : 0;
        if (val >= 0) {
            intArg = val;
        }
    }

    void (*callback)(void*, unsigned, long long, void*, int) = *(void (**)(void*, unsigned, long long, void*, int))(&this->stub);  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long nativeObj = BSScript_TypeTraits_TESLevCharacter_ExtractFromVariable(argList);  // src: GUESS (low)
    if (nativeObj) {
        callback(ctx, flags, nativeObj, handleArg, intArg);
    } else {
        ok = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        LocalVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVar, &tmp.v.d0);
    }

    return (unsigned int)(bool)(ok);
}
