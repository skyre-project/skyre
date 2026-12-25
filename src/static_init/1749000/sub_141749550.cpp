// name: BipedAnim_ReleaseGlobalInstance  // src: GUESS (confidence: medium) (decrements refcount of global, on last ref calls BipedAnim dtor and frees 0x2778 bytes)
// sub_141749550: release global DAT_1431df3d0 (refcount at +0); if last ref, destroy and tail-call free thunk with size 0x2778.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1431df3d0;
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long sub_141749550() {
  char* v0 = (char*)g_TESObjectREFR_GetBiped2_data;
  unsigned r = 0;
  if (v0) {
    r = (unsigned)_InterlockedExchangeAdd((volatile long*)v0, -1);
    if (r == 1) {
      BipedAnim_dtor(v0);
      return ((long long (*)(char*, unsigned))operator_delete_sized)(v0, 0x2778);
    }
  }
  return r;
}
