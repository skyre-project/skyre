// name: ReleaseOwnedBufferAndBaseDtor  // src: GUESS (confidence: low) (frees a1[0] via MemoryManager, unregisters a1+0x10 slot, then calls base dtor thunk; likely a destru)
// Guarded free of a[0] via MM singleton, release a[+0x10] slot, then thunk call; returns a1.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140127030_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140127030_a1 {
    unsigned char _pad_0[0x10];
    unsigned char texture[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140127030_a1) == 0x18, "Struct_140127030_a1 layout");
}
extern "C" void operator_delete_sized(__int64*, unsigned long long);  // 1415a743c
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_140127030(Struct_140127030_a1* cell /* src: GUESS (medium) */) {
  __int64 innerBuffer;
  try {
    innerBuffer = *(__int64*)cell;
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate((void*)innerBuffer, false);
    ReleaseMenuTexture((void**)&cell->texture);
    operator_delete_sized((__int64*)cell, 0x18);
  } catch (...) {
    throw;
  }
  return (__int64*)cell;
}
