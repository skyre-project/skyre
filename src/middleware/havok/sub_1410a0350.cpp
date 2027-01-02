// name: hkpSafeEaseConstraintsAction::hkpSafeEaseConstraintsAction  // src: EXE (constructor, RTTI: sets the vtable of hkpSafeEaseConstraintsAction)
// sub_1410a0350: constructor of the "safe" ease-constraints action (registers its listener on each entity).
#include "types/hkpEaseConstraintsAction.h"
#include "types/hkpConstraintListener.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpSafeEaseConstraintsAction.h"
#include <stdint.h>

extern "C" void* hkpConstraintInstance_addConstraintListener(hkpConstraintInstance* self, void* listener);  // 140b63b30

extern "C" char vtbl_141a8aaa8[];
extern "C" char vtbl_141a8aaf0[];

struct Opaque_1410a0350_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410a0350_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpSafeEaseConstraintsAction* sub_1410a0350(hkpSafeEaseConstraintsAction* self, Opaque_1410a0350_a2* ctorArgA /* src: GUESS (low) */, Opaque_1410a0350_a3* ctorArgB /* src: GUESS (low) */) {
    self->ctor(ctorArgA, ctorArgB);
    void* listener = &static_cast<hkpConstraintListener&>(*(self));
    *(void**)self = vtbl_141a8aaa8;
    *(void**)listener = vtbl_141a8aaf0;
    int i = 0;
    if (self->originalConstraints.size > 0) {
        intptr_t offset = 0;
        do {
            hkpConstraintInstance* entity = (hkpConstraintInstance*)*(char**)(offset + (intptr_t)self->originalConstraints.data);
            int idx = 0;
            intptr_t k = 0;
            uint16_t count = entity->listeners.size;
            bool missing = true;
            if (count != 0) {
                void** ptr = (void**)entity->listeners.data;
                missing = false;
                while (*ptr != listener) {
                    ++idx;
                    ++k;
                    ++ptr;
                    if (k >= (intptr_t)count) {
                        missing = true;
                        break;
                    }
                }
                if (!missing && idx == -1) missing = true;
            }
            if (missing) hkpConstraintInstance_addConstraintListener(entity, listener);
            ++i;
            offset += 8;
        } while (i < self->originalConstraints.size);
    }
    return self;
}
