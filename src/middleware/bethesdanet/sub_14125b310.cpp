// name: BSPlatform::ContentId::ReleaseToText  // src: GUESS (confidence: low) (returns the text of the first string and destroys both)
// Returns the text of a record that was passed by value and destroys the record. Retail really returns a pointer to freed text.
#include "bs_game_types.h"

struct Record {
    void* unk00;                        // 00
    BSString name;                      // 08
    BSString unk18;                     // 18
};

extern "C" const char* sub_14125b310(Record* record) {
    const char* text = TextOf(record->name.text);
    FreeBlockAndNull(&record->unk18);
    FreeBlockAndNull(&record->name);
    return text;
}
