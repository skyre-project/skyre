// name: RegisterXWMFormat  // src: GUESS (confidence: medium) (registers the ".xwm" string, reserves a table slot via ReserveSlot, writes a 3-dword record)
// sub_1400e3e80: register ".xwm" and store its 3-dword record into the table slot.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_14197a960[];
extern "C" int DAT_1420cc938;
extern "C" void* DAT_1420cc940;
extern "C" char DAT_1420cc968[];
extern "C" unsigned DAT_143273b68;
extern "C" unsigned DAT_143273b6c;
extern "C" unsigned DAT_143273b70;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1400e3e80() {
  try {
    BSResource_ID_ctor((long long*)&DAT_143273b68, ".xwm");
    void* allocFunctor[2];
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable;
    allocFunctor[1] = &g_RegisterFuzFileExtension_data;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)g_InitGuardedStaticGlobal_BSTArrayBase, (IAllocatorFunctor*)allocFunctor,
                                 (unsigned)g_RegisterFuzFileExtension_data & 0x7FFFFFFFu, 12);
    if (idx != 0xFFFFFFFFu) {
      char* base = (char*)&g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;
      if (g_RegisterFuzFileExtension_data >= 0)
        base = (char*)g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;
      unsigned* e = (unsigned*)base + (size_t)idx * 3;
      e[0] = DAT_143273b68;
      e[1] = g_BSXAudio2DataSrc_int_2;
      unsigned r = DAT_143273b70;
      e[2] = r;
      return r;
    }
    return idx;
  } catch (...) {
    throw;
  }
}
