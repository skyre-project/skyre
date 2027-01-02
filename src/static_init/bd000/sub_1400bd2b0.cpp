// name: InitStaticGlobals_bd000  // src: GUESS (confidence: medium) (placement-news three globals, constructs adjacent globals, then registers one dtor via atexit)
// sub_1400bd2b0 -- builds the three queues of the face editor, which stand behind each other, and has them destroyed when
// the game ends.
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator) throw(...);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* base) throw(...);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
extern "C" void BSTArray_Clear_eb2c0(void* queue);  // 1403eb2c0: the destructor of the first queue
extern "C" void sub_1409727f0(void* queue);  // the destructor of the second queue
extern "C" void dtor_1417a9640();

namespace {
struct QueueAllocator {
    void* data;
    unsigned capacity;
    __forceinline QueueAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~QueueAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct QueueParts : QueueAllocator {
    unsigned size;
    unsigned pad;
    __forceinline QueueParts() { BSTArrayBase_ctor(&size); }
};
struct MeshQueue : QueueParts {
    __forceinline MeshQueue() {}
    __forceinline ~MeshQueue() { BSTArray_Clear_eb2c0(this); }
};
struct TextureQueue : QueueParts {
    __forceinline TextureQueue() {}
    __forceinline ~TextureQueue() { sub_1409727f0(this); }
};
struct PreloadQueues {
    MeshQueue meshes;
    TextureQueue textures;
    QueueParts headParts;
    __forceinline PreloadQueues() {}
};
}
extern "C" PreloadQueues DAT_1432584a0;

extern "C" void sub_1400bd2b0() throw(...) {
    g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator.PreloadQueues::PreloadQueues();
    atexit(dtor_1417a9640);
}
