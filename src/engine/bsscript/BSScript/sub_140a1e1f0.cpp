// name: BSScript::Internal::VirtualMachine::DispatchToVariantObject  // src: GUESS (confidence: low) (resolves a Variant to an object via handle-policy vtable checks, invokes callback with it, copies a )
#include "types/SkyrimScript__HandlePolicy.h"
#include <intrin.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

// Opaque_140a1e1f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1e1f0_ctx;

// Opaque_140a1e1f0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1e1f0_obj;
// sub_140a1e1f0: type-checked vtable dispatch into a2 callback with TLS-guarded lazy init; returns success flag
struct Variant;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" unsigned DAT_14369a278;
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

// sub_14148e250 is BSScript::Object::GetHandle (known name, comment only)
extern "C" unsigned char sub_140a1e1f0(int* varData /* src: GUESS (low) */, void (*callback /* src: GUESS (medium) */)(void*, unsigned, void*, float), float scale /* src: GUESS (low) */, Opaque_140a1e1f0_ctx* ctx /* src: GUESS (low) */, unsigned ctxArg /* src: GUESS (low) */, unsigned long long* outVal /* src: GUESS (low) */) {
    unsigned char success = 1;  // src: GUESS (medium)
    unsigned kind = *(unsigned*)varData;  // src: GUESS (low)
    if (kind >= 0x10) {
        bool kindOk = (kind - 0xB) <= 4u || (*(unsigned char*)varData & 1) != 0;  // src: GUESS (low)
        kind = 1;
        if (kindOk)
            kind = 0xB;
    }
    bool found = false;  // src: GUESS (medium)
    Opaque_140a1e1f0_obj* obj = 0;  // src: GUESS (medium)
    if (kind == 1) {
        BSScript__Object* ptr = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(varData));  // src: GUESS (low)
        if (ptr) {
            char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
            void* key = ptr->GetHandle();  // src: GUESS (low)
            if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x38u, key)) {
                BSScript__Object* ptr2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(varData));  // src: GUESS (low)
                if (ptr2) {
                    void* key2 = ptr2->GetHandle();  // src: GUESS (low)
                    char* vtbl2 = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                    if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)key2)) {
                        char* vtbl3 = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        obj = (Opaque_140a1e1f0_obj*)((void* (*)(void*, unsigned int, void*))(*(const SkyrimScript__HandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 0x38u, key2);  // class: GUESS (confidence: medium) (read, not recorded)
                        found = (obj != 0);
                    }
                }
            }
        }
    }
    if (found) {
        callback(ctx, ctxArg, obj, scale);
    } else {
        success = 0;
    }
    // TLS-guarded lazy init of the shared cache
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2A08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    unsigned long long tmp[3];  // src: GUESS (low)
    tmp[0] = 0;
    *(unsigned*)&tmp[0] = 0;
    tmp[1] = 0;
    BSScript_Variable_Assign(tmp, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(outVal, tmp);
    BSScript_Variable_Cleanup(tmp);
    return success;  // src: GUESS (low)
}
