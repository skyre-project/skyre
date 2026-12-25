// name: CombatUpdateJob  // src: FO4_PDB (?CombatUpdateJob@@YAXPEAX@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.6)
// sub_1408544e0: resolves an object handle, calls virtual +0x720, and decrements its refcount
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

namespace {
struct RefGuard {
    char* ptr;
    __forceinline RefGuard() : ptr(nullptr) {}
    __forceinline ~RefGuard() {
        if (ptr) {
            char* refCounted = ptr + 0x20;  // src: GUESS (medium) object whose refcount sits at +0x8
            long prevCount = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refCounted)->_refCount, -1);  // src: GUESS (medium) refcount value before decrement
            if (((prevCount - 1) & 0x3FF) == 0) {  // release on the last ref (low 10 bits)
                ((NiRefObject*)refCounted)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" void sub_1408544e0(unsigned handle /* src: GUESS (medium) */) {
    RefGuard guard;  // src: GUESS (medium) holds the resolved object for scope exit
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &guard.ptr);  // BSPointerHandle::get
    Actor* obj = (Actor*)guard.ptr;  // src: GUESS (medium) resolved object
    if (obj) {
        obj->UpdateCombat();
    }
}
