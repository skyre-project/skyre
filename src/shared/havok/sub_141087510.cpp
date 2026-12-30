// name: bhkRefObject::ForwardLockedVirtualCall  // src: GUESS (confidence: low) (Forwards args to referencedObject vtable slot 0x78 under an RAII lock guard on its field at 0x10)
#include "types/ahkpWorld.h"
#include "types/hkpShapePhantom.h"
#include "types/hkpAllCdPointTempCollector.h"
#include "types/bhkRefObject.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_141087510_refObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141087510_refObj {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141087510_refObj) == 0x18, "Struct_141087510_refObj layout");
}

// Opaque_141087510_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141087510_a;

// Opaque_141087510_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141087510_b;

// Opaque_141087510_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141087510_e;
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*);  // 14104fd00
namespace {
struct LG {
    char* h;
    int one;
    __forceinline LG(char* x) : h(x), one(1) {
        if (h) {
            void* q = ((ahkpWorld*)h)->userData;
            if (q) bhkWorld_LockForWrite(q);
        }
    }
    __forceinline ~LG() {
        if (h) {
            void* q = ((ahkpWorld*)h)->userData;
            if (q) bhkWorld_UnlockForWrite(q);
        }
    }
};
}
extern "C" void sub_141087510(bhkRefObject* self, Opaque_141087510_a* a, Opaque_141087510_b* b, hkpAllCdPointTempCollector* c, Opaque_141087510_e* e) {
    // referencedObject is an hkReferencedObject; its first word is the vtable pointer
    void** refObj = (void**)self->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        LG g(((Struct_141087510_refObj*)refObj)->world);
        ((hkpShapePhantom*)refObj)->setPositionAndLinearCast(a, b, c, e);
    }
}
