#include "types/GFxValue.h"
#include <stddef.h>
// name: ReleaseGFxValueArray  // src: GUESS (confidence: medium) (walks 0x18-byte GFxValue-like entries backwards, releases managed ones via ObjectRelease, called fro)
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

// Walks a packed array of 0x18-byte entries from the last one backwards and
// releases each entry whose flag word has bit 0x40 set.
extern "C" long long sub_140905220(char* entries /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (medium) (value of the last flag word shifted right by 6)
    try {
        if (count) {
            long long remaining = count;  // src: GUESS (medium) (loop counter)
            GFxValue* entry = &((GFxValue*)entries)[(count - 1)];  // src: GUESS (medium) (current entry, walks backwards) [retyped entry -> GFxValue: GUESS (confidence: medium), read off the code]
            do {
                result = entry->Type >> 6;
                if ((entry->Type & 0x40) != 0) {
                    // Flag bit 0x40 marks an entry that owns a reference: release it and clear the pointer.
                    GFxValue_ObjectInterface_ObjectRelease(entry->pObjectInterface, entry, (*(int**)&entry->Value));
                    entry->pObjectInterface = 0;
                }
                entry -= 1;
                --remaining;
            } while (remaining);
        }
    } catch (...) {
        throw;
    }
    return result;
}
