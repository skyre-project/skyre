// LooseFileStreamBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LooseFileStreamBase.h
#include "types/LooseFileStreamBase.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ed5900_cacheBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed5900_cacheBlock {
    unsigned char _pad_0[0x8];
    void* state;                        // 08  src: GUESS (low)
    unsigned long long rangeStart;           // 10  src: GUESS (low)
    unsigned long long rangeLimit;           // 18  src: GUESS (low)
    unsigned long long rangeEnd;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* buffer;                        // 30  src: GUESS (medium)
    unsigned char flags;                // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140ed5900_cacheBlock) == 0x40, "Struct_140ed5900_cacheBlock layout");
}
namespace {
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char BSResource_ReadBuffer_Contains(void*);  // 140edbb00
extern "C" unsigned long long BSResource_ReadBuffer_Deallocate(void*);  // 140edba70
extern "C" int BSSystemFile_DoWrite(unsigned* state, const void* buf, unsigned long long size, unsigned long long* done);  // 140ec0600
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140ed5900  name: LooseFileStreamBase::~LooseFileStreamBase  // src: GUESS (confidence: medium) (destructor body, closes/frees write-cache at +0x58)
// sub_140ed5900 -- LooseFileStreamBase destructor. When the write-cache block object at +0x58 exists: under
// alloc-tag 0xA flush any pending dirty range via sub_140ec0600 (status merged as (*state & 0xA0000000)|st);
// then close it with sub_140edba70 when sub_140edbb00 says it is a file-backed cache, else free it through
// the MemoryManager. Clears the slot and restores the tag.
void LooseFileStreamBase::Destruct_140ed5900() {
    SKD_FN(140ed5900);
    LooseFileStreamBase* self /* src: GUESS (high) */ = this;
    if (self->streamBuffer) {
        TagScope ts(0xA);
        Struct_140ed5900_cacheBlock* cache = (Struct_140ed5900_cacheBlock*)self->streamBuffer;  // src: GUESS (medium) write-cache block object
        if (cache->flags & 2) {
            unsigned long long rangeStart = cache->rangeStart;  // src: GUESS (medium) dirty range begin
            unsigned long long rangeEnd = cache->rangeEnd;  // src: GUESS (medium) dirty range end
            if (rangeStart < rangeEnd && rangeEnd <= cache->rangeLimit) {
                u64 doneBytes = 0;  // src: GUESS (low) out-param of the flush call
                unsigned* state = (unsigned int*)cache->state;  // src: GUESS (medium) status word
                int status = BSSystemFile_DoWrite(state, cache->buffer, rangeEnd - rangeStart, &doneBytes);  // src: GUESS (medium) flush result
                *state &= 0xA0000000;
                *state |= status;
            }
        }
        // file-backed caches are closed; others are returned to MemoryManager (sub_140cde6a0 = MemoryManager::Deallocate)
        if (BSResource_ReadBuffer_Contains(self->streamBuffer)) {
            BSResource_ReadBuffer_Deallocate(self->streamBuffer);
        } else {
            Struct_140ed5900_cacheBlock* cacheBlock = (Struct_140ed5900_cacheBlock*)self->streamBuffer;  // src: GUESS (medium) block to free
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(cacheBlock, 0);
        }
        self->streamBuffer = 0;
    }
}
