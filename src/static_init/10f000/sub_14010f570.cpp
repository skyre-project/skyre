// name: FreeEntryRange  // src: GUESS (confidence: medium) (loops a3 16-byte slots from index a2, frees non-null pointers via MemoryManager::Deallocate, zeroes )
// Walks a0 slots of 16 bytes starting at index a2, frees each non-null pointer via the MM singleton, and zeroes the slot.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14010f570(char* table /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
  if (count) {
    char* p = *(char**)table + ((unsigned long long)firstIndex << 4);
    unsigned int n = count;
    do {
      void* v = *(void**)p;
      if (v) {
        if (MemoryManager_Instance_uiinitFence != 2)
          MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(v, 0);
      }
      *(void**)p = 0;
      p += 16;
      --n;
    } while (n);
  }
}
