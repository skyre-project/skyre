// name: BSResource::EntryArray::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries cleaning live members, then deallocates the buffer and zeroes count/data/cap)
// sub_14050d250 -- clear an array of 0x18-byte entries (data +0x20, count +4): for each entry with a non-null member (+0x10) call
// sub_14050f0e0(entry, entry+8) and null it; free the buffer through the memory manager (sub_140cde6a0), zero count/data/cap.
#include "types/MemoryManager.h"
#include "types/Struct_14050d250.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_14050d250_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d250_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14050d250_entry) == 0x18, "Struct_14050d250_entry layout");
}

namespace {
// Struct_14050d250_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d250_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_14050d250_self) == 0x28, "Struct_14050d250_self layout");
}
struct MemoryManager;
extern "C" void EmptyFunction_0f0e0(void*, void*);  // 14050f0e0
#define TRY(x) try { x; } catch (...) { throw; }
extern "C" void sub_14050d250(Struct_14050d250* self) {
  char* entry = (char*)self->unk20;  // src: GUESS (high) entry array base at +0x20
  if (entry == 0) {
    *(long long*)&self->unk04 = 0;  // no buffer: only reset count
    self->unk0C = 0;      // and capacity
  } else {
    int remaining = self->unk04;  // src: GUESS (high) element count at +4
    if (remaining != 0) {
      do {
        remaining--;
        if (((Struct_14050d250_entry*)entry)->unk10 != 0) {  // only entries with a live member need cleanup
          TRY(EmptyFunction_0f0e0(entry, (char*)&((Struct_14050d250_entry*)entry)->unk08[0]));
          ((Struct_14050d250_entry*)entry)->unk10 = 0;
        }
        entry += 0x18;
      } while (remaining != 0);
      entry = (char*)self->unk20;  // reload base for the free call
    }
    if (MemoryManager_Instance_uiinitFence != 2) TRY(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));  // lazy init of the allocator handle
    TRY(MemoryManager_Instance_cbuffer.Deallocate(entry, 0));  // MemoryManager::Deallocate(buffer)
    *(long long*)&self->unk04 = 0;
    self->unk20 = 0;
    self->unk0C = 0;
  }
}
