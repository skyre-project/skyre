// name: CompressedArchiveStream::ReleaseDecompressionState  // src: GUESS (confidence: medium) (frees LZ4 state at +0x30 and clears it, dispatching on allocation flags 0x40/0x80)
// sub_140ec77b0 -- CompressedArchiveStream: tear down the LZ4 decompression state (+0x30).
// Records the stream's remaining extent in +8 (state->end - start), releases the codec context
// (state[0]), then frees the state block according to how it was allocated (flag 0x40: owned
// routine sub_140edba70; flag 0x80: aligned/pool free; otherwise plain MemoryManager free).
#include "types/Struct_140f02100.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"

namespace {
// Struct_140ec77b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec77b0_self {
    unsigned char _pad_0[0x8];
    unsigned long long size;           // 08  src: GUESS (low)
    int flags;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned int startPosition;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* state;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec77b0_self) == 0x38, "Struct_140ec77b0_self layout");
}
extern "C" unsigned int sub_1415aea90(void* ctx);
extern "C" unsigned long long BSResource_ReadBuffer_Deallocate(void* p);  // 140edba70
extern "C" void* MemoryManager_func_0b9b0();  // 14010b9b0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* mm, void* p, int flag);  // 140cde6a0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_140ec77b0(Struct_140ec77b0_self* self) {
    Struct_140f02100* state = (Struct_140f02100*)self->state;  // src: GUESS (medium) decompression state pointer at +0x30
    if (state) {
        self->size = (unsigned)(*(unsigned int*)&state->position - self->startPosition);
        sub_1415aea90((void*)state->unk00);
        int flags = self->flags;  // src: GUESS (medium) allocation flags, tested for 0x40/0x80
        Struct_140f02100* block = (Struct_140f02100*)self->state;  // src: GUESS (medium) block to free
        if (flags & 0x40) {
            BSResource_ReadBuffer_Deallocate(block);
        } else {
            MemoryManager* memoryManager = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (low) memory manager handle
            if ((flags & 0x80) == 0) {
                MemoryManager_Deallocate_de6a0(memoryManager, block, 1);
            } else {
                ScrapHeap* pool = MemoryManager_GetThreadScrapHeap_dd7e0(memoryManager, 0);  // src: GUESS (medium) pool heap for aligned blocks
                pool->Deallocate((unsigned long long)block);
            }
        }
    }
    self->state = 0;
}
