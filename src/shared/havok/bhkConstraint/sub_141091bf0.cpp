// name: bhkRefObject::IsReferencedObjectActive  // src: GUESS (confidence: low) (reads self->referencedObject, guards with a lock-like scope, returns a boolean from a helper call)
#include "types/bhkRefObject.h"
#include "task_msg_ref28_spin_guard.h"
extern "C" void bhkWorld_LockForRead(void*);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(void*) throw(...);  // 14104fcc0
extern "C" bool* hkpConstraintInstance_isEnabled(void*, void*) throw(...);  // 140b642c0
namespace {
struct LG2 {
    char* h;  // src: GUESS (low)
    int zero;  // src: GUESS (low)
    __forceinline LG2(char* x /* src: GUESS (low) */) : h(x), zero(0) {
        if (h) {
            void* q = F_(void*, h, 0x430);
            if (q) bhkWorld_LockForRead(q);
        }  // src: GUESS (low)
    }
    __forceinline ~LG2() {
        if (h) {
            void* q = F_(void*, h, 0x430);
            if (q) bhkWorld_UnlockForRead(q);
        }  // src: GUESS (low)
    }
};
}
extern "C" bool sub_141091bf0(bhkRefObject* self) throw(...) {
    // self->referencedObject (0x10) is the object this check runs on
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium)
    if (refObj && F_(void*, refObj, 0x10)) {
        char* h = F_(char*, refObj, 0x28);  // src: GUESS (low)
        if (h) h = F_(char*, h, 0x10);
        bool result;  // src: GUESS (low)
        {
            LG2 g(h);  // src: GUESS (low)
            char buf[8];  // src: GUESS (low)
            result = *hkpConstraintInstance_isEnabled(refObj, buf) != 0;
        }
        return result;
    }
    return false;
}
