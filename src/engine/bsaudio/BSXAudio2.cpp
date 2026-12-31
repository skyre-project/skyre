// BSXAudio2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2.h
#include "types/BSXAudio2.h"
#include "xaudio_block_pool.h"
#include "global_names.h"  // global names

// sub_140cdc630  name: BSXAudio2::AllocateBlock  // src: GUESS (confidence: medium) (takes a block from the pool, else allocates 0x10130 bytes, and makes it empty)
// Returns an empty block for sound data: one from the pool if there is any, else a new one. Null if there is no memory.
// static
void* BSXAudio2::AllocateBlock() {
    SKD_FN(140cdc630);
    AutoMemContext tag((MEM_CONTEXT)kAudioTag);
    spinlock::Lock(&g_BSXAudio2_data_2);
    const spinlock::ScopedUnlock unlock = {&g_BSXAudio2_data_2};
    AudioBlock* block;
    if (g_BSXAudio2_data.size) {
        block = PooledBlocks()[--g_BSXAudio2_data.size];
    } else {
        block = (AudioBlock*)game::Allocate(sizeof(AudioBlock));
        if (!block)
            return nullptr;
    }
    block->next = nullptr;
    block->current = block->data;
    block->unk10120 = 0;
    block->begin = block->data;
    block->capacity = sizeof(block->data);
    block->unk10108 = 0;
    return block;
}
