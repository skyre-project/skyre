// name: ServiceOptions::RemoveName  // src: GUESS (confidence: low) (removes a name from the list at +180)
// Removes a name from the list; upper and lower case count as equal.
#include <string.h>
#include "bs_game_types.h"

struct ServiceOptions {
    char unk000[0x180];                 // 000
    BSTArray<BSString> names;           // 180
};

// BSTArray::erase
static __forceinline void RemoveAt(BSTArray<BSString>* array, unsigned index) {
    if (array->size == 1) {
        if (array->data) {
            FreeBlockAndNull(array->data);
            array->size = 0;
        }
        return;
    }
    FreeBlockAndNull(&array->data[index]);
    CloseGap(array, index);
}

extern "C" void sub_1412765a0(ServiceOptions* self, const char* name) {
    if (!name || !*name)
        return;
    for (BSString* entry = self->names.begin(); entry != self->names.end(); ++entry) {
        if (_stricmp(TextOf(entry->text), name) == 0) {
            RemoveAt(&self->names, (unsigned)(entry - self->names.data));
            return;
        }
    }
}
