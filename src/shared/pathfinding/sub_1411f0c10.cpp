// name: PathingMap::ForEachEntry  // src: GUESS (confidence: low) (walks a stride-0x18 hash table at self+0x40, skipping empty slots, and calls visitor vfunc[1] until )
// sub_1411f0c10: iterate self->+0x40 entries (stride 0x18, skip entries with null +0x10), calling visitor vfunc[1] on each entry's first qword until it returns non-1.
#include <intrin.h>

namespace {
// Struct_1411f0c10_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f0c10_base {
    unsigned char _pad_0[0x24];
    unsigned int capacity;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    unsigned long long entryBase;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f0c10_base) == 0x48, "Struct_1411f0c10_base layout");
}
extern "C" void sub_1411f0c10(Struct_1411f0c10_base* self /* src: GUESS (high) */, void* visitor /* src: GUESS (medium) */) {
    Struct_1411f0c10_base* base = self;  // src: GUESS (medium)
    unsigned long long* entry = 0;  // src: GUESS (medium)
    unsigned long long* entryEnd = 0;  // src: GUESS (medium)
    unsigned long long entryEndBound = 0;  // src: GUESS (medium)
    int visitResult = 1;  // src: GUESS (medium)
    unsigned long long entryBase = base->entryBase;  // src: GUESS (medium)
    if (entryBase) {
        entry = (unsigned long long*)entryBase;
        entryEndBound = entryBase + 0x18ULL * base->capacity;
        bool foundLive = false;  // src: GUESS (low)
        do {
            // skip leading entries whose +0x10 slot is empty
            if ((unsigned long long)entry >= entryEndBound) break;
            if (entry[2])
                foundLive = true;
            else
                entry += 3;
        } while (!foundLive);
        _ReadWriteBarrier();  // compiler-only barrier, no hardware fence
        entryEnd = (unsigned long long*)(entryBase + 0x18ULL * base->capacity);
    }
    while (entry != entryEnd) {
        if (visitResult != 1) break;
        // visitor vtable slot 1; stop once it returns something other than 1
        visitResult = (*(int (**)(void*, void*))(*(char**)visitor + 8))(visitor, (void*)entry[0]);
        do
            entry += 3;
        while ((unsigned long long)entry < entryEndBound && !entry[2]);
    }
}
