// name: BGSDistantObjectBlock::SetMapMode  // src: LE_MAP (matched by reading the code, confidence: high: sets one shader flag on every loaded block when the map opens or closes; LE map bool)
// Stores its char arg to a stack slot, drains the global object via sub_1405083f0, then forwards &slot-pointer to sub_140506530 on global+0x110.
#include "global_names.h"  // global names

// Opaque_140505920_storedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140505920_storedPtr;
extern "C" char DAT_1431eeb80[];
extern "C" char BSResource_DrainDeferredQueue_083f0(void* obj, char drain);  // 1405083f0
extern "C" __int64 sub_140506530(char* obj, char** pp);

extern "C" __int64 sub_140505920(char value /* src: GUESS (low) */) {
    char stored = value;  // src: GUESS (low) stack copy of the arg, passed by address below
    Opaque_140505920_storedPtr* storedPtr = (Opaque_140505920_storedPtr*)&stored;  // src: GUESS (low) pointer handed to sub_140506530
    BSResource_DrainDeferredQueue_083f0(*(char**)BSResource_EntryDB_BGSBtoDB_DB_pInstance, 1);
    return sub_140506530(*(char**)BSResource_EntryDB_BGSBtoDB_DB_pInstance + 0x110, (char**)&storedPtr);
}
