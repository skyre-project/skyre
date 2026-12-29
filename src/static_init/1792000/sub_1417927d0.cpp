// name: ReleaseStaticMMBuffer  // src: GUESS (confidence: medium) (frees global 0x143211b38 via MM Deallocate after lazy OneTimeInit, nulls it; static_init folder)
// Releases global 0x143211b38 through the MM allocator at 0x14369a810, lazily initialising it first.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1417927d0_rbx;
extern "C" void* DAT_143211b38;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1417927d0() {
  try {
    Opaque_1417927d0_rbx* rbx;
    rbx = (Opaque_1417927d0_rbx*)(g_MessageOfTheDay_Text);
    if (rbx) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(rbx, false);
      g_MessageOfTheDay_Text = 0;
    }
  } catch (...) {
    throw;
  }
}
