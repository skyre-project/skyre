// name: hkThreadMemory::onRowFull  // src: FO4_PDB (hkThreadMemory::onRowFull, obj order: same position between paired neighbours, sim 0.91)
// sub_1410e1430 -- Havok thread memory row trim + push: with no per-row cap (+0x10 == 0) the block goes straight to
// the parent allocator (vfunc +0x10); otherwise pops the row down to cap/2 in batches of 4, returning each batch
// through the parent's vfunc +0x38 (blockFreeBatch), then pushes p onto the row.
#include "types/hkMemoryAllocator.h"
#include "types/HkThreadFreeListNode.h"
#include "types/hkThreadMemory.h"
namespace {
struct FreeList {
    void* head;
    int n;
};
}  // namespace

extern "C" void sub_1410e1430(hkThreadMemory* self, int row, HkThreadFreeListNode* p) {
    int cap = self->maxNumElemsOnFreeList;
    int blockSize = ((int*)(&self->row_to_size_lut[0]))[(long long)row];
    if (!cap) {
        void** parent = (void**)self->memory;
        ((hkMemoryAllocator*)parent)->blockFree(p, blockSize);
        return;
    }
    FreeList* fl = (FreeList*)&self->free_list[0];
    int n = fl[row].n;
    int half = cap / 2;
    while (n > half) {
        int batch = n - half;
        if (batch > 4)
            batch = 4;
        void* buf[4];
        for (long long i = 0; i < batch; ++i) {
            void** h = (void**)fl[row].head;
            if (h) {
                --fl[row].n;
                fl[row].head = *h;
            }
            buf[i] = h;
        }
        n -= batch;
        void** parent = (void**)self->memory;
        ((hkMemoryAllocator*)parent)->blockFreeBatch(buf, batch, blockSize);
    }
    void* head = fl[row].head;
    ++fl[row].n;
    *(void**)&p->next = head;
    fl[row].head = p;
}
