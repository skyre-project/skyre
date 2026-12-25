// name: FindRegistryEntryByName  // src: GUESS (confidence: low) (linear scan of global table, _stricmp on entry+0x64, returns first match or null)
#include "types/Struct_140eb4ba0.h"
#include <string.h>
#include "global_names.h"  // global names

// Opaque_140eb4d80_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb4d80_result;
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" void* DAT_1433016c8;

// Case-insensitive lookup of a registry entry by name (+0x64) in the global table; returns entry or 0.
extern "C" void* sub_140eb4d80(const char* name /* src: GUESS (medium) */) {
    Opaque_140eb4d80_result* result = 0;  // src: GUESS (high)
    Struct_140eb4ba0* table = (Struct_140eb4ba0*)ArchiveManager_pArchiveList;  // src: GUESS (medium)
    if (!table)
        return 0;
    unsigned long long count = table->unk10;  // src: GUESS (medium)
    if (!(unsigned int)count)
        return 0;
    void** entry = (void**)table->unk00;  // src: GUESS (medium)
    void** end = entry + count;  // src: GUESS (medium)
    if (entry != end) {
        do {
            if (result)
                break;
            if (*entry) {
                if (!_stricmp((const char*)*entry + 0x64, name))
                    result = (Opaque_140eb4d80_result*)*entry;
            }
            ++entry;
        } while (entry != end);
    }
    return result;
}
