// name: BGSDistantObjectBlock_GetGlobalSubobject  // src: GUESS (confidence: low) (thin wrapper; passes global+0x110 and a stack out-pointer to sub_140506030)
// sub_1405058a0: forwards (DAT_1431eeb80 + 0x110, &local_ptr_to_local) to sub_140506030 and returns its result.
#include "global_names.h"  // global names

// Opaque_1405058a0_slotPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405058a0_slotPtr;
extern "C" char* DAT_1431eeb80;
extern "C" long long sub_140506030(void* self, void* out);

extern "C" long long sub_1405058a0(void) {
    char slot;  // src: GUESS (low) uninitialised stack slot whose address is passed out
    Opaque_1405058a0_slotPtr* slotPtr = (Opaque_1405058a0_slotPtr*)&slot;  // src: GUESS (low) pointer to the stack slot, passed as out-param
    return sub_140506030(BSResource_EntryDB_BGSBtoDB_DB_pInstance + 0x110, &slotPtr);
}
