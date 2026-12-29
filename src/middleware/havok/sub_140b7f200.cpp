// name: hkpWorldAgentUtil::invalidateTim  // src: HAVOK_SDK (called from a matched function 0.962; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldAgentUtil::invalidateTim(hkpEntity *,hkpCollisionInput const &))
// sub_140b7f200: for each 16-byte entry in this->arr(+0x90), call sub_140c07070(entry.ptr, a2) for count(+0x98) entries.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorldObject.h"
extern "C" void hkpAgentNnMachine_DispatchStreamCommand(void* a, void* b);  // 140c07070

extern "C" void sub_140b7f200(hkpWorldObject* self, hkpProcessCollisionInput* input /* src: GUESS (medium) */) {
    int i = 0;
    if (self->collidable.collisionEntries.size > 0) {
        size_t off = 0;
        do {
            hkpAgentNnMachine_DispatchStreamCommand(*(void**)((char*)self->collidable.collisionEntries.data + off), input);
            ++i;
            off += 0x10;
        } while (i < self->collidable.collisionEntries.size);
    }
}
