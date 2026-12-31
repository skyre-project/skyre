// name: OwnedHeapBuffer::~OwnedHeapBuffer  // src: GUESS (confidence: medium) (frees the buffer unless the flag at +8 says it belongs to someone else)
// sub_140bd9090: if a1->flag(+8) set, a1->ptr(+0)=0; else lazy-init MM, free a1->ptr via heap, a1->ptr=0.
#include "types/ScrapHeap.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd9090_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd9090_a1 {
    unsigned long long allocation;           // 00  src: GUESS (medium)
    char isBorrowed;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140bd9090_a1) == 0x10, "Struct_140bd9090_a1 layout");
}



extern "C" void sub_140bd9090(Struct_140bd9090_a1* self /* src: GUESS (high) */) {
    try {
        if (self->isBorrowed) {
            self->allocation = 0;
            return;
        }
        ScrapHeap* v2 = (ScrapHeap*)MemoryManager::Instance().GetThreadScrapHeap(nullptr);
        v2->Deallocate(self->allocation);
        self->allocation = 0;
    } catch (...) {
        throw;
    }
}
