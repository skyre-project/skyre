// name: BSPlatform::ContentList::GetText  // src: GUESS (confidence: low) (waits for the list, finds the entry with this name and copies its text)
// Finds an entry by its name and returns its text. Returns false if the list could not be loaded or has no such entry.
#include <string.h>
#include "bs_game_types.h"

struct FixedString {
    const char* text;  // 00
};
struct Entry {
    void* unk00;                        // 00
    const char* text;                   // 08
    FixedString name;                   // 10
};
struct ContentList {
    char unk00[0x18];                   // 00
    BSTArray<Entry*> entries;           // 18
};
static_assert(sizeof(ContentList) == 0x30, "ContentList layout");
extern "C" int AsyncResult_Wait(ContentList* self);  // 14129c100: waits until the list is there; 0 is success
extern "C" bool BSFixedString_EqualsNoCase(const FixedString* self, const char* text);  // 140eb1280: operator==
extern "C" FixedString* BSFixedString_ctor_b0f90(FixedString* self, const char* text);  // 140eb0f90: constructor
extern "C" FixedString* BSFixedString_MoveAssign(FixedString* self, const FixedString* other);  // 140eb1250: operator=
extern "C" void BSFixedString_Release(FixedString* self);  // 140eb1100: destructor

extern "C" bool sub_14129bc10(ContentList* self, const char* name, FixedString* result) {
    if (AsyncResult_Wait(self) != 0 || !name || strlen(name) == 0)
        return false;
    for (unsigned i = 0; i < self->entries.size; ++i) {
        if (!BSFixedString_EqualsNoCase(&self->entries.data[i]->name, name))
            continue;
        FixedString text;
        BSFixedString_MoveAssign(result, BSFixedString_ctor_b0f90(&text, self->entries.data[i]->text));
        BSFixedString_Release(&text);
        return true;
    }
    return false;
}
