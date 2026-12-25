// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at a global's offset 8, then virtual slot 0 and slot 1 on zero, like a static sh)
#include <intrin.h>
#include "public_slots.h"

namespace {
// Struct_1417bccc0_v0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1417bccc0_v0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1417bccc0_v0) == 0x10, "Struct_1417bccc0_v0 layout");
}

extern "C" void* DAT_143359bf8;

extern "C" void sub_1417bccc0() {
    volatile Struct_1417bccc0_v0* v0 = (Struct_1417bccc0_v0*)DAT_143359bf8;
    if (v0) {
        if (_InterlockedExchangeAdd((volatile long*)v0->unk08, -1) == 1) {
            void* o = (void*)v0;
            void** vt = *(void***)o;
            ((void (*)(void *))(*(const StdRefCountBase_vtbl**)o)->Destroy)(o);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)v0 + 3, -1) == 1) {
                void** vt2 = *(void***)o;
                ((void (*)(void *))(*(const StdRefCountBase_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: low) (read, not recorded)
            }
        }
    }
}
