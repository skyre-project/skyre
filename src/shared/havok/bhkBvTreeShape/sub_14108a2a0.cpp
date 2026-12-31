// name: bhkBvTreeShape::ReleaseReferencedObject  // src: GUESS (confidence: low) (sets a TLS tag, drops refcount on a[+0x10] via vfunc, restores tag)
// Sets TLS tag 0x35 around a vfunc-driven refcount release on a[+0x10]; restores tag and returns the saved value.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkBvTreeShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_14108a2a0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a2a0_base {
    unsigned char _pad_0[0x10];
    void* counted;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108a2a0_base) == 0x18, "Struct_14108a2a0_base layout");
}

extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int sub_14108a2a0(bhkBvTreeShape* self /* src: GUESS (high) */) {
    unsigned int savedTag;  // src: GUESS (low)
    try {
        // Per-thread tag slot, looked up via the TLS block; restored before returning.
        unsigned int* threadTag = &tls_memContext;  // src: GUESS (medium)
        savedTag = *threadTag;
        *threadTag = MC_HAVOK_SHAPE;
        hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (low)
        if (refObj) {
            char* nativeObj = (*(char* (**)(void*))(*(char**)refObj + 0x20))(refObj);  // src: GUESS (low)
            if (nativeObj) {
                Struct_14108a2a0_base* base = (Struct_14108a2a0_base*)(nativeObj - 0x20);  // src: GUESS (low)
                if (base) {
                    NiRefObject* counted = (NiRefObject*)base->counted;  // src: GUESS (low)
                    if (counted) {
                        if (_InterlockedExchangeAdd((volatile long*)&counted->_refCount, -1) == 1)
                            counted->DeleteThis();
                    }
                }
            }
        }
        *threadTag = savedTag;
    } catch (...) {
        throw;
    }
    return savedTag;  // src: GUESS (low)
}
