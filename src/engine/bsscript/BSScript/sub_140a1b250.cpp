// name: BSScript_UnpackFormAndInvokeCallback  // src: GUESS (confidence: low) (checks variant type 1, resolves object handle, queries VM vtable for type 0x6d, invokes callback, co)
// Reconstructs sub_140a1b250 (Papyrus form unpack and callback invoker for type 0x6d). (src: GUESS (low))
#include "types/BSScript__Object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Variant {
    unsigned long long a;  // src: GUESS (low)
    unsigned long long b;  // src: GUESS (low)
    __forceinline Variant() : a(0), b(0) {
        *(unsigned int*)&a = 0;
    }
    __forceinline ~Variant();
};
}

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* packed /* src: GUESS (medium) */);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* var /* src: GUESS (medium) */);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */);  // 141491b00
extern "C" int crt_atexit(void (*func)(void) /* src: GUESS (medium) */);  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0

extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

__forceinline unsigned int GetType(unsigned int* typeSlot /* src: GUESS (medium) */) {
    unsigned int type = *typeSlot;  // src: GUESS (medium)
    if (type >= 0x10) {
        bool isObj = (type - 0xB) <= 4 || (*(unsigned char*)typeSlot & 1) != 0;  // src: GUESS (medium)
        type = isObj ? 0xB : 1;
    }
    return type;  // src: GUESS (low)
}
}

extern "C" unsigned int sub_140a1b250(
    unsigned int* packed /* src: GUESS (medium) */,
    void (*callback)(void*, unsigned int, void*) /* src: GUESS (medium) */,
    BSScript__Internal__VirtualMachine* callbackArg /* src: GUESS (medium) */,
    unsigned int callbackTag /* src: GUESS (medium) */,
    unsigned long long* out /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    BSScript__Object* srcObj;  // src: GUESS (medium)
    BSScript__Object* handleObj;  // src: GUESS (medium)
    void* handle;  // src: GUESS (medium)
    void* unpacked;  // src: GUESS (medium)

    if (GetType(packed) == 1 &&
        (srcObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(packed)) != 0 &&
        BSScript_Object_pHandlePolicy->HandleIsType(0x6d, (uint64_t)(srcObj->GetHandle())) &&
        (handleObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(packed)) != 0 &&
        (handle = handleObj->GetHandle(),
         BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle)) &&
        (unpacked = BSScript_Object_pHandlePolicy->GetObjectForHandle(0x6d, (uint64_t)handle)) != 0) {
        callback(callbackArg, callbackTag, unpacked);
    } else {
        ok = false;
    }

    // Lazy one-time init of the static cache, guarded by a critical section.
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
        Variant tmp;  // src: GUESS (medium)
        BSScript_Variable_Assign(&tmp.a, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(out, &tmp.a);
    }
    return (bool)(ok);
}
