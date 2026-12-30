// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (atomically decrements a refcount inside global object, calls vtbl[1] when low bits hit zero)
// Releases the refcounted global at DAT_1431e0208; when the low 10 bits of the new count are zero, calls vtbl[1] on the embedded object.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14174b300_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14174b300_o {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14174b300_o) == 0x10, "Struct_14174b300_o layout");
}

namespace {
// Struct_14174b300_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14174b300_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14174b300_p) == 0x28, "Struct_14174b300_p layout");
}

extern "C" void* DAT_1431e0208;

extern "C" unsigned int sub_14174b300() {
    try {
        Struct_14174b300_p* p = (Struct_14174b300_p*)spTempConditionsRefG;
        if (p) {
            Struct_14174b300_o* o = (Struct_14174b300_o*)&p->handleRefObject;
            unsigned int r = (unsigned int)_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) - 1;
            if ((r & 0x3ff) == 0) {
                return ((unsigned int (*)(void *))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);
            }
            return r;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
