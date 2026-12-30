// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "types/TESNPC.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a3e790_stack: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3e790_stack {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3e790_stack) == 0x3C, "Struct_140a3e790_stack layout");
}

namespace {
// Struct_140a3e790_dispatcherVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3e790_dispatcherVtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a3e790_dispatcherVtbl) == 0x10, "Struct_140a3e790_dispatcherVtbl layout");
}

namespace {
// Struct_140a3e790_dispatcher2Vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3e790_dispatcher2Vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a3e790_dispatcher2Vtbl) == 0x18, "Struct_140a3e790_dispatcher2Vtbl layout");
}

namespace {
// Struct_140a3e790_dispatcher3Vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3e790_dispatcher3Vtbl {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a3e790_dispatcher3Vtbl) == 0x48, "Struct_140a3e790_dispatcher3Vtbl layout");
}

namespace {
// Struct_140a3e790_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a3e790_entry2 {
    unsigned int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3e790_entry2) == 0x10, "Struct_140a3e790_entry2 layout");
}

// Opaque_140a3e790_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3e790_callbackArg;
namespace {
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
};
}
extern "C" void* BSScript_TypeTraits_TESNPC_ExtractFromVariable(int* variable);  // 140a3e170
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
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
        v.d0 = 0;
        *(unsigned*)&v.d0 = 0;
        v.d1 = 0;
        BSScript_Variable_Assign(&v.d0, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

// sub_140a3e790  name: BSScript::NativeFunction2<TESNPC,void,BGSOutfit *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a3e790: native script function thunk (resolves 0x7C object arg + bool arg, calls +0x50 callback, sets void result)
unsigned int NativeFunction2::MarshallAndDispatch_TESNPC(int* frameArgs /* src: GUESS (low) */, void* callbackSelf /* src: GUESS (medium) */, unsigned int callbackId /* src: GUESS (low) */, unsigned long long* resultOut /* src: GUESS (medium) */, void** stack /* src: GUESS (medium) */) {
    SKD_FN(140a3e790);
    unsigned int firstIdx = BSScript_Stack_GetPageForFrame(*stack, stack);  // src: GUESS (low)
    unsigned int baseIdx = firstIdx;  // src: GUESS (low)
    unsigned int count = ((Struct_140a3e790_stack*)stack)->argCount;  // src: GUESS (medium)
    Opaque_140a3e790_callbackArg* callbackArg = 0;  // src: GUESS (low)

    if (count != 0) {
        unsigned* entry = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*stack, stack, 0, firstIdx);  // src: GUESS (medium)
        callbackArg = 0;
        unsigned typeTag = *entry;  // src: GUESS (medium)
        if (typeTag >= 0x10) {
            bool narrowFlag = (unsigned int)(typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = narrowFlag ? 0xB : 1;
        }
        if (typeTag == 1) {
            BSScript__Object* refPtr = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(entry);  // src: GUESS (medium)
            if (refPtr != 0) {
                SkyrimScript__HandlePolicy* dispatcher = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                Struct_140a3e790_dispatcherVtbl* dispatcherVtbl = (Struct_140a3e790_dispatcherVtbl*)*(char**)dispatcher;  // src: GUESS (medium)
                void* handle = refPtr->GetHandle();  // src: GUESS (medium)
                typedef bool(__fastcall * Fn08)(void*, unsigned int, void*);
                if ((*(Fn08*)dispatcherVtbl->unk08)(dispatcher, 0x7C, handle)) {
                    BSScript__Object* refPtr2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(entry);  // src: GUESS (medium)
                    if (refPtr2 != 0) {
                        void* handle2 = refPtr2->GetHandle();  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* dispatcher2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                        Struct_140a3e790_dispatcher2Vtbl* dispatcher2Vtbl = (Struct_140a3e790_dispatcher2Vtbl*)*(char**)dispatcher2;  // src: GUESS (medium)
                        typedef bool(__fastcall * Fn10)(void*, void*);
                        if (((Fn10)(*(const SkyrimScript__HandlePolicy_vtbl**)dispatcher2)->IsHandleLoaded)(dispatcher2, handle2)) {  // class: GUESS (confidence: medium) (read, not recorded)
                            SkyrimScript__HandlePolicy* dispatcher3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                            Struct_140a3e790_dispatcher3Vtbl* dispatcher3Vtbl = (Struct_140a3e790_dispatcher3Vtbl*)*(char**)dispatcher3;  // src: GUESS (medium)
                            typedef void*(__fastcall * Fn40)(void*, unsigned int, void*);
                            callbackArg = (Opaque_140a3e790_callbackArg*)((Fn40)(*(const SkyrimScript__HandlePolicy_vtbl**)dispatcher3)->GetObjectForHandle)(dispatcher3, 0x7C, handle2);  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                    }
                }
            }
        }
        count = ((Struct_140a3e790_stack*)stack)->argCount;
    }

    bool boolArg = false;  // src: GUESS (medium)
    if (count > 1) {
        Struct_140a3e790_entry2* entry2 = (Struct_140a3e790_entry2*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*stack, stack, (void*)1, baseIdx);  // src: GUESS (medium)
        unsigned typeTag2 = entry2->typeTag;  // src: GUESS (medium)
        if (typeTag2 >= 0x10) {
            bool narrowFlag2 = (unsigned int)(typeTag2 - 0xB) <= 4 || (typeTag2 & 1) != 0;  // src: GUESS (low)
            typeTag2 = narrowFlag2 ? 0xB : 1;
        }
        if (typeTag2 == 5) {
            boolArg = entry2->boolValue != 0;
        }
    }

    typedef void(__fastcall * CallbackFn)(void*, unsigned int, void*, void*, bool);
    CallbackFn callback = (CallbackFn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (low)
    TESNPC* resultObj = (TESNPC*)BSScript_TypeTraits_TESNPC_ExtractFromVariable(frameArgs);  // src: GUESS (low)
    if (resultObj != 0) {
        callback(callbackSelf, callbackId, resultObj, callbackArg, boolArg);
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
        ScopedVariant scoped(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (low)
        BSScript_Variable_Assign(resultOut, &scoped.v.d0);
    }

    return (unsigned int)(bool)(ok);
}
