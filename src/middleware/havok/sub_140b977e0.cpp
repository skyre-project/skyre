// name: hkpCharacterContext::hkpCharacterContext  // src: LE_MAP (??0hkpCharacterContext@@QAE@PBVhkpCharacterStateManager@@W4hkpCharacterStateType@@@Z, matched by the vtables it references: hkpCharacterContext)
// hkpCharacterContext ctor: init fields/vtable, call sub_140aa26b0(a2), return this.
#include "types/hkpCharacterContext.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_1419f6900[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" hkpCharacterContext* sub_140b977e0(hkpCharacterContext* self, char* manager, int initialState) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpCharacterContext_vftable;
    *(char**)&self->stateManager = manager;
    self->currentState = initialState;
    self->previousState = initialState;
    self->characterType = 0;
    self->filterEnable = 1;
    *(unsigned int*)&self->maxLinearVelocity = 0x41A00000u;
    *(unsigned int*)&self->maxLinearAcceleration = 0x441C4000u;
    *(unsigned int*)&self->gain = 0x3F800000u;
    hkReferencedObject_AddReference(manager);
    return self;
}
