// name: hkMapBase<hkDataObject::Handle, hkDataObject>::isOk  // src: GUESS (confidence: medium) (walks the table as a check would, with the checks taken out)
// Looks up every key of the map. What the debug version checks on the way is gone, so the answer is always yes.
#include "havok_handle_map.h"

namespace {
struct Entry {
    havok::ObjectHandle key;            // 00
    unsigned char value[0x10];          // 10
};
static_assert(sizeof(Entry) == 0x20, "Entry layout");
}  // namespace

extern "C" bool* sub_140c67590(const havok::HandleMap<Entry>* self, bool* result) {
    for (int i = 0; i <= self->hashMod; ++i) {
        const havok::ObjectHandle key = self->entries[i].key;
        if (key.IsFree()) continue;
        unsigned int slot = havok::FirstSlot(key) & self->hashMod;
        while (!(self->entries[slot].key == key)) slot = (slot + 1) & self->hashMod;
    }
    *result = true;
    return result;
}
