// name: BGSDistantObjectBlock_GetSingletonEntry  // src: GUESS (confidence: low) (thin wrapper passing singleton+0x110 and an out-pointer to a callee)
// sub_1405058e0: calls sub_1405061d0 with (global+0x110, &local_ptr) and returns its result.
#include "global_names.h"  // global names

// Opaque_1405058e0_scratchPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405058e0_scratchPtr;
extern "C" long long sub_1405061d0(void* a, void* b);
extern "C" char* DAT_1431eeb80;

extern "C" long long sub_1405058e0(void) {
    char scratch;  // src: GUESS (low) stack slot whose address is handed out
    Opaque_1405058e0_scratchPtr* scratchPtr = (Opaque_1405058e0_scratchPtr*)&scratch;  // src: GUESS (low) out-pointer passed by address to callee
    return sub_1405061d0(BSResource_EntryDB_BGSBtoDB_DB_pInstance + 0x110, &scratchPtr);
}
