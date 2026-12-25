// name: IsNameMatchOrDefault  // src: GUESS (confidence: low) (case-insensitive _stricmp against a stored name, falling back to a default string when the slot is n)
#include <string.h>
#include "global_names.h"  // global names
// sub_140583ef0: case-insensitive name compare against *a1 (default if null); if a2 is null, tests *a1 == null.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" bool sub_140583ef0(const char** nameSlot /* src: GUESS (medium) */, const char* compareName /* src: GUESS (medium) */) {
    const char* storedName = *nameSlot;  // src: GUESS (medium)
    const char* defaultName = str_Empty_19;  // src: GUESS (medium)
    if (storedName)
        defaultName = storedName;
    if (compareName)
        return _stricmp(defaultName, compareName) == 0;
    else
        return storedName == 0;  // src: GUESS (low)
}
