// name: BuildKeyValueString  // src: GUESS (confidence: low) (loops up to 20 key/value pairs, strcat_s-appends keys, separators and values into a buffer)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141516680_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141516680_table {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141516680_table) == 0x10, "Struct_141516680_table layout");
}

// Opaque_141516680_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141516680_table;
extern "C" char DAT_141a2ede0[];
extern "C" char DAT_14183ebf0[];
// Appends up to 20 key/value entries (16-byte stride) to a string buffer, stopping at the first null key.
extern "C" void sub_141516680(Opaque_141516680_table* table /* src: GUESS (medium) */, char* buffer /* src: GUESS (medium) */, unsigned int bufferSize /* src: GUESS (medium) */) {
    size_t capacity = bufferSize;  // src: GUESS (medium) copy of bufferSize, kept as size_t for strcat_s
    unsigned int entryIndex = 0;  // src: GUESS (high) loop counter bounded by 0x14
    const char** entry = (const char**)&((Struct_141516680_table*)table)->entries;  // src: GUESS (medium) points at each entry's value slot
    do {
        const char* key = entry[-1];  // src: GUESS (medium) key stored at entry start
        if (!key)
            break;
        strcat_s(buffer, capacity, key);
        if (*entry) {
            if (**entry) {
                strcat_s(buffer, capacity, str_Char3D);
                strcat_s(buffer, capacity, *entry);
            }
        }
        strcat_s(buffer, capacity, str_Char2C);
        ++entryIndex;
        entry += 2;
    } while (entryIndex < 0x14);
}
