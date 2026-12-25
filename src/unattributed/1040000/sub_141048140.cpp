// name: bhkWorldObject::GetAVObject  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkWorldObject::GetAVObject: looks up the property number 1 (or another) of the hkpWorldObject, the node that SetAVObject beside it stores)
// Look up an entry by key (0 means 1) in the {key,value} table at a1+0xB8 (count at +0xC0); returns its value or 0.
#include "types/NiAVObject.h"
#include "skd_ints.h"
namespace {
struct Entry {
    int key;
    int pad;
    long long value;
};
struct Table {
    char pad[0xB8];
    Entry* data;
    int count;
};
}

extern "C" NiAVObject* sub_141048140(Table* table /* src: GUESS (medium) */, int key /* src: GUESS (high) */) {
    NiAVObject* value = 0;  // src: GUESS (medium) (returned when nothing matches)
    int lookupKey = 1;  // src: GUESS (high) (0 means 1, per the comment above)
    if (key)
        lookupKey = key;
    if (table) {
        s64 count = table->count;  // src: GUESS (high) (count at +0xC0)
        if (count > 0) {
            Entry* entries = table->data;  // src: GUESS (high) (table base at +0xB8)
            s64 index = 0;  // src: GUESS (medium)
            Entry* entry = entries;  // src: GUESS (medium)
            do {
                if (entry->key == lookupKey)
                    goto found;
                index++;
                entry++;
            } while (index < count);
            return nullptr;
        found:
            int entryIndex = 0;  // src: GUESS (medium) (matching position in the table)
            s64 scanned = 0;  // src: GUESS (low)
            entry = entries;
            while (scanned < count) {
                if (entry->key == lookupKey)
                    return (NiAVObject*)(entries[entryIndex].value);
                entryIndex++;
                scanned++;
                entry++;
            }
            return nullptr;
        }
    }
    return value;
}
