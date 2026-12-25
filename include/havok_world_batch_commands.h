// havok_world_batch_commands.h -- shared decls for the deferred-command "world" batch helpers (reconstructed from the retail disassembly).
#pragma once
extern "C" void hkpWorld_queueOperation(void* self, void* cmd);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(void* self);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void* self);  // 140b5c400
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770

namespace {
// 0x10-byte deferred command: byte type @0, pointer arg @8
struct Cmd {
  unsigned char type;
  void* arg;
};
// common "close batch" epilogue: --self->+0xf8, run idle hooks when the batch count returns to zero
static __forceinline void CloseBatch(char* self) {
  *(int*)(self + 0xF8) = *(int*)(self + 0xF8) - 1;
  if (*(int*)(self + 0xF8) == 0 && *(char*)(self + 0x100) == 0) {
    if (*(int*)(self + 0xF0) != 0) hkpWorld_executePendingOperations(self);
    if (*(int*)(self + 0x110) == 1 && *(int*)(self + 0xF4) != 0) hkpWorld_executePendingBodyOperations(self);
  }
}
}
