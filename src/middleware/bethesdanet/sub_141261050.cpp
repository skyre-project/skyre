// name: BSPlatform::ContentQueryParams::AddCategory  // src: GUESS (confidence: medium) (adds a text once to the list at 48; the category search copies its valid category names with it)
// Adds a text to the list; one that is there already, in whatever case, is not added again.
#include <string.h>
#include "bs_game_types.h"

struct ContentRequest {
    char unk00[0x48];                   // 00
    BSTArray<BSString> tags;            // 48
};
extern "C" void BSTArray_AppendStringSlot(BSTArray<BSString>* self, const char* text);  // 1401447d0: push_back

extern "C" void sub_141261050(ContentRequest* self, const char* text) {
    if (!text || !*text)
        return;
    BSTArray<BSString>* tags = &self->tags;
    for (const BSString* tag = tags->begin(); tag != tags->end(); ++tag) {
        if (_stricmp(TextOf(tag->text), text) == 0)
            return;
    }
    BSTArray_AppendStringSlot(tags, text);
}
