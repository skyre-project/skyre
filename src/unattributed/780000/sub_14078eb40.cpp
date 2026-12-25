// name: ReallocateZeroedObject  // src: GUESS (confidence: low) (frees the old 0x128-byte object in the slot, allocates a new one via MemoryManager, zeroes 0xE0 byte)
// sub_14078eb40: (re)allocate the 0x128-byte object stored at *a1 under TLS alloc tag 0x68.
// Frees the previous object (sized delete 0x128), allocates a new block from the MemoryManager and
// zeroes its first 0xE0 bytes (retail leaves the tail untouched), stores it back to *a1 and returns it.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" unsigned long long* sub_14078eb40(void** objSlot /* src: GUESS (medium) */) {
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) saved TLS tag, restored on exit
    core1_tlsAllocTag = 0x68;
    void* old = *objSlot;  // src: GUESS (high) previous object in the slot
    if (old)
        operator_delete_sized(old, 0x128);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* obj = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium) new object
    if (obj) {
        for (int i = 0; i < 28; i++)  // src: GUESS (high) loop counter over the zeroed qwords
            obj[i] = 0;
    } else {
        obj = 0;
    }
    *(long long*)objSlot = (long long)obj;
    core1_tlsAllocTag = savedTag;
    return obj;  // src: GUESS (low)
}
