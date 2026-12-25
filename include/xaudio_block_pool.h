// xaudio_block_pool.h -- the blocks of sound data the XAudio2 sounds stream through, and the pool that keeps up to eight
// unused ones. Layouts from the code that uses them (src: GUESS (confidence: medium)).
#pragma once
#include "array_functor.h"
#include "bs_spin_lock.h"
#include "game_memory.h"

struct AudioBlock {
    AudioBlock* next;               // 00000
    unsigned char unk8[0x100];      // 00008
    unsigned char data[0x10000];    // 00108
    unsigned long long unk10108;    // 10108
    unsigned int capacity;          // 10110
    unsigned char* begin;           // 10118
    unsigned long long unk10120;    // 10120
    unsigned char* current;         // 10128
};
static_assert(sizeof(AudioBlock) == 0x10130, "AudioBlock layout");

const unsigned int kMaxPooledBlocks = 8;
const unsigned int kPoolIsLocal = 0x80000000;   // in `capacity`: the pointers are inside the array object
const unsigned int kAudioTag = 0x2E;

extern "C" clib::BSTSmallArray<0x20> DAT_1420cc970;     // the pool
extern "C" clib::BSSpinLock DAT_143273b40;              // its lock

static __forceinline AudioBlock** PooledBlocks() {
    return (AudioBlock**)(DAT_1420cc970.capacity & kPoolIsLocal ? DAT_1420cc970.local : DAT_1420cc970.data);
}
