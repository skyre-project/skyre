// name: LoadedReferenceMap::~LoadedReferenceMap  // src: GUESS (confidence: medium) (clears and frees a form ID table; called for each 0x40-byte map of the loaded reference collection)
#include "types/BGSLoadedReferenceCollection.h"

extern "C" void EmptyFunction_97b70(void*, void*);  // 140297b70
extern "C" void BSTArray_ClearAndFree_97aa0(void* p);  // 140297aa0

extern "C" void sub_140295ce0(LoadedReferenceMap* owner) {
    LoadedReferenceMap* self = owner;
    LoadedReferenceMap::Entry* entry = (LoadedReferenceMap::Entry*)self->references.entries;  // src: GUESS (medium) first entry of the 16-byte array
    unsigned count;  // src: GUESS (medium) entries left to visit
    if (entry) {
        count = self->references.capacity;
        if (count) {
            do {
                --count;
                // Only entries with a non-null slot at +8 own a resource to release.
                if (entry->next) {
                    EmptyFunction_97b70(entry, &entry->handle);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            count = self->references.capacity;
        }
    } else {
        self->references.capacity = 0;
        count = 0;
    }
    self->references.free = count;
    self->references.good = count;
    BSTArray_ClearAndFree_97aa0(&self->references.pad08);
}
