// name: IsReservedFixedString  // src: GUESS (confidence: low) (compares *key against three qword slots of the FixedStrings singleton, returns match; purpose inferr)
// sub_1405e1850: returns true if *a1 equals one of three qword fields (+0x260/+0x268/+0x270) of sub_1401544f0()'s result.
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

// Compares the key against three qword slots in the FixedStrings singleton.
extern "C" bool sub_1405e1850(u64* key /* src: GUESS (low) */) {
    return *key == *(unsigned long long*)&((FixedStrings*)FixedStrings_GetSingleton())->npcHeadMagicNode  // src: GUESS (low)
           || *key == *(unsigned long long*)&((FixedStrings*)FixedStrings_GetSingleton())->npcLMagicNode  // src: GUESS (low)
           || *key == *(unsigned long long*)&((FixedStrings*)FixedStrings_GetSingleton())->npcRMagicNode;  // src: GUESS (low)
}
