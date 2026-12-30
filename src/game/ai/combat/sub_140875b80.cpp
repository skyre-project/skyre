// name: CombatTarget_IsHandleValid  // src: GUESS (confidence: low) (resolves handle to smart pointer, tests flags 0x820 on refcounted object, releases the reference)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140875b80: query handle via sub_14017ed00, test flags 0x820 on the result, then release the result's refcount.
#include <windows.h>

namespace {
// Struct_140875b80_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140875b80_smartPtr {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140875b80_smartPtr) == 0x14, "Struct_140875b80_smartPtr layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (medium)
            if ((((unsigned)(old - 1)) & 0x3FFu) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" bool sub_140875b80(unsigned* handle /* src: GUESS (medium) */) {
    Struct_140875b80_smartPtr* smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &smartPtr);
    RelGuard g;  // src: GUESS (medium)
    g.p = (char*)smartPtr;
    // flags 0x820 set means the result is rejected
    bool noBlockingFlags = smartPtr && (smartPtr->formFlags & 0x820u) == 0;  // src: GUESS (low)
    return noBlockingFlags;  // src: GUESS (low)
}
