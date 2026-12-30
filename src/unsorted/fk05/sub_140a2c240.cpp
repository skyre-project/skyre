// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2c240: BSScript native function wrapper (1 optional arg, type 0x3E, void return)
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a2c240_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2c240_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a2c240_vtbl) == 0x10, "Struct_140a2c240_vtbl layout");
}

// Opaque_140a2c240_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2c240_a3;

struct BSScript__Object;
struct Variant;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0

extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" void* DAT_1433d3750;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct TempVar {
    unsigned long long type;
    unsigned long long data;

    __forceinline TempVar(unsigned long long* src) {
        type = 0;
        *(unsigned*)&type = 0;
        data = 0;
        BSScript_Variable_Assign(&type, src);
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(this);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a2c240(NativeFunction1* nativeFunction /* src: GUESS (medium) */, void* a2, Opaque_140a2c240_a3* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, unsigned long long* outVariable /* src: GUESS (medium) */, BSScript__StackFrame* frame /* src: GUESS (medium) */) {
    (void)a2;
    unsigned int idx = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    void* targetObject = 0;
    if (frame->size > 0) {
        unsigned int* var = (unsigned int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, idx);
        unsigned int t = *var;
        if (t >= 0x10) {
            bool isArr = (t - 0xB) <= 4 || (t & 1) != 0;
            t = isArr ? 0xB : 1;
        }
        if (t == 1) {
            BSScript__Object* obj = *(BSScript__Object**)BSScript_Variable_AsObjectReference(var);
            if (obj) {
                SkyrimScript__HandlePolicy* handlePolicy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                Struct_140a2c240_vtbl* vtbl = (Struct_140a2c240_vtbl*)*(void***)handlePolicy;
                void* h = obj->GetHandle();
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3E, h)) {
                    BSScript__Object* obj2 = *(BSScript__Object**)BSScript_Variable_AsObjectReference(var);
                    if (obj2) {
                        void* objectHandle = obj2->GetHandle();
                        SkyrimScript__HandlePolicy* policyCheck = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                        if (policyCheck->IsHandleLoaded((uint64_t)objectHandle)) {
                            SkyrimScript__HandlePolicy* objectPolicy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                            targetObject = objectPolicy->GetObjectForHandle(0x3E, (uint64_t)objectHandle);
                        }
                    }
                }
            }
        }
    }

    (*(void (**)(void*, unsigned int, void*, void*))(&nativeFunction->stub))(vm, stackId, 0, targetObject);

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
        TempVar tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVariable, &tmp.type);
    }

    return true;
}
