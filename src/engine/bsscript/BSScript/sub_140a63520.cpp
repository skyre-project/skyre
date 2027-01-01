// name: BSScript::Internal::VirtualMachine::FindObjectForVariant  // src: GUESS (confidence: low) (unwraps a Variant to an object, calls VM vtable slots with handles, invokes callback on match, copie)
// sub_140a63520: type-gated vtable dispatch with lazy TLS-guarded global init; returns success flag
#include "types/SkyrimScript__HandlePolicy.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
#include "singletons.h"

// Opaque_140a63520_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a63520_ctx;

// Opaque_140a63520_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a63520_result;

struct Variant;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0

extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

namespace {
struct VarGuard {
    unsigned long long d[6];
    ~VarGuard() { BSScript_Variable_Cleanup(d); }
};
}

extern "C" __int64 sub_140a63520(int* srcVar /* src: GUESS (medium) */,
                                 void (*onMatch)(void*, unsigned int, void*) /* src: GUESS (medium) */,
                                 Opaque_140a63520_ctx* ctx /* src: GUESS (low) */,
                                 unsigned int ctxId /* src: GUESS (low) */,
                                 void* outVar /* src: GUESS (medium) */) {
    unsigned char success = 1;  // src: GUESS (low)
    int varKind = *srcVar;  // src: GUESS (low)
    if ((unsigned)varKind >= 0x10) {
        // Kinds 0xB..0xF and flagged entries take the high-kind path
        bool kindGate = (unsigned)(varKind - 0xB) <= 4u || (*(unsigned char*)srcVar & 1) != 0;  // src: GUESS (medium)
        varKind = 1;
        if (kindGate)
            varKind = 0xB;
    }
    bool ok = false;  // src: GUESS (medium)
    if (varKind == 1) {
        BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(srcVar));  // src: GUESS (medium)
        if (obj) {
            char* vtblA = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            void* handle = obj->GetHandle();  // src: GUESS (medium)
            if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtblA)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x4B, handle)) {
                BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(srcVar));  // src: GUESS (medium)
                if (obj2) {
                    void* handle2 = obj2->GetHandle();  // src: GUESS (medium)
                    char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                    if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2)) {
                        Opaque_140a63520_result* result = (Opaque_140a63520_result*)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x4B, (uint64_t)handle2);  // src: GUESS (medium)
                        if (result) {
                            onMatch(ctx, ctxId, result);
                            ok = true;
                        }
                    }
                }
            }
        }
    }
    if (!ok)
        success = 0;

    // Lazy one-time init of the global, guarded by a per-thread slot check
    unsigned long long* none = (unsigned long long*)QNoneValue();
    {
        VarGuard tmp;  // src: GUESS (medium)
        tmp.d[0] = 0;
        tmp.d[1] = 0;
        BSScript_Variable_Assign(tmp.d, none);
        BSScript_Variable_Assign(outVar, tmp.d);
    }
    return success;  // src: GUESS (low)
}
