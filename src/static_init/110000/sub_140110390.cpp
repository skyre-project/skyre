// name: ReleaseBuffers  // src: GUESS (confidence: medium) (frees self+0x18 and self+0x0 via MemoryManager::Deallocate, nulling each; lazy OneTimeInit guard)
// sub_140110390 -- free the buffers at self->+0x18 and self->+0x0 through the MemoryManager (lazy init), nulling each.
#include "types/MemoryManager.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140110390_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110390_self {
    char* unk00;                        // 00
    unsigned char _pad_8[0x10];
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_140110390_self) == 0x20, "Struct_140110390_self layout");
}

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140110390(Struct_140110390_self* self) {
  char* p = self->unk18;
  if (p != nullptr) {
    if (MemoryManager_Instance_uiinitFence != 2) { EHCALL(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence)); }
    EHCALL(MemoryManager_Instance_cbuffer.Deallocate(p, 0));
    self->unk18 = 0;
  }
  p = self->unk00;
  if (p != nullptr) {
    if (MemoryManager_Instance_uiinitFence != 2) { EHCALL(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence)); }
    EHCALL(MemoryManager_Instance_cbuffer.Deallocate(p, 0));
    self->unk00 = 0;
  }
}
