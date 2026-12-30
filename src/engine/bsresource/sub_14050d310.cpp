// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (releases each 0x18 entry's member, frees buffer via MemoryManager::Deallocate, zeroes count/data/cap)
// sub_14050d310 -- clear an array of 0x18-byte entries (data +0x20, count +4): for each entry with a non-null member (+0x10) call
// sub_14050f0f0(entry, entry+8) and null it; free the buffer through the memory manager (sub_140cde6a0), zero count/data/cap.
#include "types/MemoryManager.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_14050d310_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d310_entries {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14050d310_entries) == 0x18, "Struct_14050d310_entries layout");
}

namespace {
// Struct_14050d310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d310_self {
    unsigned char _pad_0[0x4];
    int count;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* entries;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050d310_self) == 0x28, "Struct_14050d310_self layout");
}
struct MemoryManager;
extern "C" void EmptyFunction_0f0f0(void*, void*);  // 14050f0f0
#define TRY(x) try { x; } catch (...) { throw; }
extern "C" void sub_14050d310(Struct_14050d310_self* self) {
  char* entries = (char*)self->entries;  // src: GUESS (medium) entry array base
  if (entries == 0) {
    *(long long*)&self->count = 0;
    self->unk0C = 0;
  } else {
    int remaining = self->count;  // src: GUESS (high) loop counts down the entry count
    if (remaining != 0) {
      do {
        remaining--;
        if (((Struct_14050d310_entries*)entries)->unk10 != 0) {
          TRY(EmptyFunction_0f0f0(entries, (char*)&((Struct_14050d310_entries*)entries)->unk08[0]));
          ((Struct_14050d310_entries*)entries)->unk10 = 0;
        }
        entries += 0x18;
      } while (remaining != 0);
      entries = (char*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2) TRY(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    TRY(MemoryManager_Instance_cbuffer.Deallocate(entries, 0));
    *(long long*)&self->count = 0;
    self->entries = 0;
    self->unk0C = 0;
  }
}
