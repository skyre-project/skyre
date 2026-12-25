// name: FlushPendingSounds  // src: GUESS (confidence: low) (loops over 16-byte entries calling PlaySound on each name, then destroys entries and resets end)
// Calls sub_1409920a0 on each entry's name (or default), then destroys entries via sub_14010d6a0 and resets end.
#include "types/Struct_1401bb0c0.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" char DAT_141b58020[];
extern "C" void* DAT_143210e00;
extern "C" void* DAT_143210e08;

extern "C" void sub_140581740() {
    char** entries = (char**)g_Cleanup_GlobalPairVector_vector;  // src: GUESS (medium) (array begin, 16-byte entries)
    long long count = ((char*)g_MarketplaceMenu_ctor_pBSStr - (char*)entries) >> 4;  // src: GUESS (medium) (entry count from end - begin)
    if (count) {
        unsigned int i = 0;  // src: GUESS (high) (loop index)
        char** oldEnd;  // src: GUESS (medium) (end snapshot taken inside the loop)
        do {
            Struct_1401bb0c0* name = (Struct_1401bb0c0*)entries[2 * i];  // src: GUESS (medium) (entry name, may be null)
            Struct_1401bb0c0* nameOrDefault = (Struct_1401bb0c0*)str_Empty_19;  // src: GUESS (medium) (fallback string when name is null)
            if (name)
                nameOrDefault = name;
            UIUtils_PlayMenuSound_920a0(nameOrDefault);
            oldEnd = (char**)g_MarketplaceMenu_ctor_pBSStr;
            ++i;
            entries = (char**)g_Cleanup_GlobalPairVector_vector;
            count = ((char*)g_MarketplaceMenu_ctor_pBSStr - (char*)entries) >> 4;
        } while (i < count);
        if ((char*)g_Cleanup_GlobalPairVector_vector != (char*)g_MarketplaceMenu_ctor_pBSStr) {
            // destroy each entry from the first up to the snapshot end
            do {
                FreeBlockAndNull(entries);
                entries += 2;
            } while (entries != oldEnd);
            entries = (char**)g_Cleanup_GlobalPairVector_vector;
        }
        g_MarketplaceMenu_ctor_pBSStr = entries;
    }
}
