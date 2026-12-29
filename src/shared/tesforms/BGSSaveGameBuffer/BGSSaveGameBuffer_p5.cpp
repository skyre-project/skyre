// BGSSaveGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveGameBuffer.h
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
struct BGSSaveGameBuffer;
struct TESForm;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    // Drops the reference taken by sub_14018ff80 when the scope ends.
    __forceinline ~RefGuard() {
        if (p) {
            long prev = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (medium)
            if (((unsigned)(prev - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_140442be0  name: BGSSaveGameBuffer::WriteObjectHandle  // src: GUESS (confidence: medium) (resolves a handle to a smart pointer, passes it to WriteTag3 on the save buffer, then releases it; S)
// sub_140442be0: call sub_14018ff80 to fetch a refcounted ptr, forward it with a3 to sub_140639b00, then release it.
void BGSSaveGameBuffer::WriteObjectHandle(unsigned* handle /* src: GUESS (medium) */, unsigned formSaveFlags /* src: GUESS (low) */) {
    SKD_FN(140442be0);
    char* smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &smartPtr);
    RefGuard g = {smartPtr};  // src: GUESS (low)
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)this, (unsigned long long)g.p, formSaveFlags);
}
