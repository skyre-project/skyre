// name: CreateMemoryManagedObject  // src: GUESS (confidence: low) (lazy-inits MemoryManager, allocates 0x98 bytes, constructs via sub_140fe1390, else returns 0)
// sub_140fe1a70: lazy-init MM singleton, allocate 0x98 bytes, construct via sub_140fe1390 (else return 0).
#include "types/MemoryManager.h"
#include "types/Struct_140fe1390.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSPSysArrayEmitter;
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSPSysArrayEmitter_ctor_e1390(BSPSysArrayEmitter* p);  // 140fe1390

extern "C" long long sub_140fe1a70() {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit, runs once (state 2 = done)
        Struct_140fe1390* block = (Struct_140fe1390*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98u, 0, 0);  // src: GUESS (medium) raw 0x98-byte allocation
        if (block)
            return BSPSysArrayEmitter_ctor_e1390((BSPSysArrayEmitter*)block);  // BSPSysArrayEmitter::BSPSysArrayEmitter on the new block
        return 0;
    } catch (...) {
        throw;
    }
}
