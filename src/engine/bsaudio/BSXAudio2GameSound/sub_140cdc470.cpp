// name: BSXAudio2::FreeBlock  // src: GUESS (confidence: medium) (puts a block AllocateBlock made back into the pool of eight, or deletes it)
// Gives a sound data block back. Up to eight stay in a pool for the next sound; more are deleted.
#include "xaudio_block_pool.h"
#include "global_names.h"  // global names

extern "C" void* const DAT_1417ff7a0[];  // vtable of the allocation functor for this kind of array
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int capacity, unsigned int elementSize);  // 140ce0a20: makes room for one more element and returns its index, or -1
extern "C" void operator_delete_sized(void* block, unsigned long long);  // 1415a743c: operator delete

static __forceinline void AddToPool(AudioBlock* block) {
    const BSTArrayAllocatorFunctorImage functor = {(void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable, &g_BSXAudio2_data};
    const unsigned int capacity = g_BSXAudio2_data.capacity & ~kPoolIsLocal;
    const unsigned int index = BSTArrayBase_AddUninitialized(&g_BSXAudio2_data.size, (void*)&functor, capacity, sizeof(AudioBlock*));
    if (index != 0xFFFFFFFF)
        PooledBlocks()[index] = block;
}

extern "C" void sub_140cdc470(AudioBlock* block) {
    AutoMemContext tag((MEM_CONTEXT)kAudioTag);
    spinlock::Lock(&g_BSXAudio2_data_2);
    if (g_BSXAudio2_data.size < kMaxPooledBlocks)
        AddToPool(block);
    else
        operator_delete_sized(block, 0x10130);
    spinlock::Unlock(&g_BSXAudio2_data_2);
}
