// name: RegisterFuzFileExtension  // src: GUESS (confidence: medium) (registers ".fuz" string, then appends a 12-byte id record to a BSTArray via ReserveSlot)
// sub_1400e3de0: registers ".fuz" and appends a 12-byte {id,id,id} record to the BSTArray at DAT_1420cc940.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
extern "C" char DAT_14197a960[];
extern "C" unsigned DAT_143273b58;
extern "C" unsigned DAT_143273b5c;
extern "C" unsigned DAT_143273b60;
extern "C" int DAT_1420cc938;
extern "C" unsigned DAT_1420cc968;
extern "C" void* DAT_1420cc940;
extern "C" char DAT_1417f7084[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1400e3de0() {
  try {
    void* allocFunctor[4];
    BSResource_ID_ctor((long long*)&DAT_143273b58, str_fuz);
    allocFunctor[0] = (void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable;
    allocFunctor[1] = (void*)&g_RegisterFuzFileExtension_data;
    // retail: lea rdx, [rsp+0x28] = &allocFunctor[0], the functor {vtbl 0x14197a960, array 0x1420cc938} (was &allocFunctor[1]: the
    // array address read as the vtable)
    unsigned r = BSTArrayBase_AddUninitialized(&g_InitGuardedStaticGlobal_BSTArrayBase, (IAllocatorFunctor*)&allocFunctor[0],
                               (unsigned)g_RegisterFuzFileExtension_data & 0x7FFFFFFFu, 0xC);
    if (r != 0xFFFFFFFFu) {
      char* base = (g_RegisterFuzFileExtension_data >= 0) ? (char*)g_BSXAudio2DataSrc_DoQueuedSyncOpen_data : (char*)&g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;
      unsigned* p = (unsigned*)(base + (unsigned long long)r * 12);  // src: GUESS (confidence: low) (read off the code: p -> unsigned*)
      p[0] = DAT_143273b58;
      p[1] = g_BSXAudio2DataSrc_int;
      unsigned v = DAT_143273b60;
      p[2] = v;
      return (long long)v;
    }
    return (long long)r;
  } catch (...) {
    throw;
  }
}
