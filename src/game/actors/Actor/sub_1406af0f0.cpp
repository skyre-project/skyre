// name: Actor::GetCurrentMovementSpeed  // src: GUESS (confidence: medium) (returns AIProcess::GetCurrentMovementSpeed result, using mount's process if mounted, else own proces)
// sub_1406af0f0: fetch the +0xF8 pointer (via refcounted helper or directly) into an __m128 result and release the ref.
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/AIProcess.h"

namespace {
// Struct_1406af0f0_mount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406af0f0_mount {
    unsigned char _pad_0[0xF8];
    char* process;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406af0f0_mount) == 0x100, "Struct_1406af0f0_mount layout");
}

extern "C" __m128 AIProcess_GetCurrentMovementSpeed(char* self);  // 140723330

namespace {
struct RefGuard {
    char* ref;  // src: GUESS (medium) refcounted object, holds the Actor-style handle layout
    __forceinline ~RefGuard() {
        if (ref) {
            char* handleObj = ref + 0x20;  // BSHandleRefObject base (src: GUESS (low))
            long newCount = _InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1) - 1;  // src: GUESS (medium) refcount at 0x28
            if ((newCount & 0x3FF) == 0)
                (*(void (**)(void*))(*(char**)handleObj + 8))(handleObj);  // vtbl slot 1: release
        }
    }
};
}

extern "C" __m128 sub_1406af0f0(Actor* self /* src: GUESS (high) */) {
    __m128 result = _mm_setzero_ps();  // src: GUESS (medium) return value
    RefGuard guard;  // src: GUESS (low)
    guard.ref = 0;
    Struct_1406af0f0_mount* mount = 0;  // src: GUESS (medium) out param of sub_1406d32c0 (Actor::GetMount)
    if (self->GetMount((char**)&mount)) {
        guard.ref = (char*)mount;
        char* process = mount->process;  // src: GUESS (medium) AIProcess at +0xF8
        if (process) {
            result = AIProcess_GetCurrentMovementSpeed(process);
        }
    } else {
        AIProcess* process = self->currentProcess;  // src: GUESS (medium) AIProcess at +0xF8
        if (process) {
            result = AIProcess_GetCurrentMovementSpeed((char*)process);
        }
    }
    return result;
}
