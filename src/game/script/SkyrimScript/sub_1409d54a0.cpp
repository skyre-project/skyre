// name: SkyrimScript_ConvertHandleToVariant  // src: GUESS (confidence: medium) (resolves handle to smart pointer via sub_14017ed00, builds temp, assigns to Variant dst via operator)
// Calls sub_1405329f0/sub_14017ed00 to resolve a handle, builds a temp via sub_1409d2430, forwards it to sub_141491b00, then releases the refcounted handle.
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include <stdint.h>

// Opaque_1409d54a0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d54a0_owner;

// Opaque_1409d54a0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d54a0_resolved;

struct Variant;
extern "C" char* BGSStoryEvent_QRef(void* a, void* b, void* c);  // 1405329f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned long long* BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_d2430(void* out, void* a, void* b);  // 1409d2430
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
struct Scratch {
    unsigned long long v[3];
    __forceinline ~Scratch() { BSScript_Variable_Cleanup(v); }
};
}

// Resolves the smart pointer for *handle, builds a temp from it and writes the result to dst.
extern "C" void sub_1409d54a0(unsigned* handle /* src: GUESS (medium) */,
                              Opaque_1409d54a0_owner* owner /* src: GUESS (low) */,
                              BSScript__Internal__VirtualMachine* source /* src: GUESS (low) */,
                              unsigned long long* dst /* src: GUESS (high) */) {
    RefRelease rel;  // src: GUESS (medium) releases the refcount taken on the smart pointer
    rel.p = 0;
    int dummy;  // src: GUESS (low) only its address is passed, as a scratch out-buffer
    Scratch tmp;  // src: GUESS (medium) temp built by sub_1409d2430, destroyed on return
    char* smartPtr = 0;  // src: GUESS (medium) receives the refcounted pointer from the handle lookup
    Opaque_1409d54a0_resolved* resolved = (Opaque_1409d54a0_resolved*)BGSStoryEvent_QRef(owner, &dummy, (char*)(uintptr_t)*handle);  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(resolved, &smartPtr);
    rel.p = smartPtr;
    BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_d2430(tmp.v, smartPtr, source);
    BSScript_Variable_Assign(dst, tmp.v);
}
