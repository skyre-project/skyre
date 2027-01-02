// name: BSTHashMap::FindValue  // src: GUESS (confidence: low) (hashes a 64-bit key, walks a bucket chain at self+0x28, copies the matched node value via BSFixedStr)
#include "save_character_id.h"
#include "types/_nested.h"
#include "types/BSFixedString.h"

extern "C" bool sub_14062ea10(clib::BSTScatterTable* self /* src: GUESS (medium) */, SaveCharacterID* key /* src: GUESS (medium) */, hash_map::StringKey* out /* src: GUESS (medium) */) {
    return hash_map::TableOf<SaveCharacterID, hash_map::StringKey>(*self).GetAt(*key, *out);
}
