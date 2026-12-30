// name: SynchronizedQueue<TextureCreator::createTask*>::SynchronizedQueue  // src: EXE (RTTI ?$SynchronizedQueue@PEAUcreateTask@TextureCreator; stores vtbl_1418f2d48 as its own vptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// SynchronizedQueue<TextureCreator::createTask*> in-place ctor: vtable, TLS tag guard, three MM allocations.
#include "types/SynchronizedQueue.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_14019a5f0.h"
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_14019a5f0* SynchronizedQueue_AllocateTable(void* p, unsigned int n);  // 14059d9a0
extern "C" char DAT_1418f2d48[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) {
        old = *q;
        *q = 4;
    }
    ~TagScope() { *p = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" SynchronizedQueue* sub_14059d830(SynchronizedQueue* self /* src: GUESS (medium) */, unsigned int tableSize /* src: GUESS (medium) */, int maxCount /* src: GUESS (medium) */) {
    *(void**)self = SynchronizedQueue_TextureCreator_createTask_Ptr_vftable;
    *(unsigned long long*)&self->queueLock = 0;
    char* tls = (char*)__readgsqword(0x58);
    int* p = (int*)(((char**)tls)[(unsigned long long)g_tls_index] + 0x768);
    TagScope ts(p);
    self->itemCount = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** node = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (node) {
        node[0] = 0;
        node[1] = 0;
    } else {
        node = 0;
    }
    *(void***)&self->queueHead = node;
    *(void***)&self->queueTail = node;
    *(int*)&self->unk18 = maxCount;
    unsigned long long hi;
    unsigned long long lo = _umul128(8ull, (unsigned long long)(unsigned int)(tableSize + tableSize), &hi);
    unsigned long long size = hi ? ~0ull : lo;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    self->interfaceSlots = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* lockMemory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    Struct_14019a5f0* table = 0;
    if (lockMemory)
        table = SynchronizedQueue_AllocateTable(lockMemory, tableSize);
    *(void**)&self->threadLocalSlots = table;
    return self;
}
