// name: IsReservedNodeName  // src: GUESS (confidence: low) (compares a string handle against two FixedStrings singleton entries and a 10-entry table, returning )
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char DAT_1431a56c0[];

extern "C" bool sub_1402889a0(int64_t* handle /* src: GUESS (medium) */) {
    // first check: handle against singleton entry 0x1B
    FixedStrings* strings = (FixedStrings*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    bool matched;  // src: GUESS (medium)
    if ((long long)*handle == (long long)strings->shield.data) {
        matched = true;
    } else {
        // second check: handle against singleton entry 0x1E
        FixedStrings* strings2 = (FixedStrings*)FixedStrings_GetSingleton();  // src: GUESS (medium)
        matched = ((long long)*handle == (long long)strings2->quiver.data);
    }
    long long value = *handle;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    long long* entry = (long long*)g_StaticInit_ReservedNodeNames_data;  // src: GUESS (medium)
    // scan the 10-entry table until a match is found
    do {
        if (matched) break;
        matched = value == *entry;
        ++index;
        ++entry;
    } while (index < 10);
    return matched;  // src: GUESS (low)
}
