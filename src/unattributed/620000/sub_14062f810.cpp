// name: BSTScatterTable::Contains  // src: GUESS (confidence: medium) (mask-based bucket index size-1, 0x18-byte chain entries, CRC32 hash of 8-byte key, returns bool on m)
#include "save_character_id.h"
#include "types/_nested.h"

extern "C" bool sub_14062f810(clib::BSTScatterTable* self /* src: GUESS (medium) */, SaveCharacterID* key /* src: GUESS (medium) */) {
    return hash_map::TableOf<SaveCharacterID, hash_map::StringKey>(*self).Contains(*key);
}
