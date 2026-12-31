// name: bnet::LockedList::~LockedList  // src: GUESS (confidence: medium) (frees the vector at +48 and deletes the critical section at +8)
// Destroys a list with its lock.
#include "bnet_containers.h"

struct LockedList {
    void* unk00;                        // 00
    char lock[0x28];                    // 08  CRITICAL_SECTION
    char unk30[0x18];                   // 30
    bnet::Vector<void*> items;          // 48
};
static_assert(sizeof(LockedList) == 0x60, "LockedList layout");
extern "C" void bnet_CriticalSection_dtor(void* lock);  // 1412ed480: DeleteCriticalSection

extern "C" void sub_14133e460(LockedList* self) noexcept {
    self->items.FreeBlock();
    bnet_CriticalSection_dtor(self->lock);
}
