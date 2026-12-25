// BSMusicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMusicManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMusicManager.cpp.
#include "bs_spin_lock.h"
#include "types/BSMusicManager.h"
#include "global_names.h"  // global names
struct BSMusicEvent;
extern "C" clib::BSSpinLock DAT_1433508e0;
extern "C" char DAT_1420d3cb0[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);
extern "C" unsigned int BSTPriorityQueue_Insert(void* queue, BSMusicEvent* music);

// sub_1411b4780  name: BSMusicManager::StopAll  // src: GUESS (confidence: low) (empties the queue of music types and puts the default one in as the only entry)
// Drops all music that is queued and goes back to the default music, which is silence.
void BSMusicManager::StopAll() {
    SKD_FN(1411b4780);
    auto* defaultMusic = (BSIMusicType*)g_BSIMusicType;
    spinlock::Lock(&g_BSMusicManager_data);
    if (this->musicQueue.data) {
        BSTArrayHeapAllocator_Deallocate(&this->musicQueue);
        this->musicQueue.size = 0;
    }
    this->current = nullptr;
    BSTPriorityQueue_Insert(&this->musicQueue, (BSMusicEvent*)&defaultMusic);
    this->current = (BSIMusicType*)g_BSIMusicType;
    spinlock::Unlock(&g_BSMusicManager_data);
}
