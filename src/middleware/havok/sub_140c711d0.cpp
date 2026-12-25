// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::getWithDefault  // src: FO4_PDB (order: between 140c70b20 and 140c71320; position, no other candidate close, 1 direct neighbour paired; FO4 size 137, here 128)
// Looks up a number; the default if the key is not there.
#include "havok_handle_map.h"

extern "C" int sub_140c711d0(const havok::HandleMap<havok::HandleToInt>* self, const havok::ObjectHandle* key, int defaultValue) {
    if (self->hashMod <= 0) return defaultValue;
    for (unsigned int slot = havok::FirstSlot(*key) & self->hashMod;; slot = (slot + 1) & self->hashMod) {
        const havok::HandleToInt& entry = self->entries[slot];
        if (entry.key.IsFree()) return defaultValue;
        if (entry.key == *key) return entry.value;
    }
}
