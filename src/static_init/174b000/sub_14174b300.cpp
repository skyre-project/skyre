// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (atomically decrements a refcount inside global object, calls vtbl[1] when low bits hit zero)
// Releases the refcounted global at DAT_1431e0208; when the low 10 bits of the new count are zero, calls vtbl[1] on the embedded object.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14174b300_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14174b300_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14174b300_p) == 0x28, "Struct_14174b300_p layout");
}
// sub_14174b300: release of global refcounted object (dec at +0x28, vtbl[1] when (count&0x3ff)==0)
extern "C" void* DAT_1431e0208;

extern "C" void sub_14174b300() noexcept {
    Struct_14174b300_p* p = (Struct_14174b300_p*)spTempConditionsRefG;
    if (p) {
        NiRefObject* o = (NiRefObject*)&p->handleRefObject;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
        unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) - 1;
        if ((n & 0x3ff) == 0)
            o->DeleteThis();
    }
}
