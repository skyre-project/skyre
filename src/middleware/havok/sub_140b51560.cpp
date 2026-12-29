// name: hkpAabbPhantom::hkpAabbPhantom  // src: LE_MAP (??0hkpAabbPhantom@@QAE@VhkFinishLoadedObjectFlag@@@Z, grow rv6 G1)
// hkpAabbPhantom constructor: base ctor call, field init, vptr store, returns this.
#include "types/hkpWorldObject.h"
#include "types/hkpAabbPhantom.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"

extern "C" void hkpWorldObject_ctor_5dc00(hkpWorldObject* self, unsigned long long);  // 140b5dc00
extern "C" char DAT_1419ebce8[];

extern "C" hkpAabbPhantom* sub_140b51560(hkpAabbPhantom* self, u64 flags /* src: GUESS (low) */) {
    hkpWorldObject_ctor_5dc00(self, flags);
    self->overlapListeners.capacityAndFlags = 0x80000000u;
    self->overlapListeners.data = 0;
    self->overlapListeners.size = 0;
    self->phantomListeners.data = 0;
    self->phantomListeners.size = 0;
    self->phantomListeners.capacityAndFlags = 0x80000000u;
    *(void**)self = hkpAabbPhantom_vftable;
    self->overlappingCollidables.data = 0;
    self->overlappingCollidables.size = 0;
    self->overlappingCollidables.capacityAndFlags = 0x80000000u;
    return self;
}
