// name: GrabActorEffect_InitHandles  // src: GUESS (confidence: low) (called from GrabActorEffect::Start; stores flag at +0x10, fills two 64-bit lookup results from fixed)
#include "types/Actor.h"
#include "types/FixedStrings.h"

namespace {
// Struct_1405c7680_outBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c7680_outBlock {
    unsigned long long lookupA;           // 00  src: GUESS (low)
    unsigned long long lookupB;           // 08  src: GUESS (low)
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1405c7680_outBlock) == 0x18, "Struct_1405c7680_outBlock layout");
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0

// Stores flag at +0x10, fills two 64-bit slots from two resolved lookups, returns the output block.
extern "C" void* sub_1405c7680(Struct_1405c7680_outBlock* outBlock /* src: GUESS (medium) */, Actor* reserved /* src: GUESS (low) */, Obj* obj /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    outBlock->unk10 = flag;
    FixedStrings* strings = FixedStrings_GetSingleton();  // FixedStrings singleton (src: GUESS (low))
    char* keyStr;  // src: GUESS (medium)
    char** fixedKey = (char**)BSFixedString_ctor_b0f90(&keyStr, *(const char**)&strings->npcLFoot);  // src: GUESS (low)
    unsigned long long lookupA = BSUtilities_GetObjectByName(obj, fixedKey, true);  // src: GUESS (medium)
    BSFixedString_Release(&keyStr);
    outBlock->lookupA = lookupA;
    FixedStrings* strings2 = FixedStrings_GetSingleton();  // FixedStrings singleton (src: GUESS (low))
    char** fixedKey2 = (char**)BSFixedString_ctor_b0f90(&keyStr, *(const char**)&strings2->npcRFoot);  // src: GUESS (low)
    unsigned long long lookupB = BSUtilities_GetObjectByName(obj, fixedKey2, true);  // src: GUESS (medium)
    BSFixedString_Release(&keyStr);
    outBlock->lookupB = lookupB;
    return outBlock;  // src: GUESS (low)
}
