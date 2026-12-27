// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (destroys each occupied entry via hook, frees entry array through MemoryManager, zeroes capacity and )
// sub_140cd24e0 -- clear a hash-map-like table (entries @+0x20, capacity @+4, 0x18-byte entries): for each occupied
// entry (next @+0x10 != 0) call the per-entry destroy hook sub_140cd34e0(entry, entry+8) and null the link; then
// free the entry array through the MemoryManager singleton (DAT_14369a810) and zero capacity/freeCount/free-index.
// Compile: -EHs.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_d34e0(void* entry /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 140cd34e0

struct ScatterEntry18 { unsigned long long key; unsigned long long value; ScatterEntry18* next; };
template <class Visit>
__forceinline void ClearScatterBody18(clib::BSTScatterTableBody* self, Visit visit, bool releaseStorage) {
    ScatterEntry18* entry = (ScatterEntry18*)self->entries;
    if (entry) {
        auto count = self->capacity;
        while (count--) {
            if (entry->next) {
                visit(&entry->key, &entry->value);
                entry->next = 0;
            }
            ++entry;
        }
        if (releaseStorage) {
            void* storage = self->entries;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(storage, false);
            self->capacity = 0;
            self->free = 0;
            self->entries = 0;
            self->good = 0;
            return;
        }
    } else {
        self->capacity = 0;
    }
    self->free = self->capacity;
    self->good = self->capacity;
}

// body: MUDCRAB (bsscript/Keycd24e0.cpp)
extern "C" void sub_140cd24e0(clib::BSTScatterTableBody* self) noexcept {
    ClearScatterBody18(self, [](unsigned long long* key, unsigned long long* value) { EmptyFunction_d34e0(key, value); }, true);
}
