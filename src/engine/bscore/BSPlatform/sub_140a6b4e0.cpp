// name: BSPlatform::FindAndActivateNamedEntry  // src: GUESS (confidence: low) (loops entry array by count at +0x10, strcmp-matches entry name to key, then calls init helpers and s)
// sub_140a6b4e0: scan entry array at entries, match each entry's name against *nameKey, and on match run init helpers and sub_140a76bb0.
#include "types/BSPlatformNamedEntryArray.h"
#include "types/Struct_140a6aac0.h"
#include "global_names.h"  // global names
struct BSPlatformNamedEntryArray;
struct Rec;
extern "C" char DAT_141b58020[];
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst /* src: GUESS (low) */, const void* src /* src: GUESS (low) */);  // 140584b00
extern "C" void sub_14057fb30(void* p /* src: GUESS (low) */);
extern "C" void RemoveInstalledContentEntry(void* ent /* src: GUESS (low) */, BSPlatformNamedEntryArray* arr /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 140a76bb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a6b4e0(Struct_140a6aac0* ctx /* src: GUESS (low) */, const char** nameKey /* src: GUESS (medium) */, BSPlatformNamedEntryArray* entries /* src: GUESS (medium) */) {
    unsigned entryIndex = 0;  // src: GUESS (high)
    for (entryIndex = 0; entryIndex < entries->count; entryIndex = entryIndex + 1) {
        const char** entry = ((const char***)entries->data)[(long long)entryIndex];  // src: GUESS (medium)
        const char* candidate = str_Empty_19;  // src: GUESS (medium)
        const char* keyCursor = *nameKey;  // src: GUESS (medium)
        if (*entry)
            candidate = *entry;
        long long keyDelta = candidate - keyCursor;  // src: GUESS (medium)
        int nameChar, diff;  // src: GUESS (low)
        do {
            nameChar = (unsigned char)keyCursor[keyDelta];
            diff = *(unsigned char*)keyCursor - nameChar;
            if (diff)
                break;
            ++keyCursor;
        } while (nameChar);
        if (!diff) {
            char copyBuf[56];  // src: GUESS (low)
            BSPlatform_ContentId_ContentId_Copy(copyBuf, entry + 9);
            sub_14057fb30(copyBuf);
            RemoveInstalledContentEntry(entry, entries, true);
        }
    }
}
