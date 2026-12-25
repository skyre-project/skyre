// TESFileChunkBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFileChunkBuffer.h
#include "types/TESFileChunkBuffer.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
// 140cdd7e0
namespace {
struct Holder {
    void* begin;  // src: GUESS (medium) first block pointer
    void* cur;  // src: GUESS (medium) current block pointer
    unsigned long long cap;  // src: GUESS (medium) capacity in elements
    char owns;  // src: GUESS (low) ownership flag
    char flag;  // src: GUESS (low) copied record flag byte
};
}
namespace {
}

// sub_1401ceac0  name: TESFileChunkBuffer::TESFileChunkBuffer  // src: GUESS (confidence: medium) (reads the current chunk of a TESFile into a block of the scrap heap and keeps its size, the reading position and the file's byte order; Load functions use it as a local object)
// sub_1401ceac0 -- construct a scratch-array holder from a source record: capacity from rec+0x2a0,
// flag byte from rec+0x2e9, allocate capacity*8 bytes (MM sub_140cdf660, align 8) and register the
// block with the record via sub_1401cdd10.
void* TESFileChunkBuffer::Construct_1401ceac0(TESFile* rec /* src: GUESS (medium) */) {
    SKD_FN(1401ceac0);
    Holder* self /* src: GUESS (medium) */ = (Holder*)this;
    self->owns = 1;
    self->cap = 0;
    self->begin = 0;
    self->cur = 0;
    self->flag = rec->isBigEndian;
    unsigned long long cap = rec->actualChunkSize;  // src: GUESS (medium) capacity from record
    self->cap = cap;
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        cap = self->cap;
    }
    ScrapHeap* mem = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(cap, 8);  // src: GUESS (medium) new scratch block
    self->begin = mem;
    self->cur = mem;
    rec->ReadData(mem, self->cap);
    return self;
}

// sub_1401cec10  name: TESFileChunkBuffer::~TESFileChunkBuffer  // src: GUESS (confidence: medium) (gives the block back to the scrap heap if the object owns it; Load functions call it for the local that sub_1401ceac0 made)
// sub_1401cec10 -- if the owned flag (+0x18) is set, return the block (*p) to the memory manager
// through its secondary entry (sub_140cdfc60 on sub_140cdd7e0(mm, 0)).
void TESFileChunkBuffer::Destruct_1401cec10() noexcept {
    SKD_FN(1401cec10);
    TESFileChunkBuffer* self /* src: GUESS (low) */ = this;
    // Flag at +0x18 (self[3]) gates the release of the block held in *self.
    if (self->unk18 != 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap->Deallocate((unsigned long long)self->unk00);
    }
}
