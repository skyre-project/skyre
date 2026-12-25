// bhkNiCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiCollisionObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkNiCollisionObject.cpp.
#include "types/bhkWorldObject.h"
#include "types/NiRefObject.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/bhkNiCollisionObject.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" void hkpWorldObject_RemoveProperty(void*, int);  // 141047ee0
extern "C" void hkpWorldObject_SetPropertyLocked(void*, int, void*);  // 141047e00
namespace {
static __forceinline void Rel1(char* p) {
    if (p) {
        if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
}
}

// sub_14106af20  name: bhkNiCollisionObject::SetWorldObject  // src: LE_MAP (?SetWorldObject@bhkNiCollisionObject@@QAEXPAVbhkWorldObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.3)
// sub_14106af20 -- ref-counted pointer member (+0x20) assignment with notifications: if different from `nw`, notify the old target's
// owner (sub_141047ee0(old->+0x10, 2)), re-read, take a ref on `nw`, store, release the previous; then notify the new target
// (sub_141047e00(new->+0x10, 2, &this)).
void bhkNiCollisionObject::SetBody(bhkSimpleShapePhantom* newTarget /* src: GUESS (high) */) {
    SKD_FN(14106af20);
    bhkWorldObject* oldTarget = this->body;  // src: GUESS (medium) [retyped oldTarget -> bhkWorldObject: GUESS (confidence: low), read off the code]
    if (oldTarget != (bhkWorldObject*)newTarget) {
        if (oldTarget) hkpWorldObject_RemoveProperty(oldTarget->referencedObject, 2);
        oldTarget = this->body;
        if (oldTarget != (bhkWorldObject*)newTarget) {
            if (newTarget) _InterlockedIncrement((long*)&newTarget->_refCount);
            this->body = newTarget;
            Rel1((char*)oldTarget);
        }
        if (this->body) {
            bhkNiCollisionObject* selfRef = this;  // src: GUESS (low)
            hkpWorldObject_SetPropertyLocked(this->body->referencedObject, 2, &selfRef);
        }
    }
}
