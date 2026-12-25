// name: ServiceOptions::AddName  // src: GUESS (confidence: low) (adds a name to the list at +180 unless it is there already)
// Adds a name to the list unless it is empty or there already; upper and lower case count as equal.
#include <string.h>
#include "bs_game_types.h"

struct ServiceOptions {
    char unk000[0x180];                 // 000
    BSTArray<BSString> names;           // 180
};
extern "C" unsigned BSTArray_AppendStringSlot(BSTArray<BSString>* self, const char* text);  // 1401447d0: BSTArray<BSString>::emplace_back

extern "C" void sub_141276510(ServiceOptions* self, const char* name) {
    if (!name || !*name)
        return;
    for (BSString* entry = self->names.begin(); entry != self->names.end(); ++entry) {
        if (_stricmp(TextOf(entry->text), name) == 0)
            return;
    }
    BSTArray_AppendStringSlot(&self->names, name);
}
