// name: BSScript::Internal::VirtualMachine::DispatchMethodCall  // src: GUESS (confidence: low) (checks the variant is an object, resolves the VM object and type 0x29 method, calls dispatchFn, retu)
// Papyrus method dispatcher for type 0x29 with static empty Variant return
#include "types/BSScript__Object.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140a5e510_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e510_resolved;

namespace {
struct Variant {
    uint64_t type;
    uint64_t val;

    __forceinline Variant(unsigned long long* src);
    __forceinline ~Variant();
};
}

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0

extern "C" char* DAT_1433d3750;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
__forceinline Variant::Variant(unsigned long long* src) {
    type = 0;
    *(uint32_t*)&type = 0;
    val = 0;
    BSScript_Variable_Assign(this, src);
}

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}

extern "C" unsigned int sub_140a5e510(
    unsigned* varSrc /* src: GUESS (medium) */,
    void(__fastcall* dispatchFn /* src: GUESS (medium) */)(long long, unsigned, void*, long long, long long),
    long long ctxA /* src: GUESS (low) */,
    long long ctxB /* src: GUESS (low) */,
    long long targetArg /* src: GUESS (low) */,
    unsigned flags /* src: GUESS (low) */,
    unsigned long long* outResult /* src: GUESS (medium) */) {
    unsigned char success = 1;  // src: GUESS (medium)
    unsigned varType = *varSrc;  // src: GUESS (medium)
    if (varType >= 0x10) {
        // Object-like variant types map to 0xB, others fall back to 1
        bool needsCoerce = (unsigned)(varType - 0xB) <= 4 || (*(unsigned char*)varSrc & 1) != 0;  // src: GUESS (low)
        varType = 1;
        if (needsCoerce)
            varType = 0xB;
    }

    BSScript__Object* vmObj;  // src: GUESS (medium)
    BSScript__Object* vmObj2;  // src: GUESS (medium)
    void* info;  // src: GUESS (medium)
    Opaque_140a5e510_resolved* resolved;  // src: GUESS (medium)
    // Chain: variant must be an object, its VM object must pass the type 0x29 check, then the method must resolve
    if (varType == 1 && (vmObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(varSrc)) != nullptr && (**(bool(__fastcall***)(char*, unsigned, void*))BSScript_Object_pHandlePolicy == nullptr ? false : (*(bool(__fastcall**)(char*, unsigned, void*))(*(char**)BSScript_Object_pHandlePolicy + 0x8))(BSScript_Object_pHandlePolicy, 0x29, vmObj->GetHandle())) && (vmObj2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(varSrc)) != nullptr && (info = vmObj2->GetHandle(), (*(bool(__fastcall**)(char*, void*))(*(char**)BSScript_Object_pHandlePolicy + 0x10))(BSScript_Object_pHandlePolicy, info)) && (resolved = (Opaque_140a5e510_resolved*)(*(void*(__fastcall**)(char*, unsigned, void*))(*(char**)BSScript_Object_pHandlePolicy + 0x40))(BSScript_Object_pHandlePolicy, 0x29, info)) != nullptr) {
        dispatchFn(targetArg, flags, resolved, ctxA, ctxB);
    } else {
        success = 0;
    }

    // Lazy one-time init guarded by a TLS-relative counter
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant emptyResult(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium)
    BSScript_Variable_Assign(outResult, &emptyResult);
    return (unsigned char)(success);
}
