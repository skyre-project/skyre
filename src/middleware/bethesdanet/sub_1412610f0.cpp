// name: ContentRequest::ClearTags  // src: GUESS (confidence: low) (empties the array of strings at +48)
// Empties the list of texts.
#include "bs_game_types.h"

struct ContentRequest {
    char unk00[0x48];                   // 00
    BSTArray<BSString> tags;            // 48
};

extern "C" void sub_1412610f0(ContentRequest* self) {
    ClearArray(&self->tags, FreeBlockAndNull);
}
