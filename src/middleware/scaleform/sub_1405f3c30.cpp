// name: BNETRequester::BNETRequester  // src: GUESS (confidence: medium) (stores itself in the global 1432049c0 and sets up its lists and locks; Main::Init calls it)
#include "types/Struct_1405f3c30.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f3c30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f3c30_a1 {
    unsigned char _pad_0[0x18];
    unsigned char requestLock[0x38];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char responseLock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3c30_a1) == 0x58, "Struct_1405f3c30_a1 layout");
}

extern "C" void* DAT_1432049c0;
extern "C" void BGSChargenUtils_ClearMetadata(void* p);  // 1405f6c50

extern "C" Struct_1405f3c30* sub_1405f3c30(Struct_1405f3c30* requesterSelf /* src: GUESS (medium) */) {
    try {
        g_pRequester = requesterSelf;
        requesterSelf->pendingRequests = 0;
        InitializeCriticalSection((LPCRITICAL_SECTION)((Struct_1405f3c30_a1*)requesterSelf)->requestLock);
        requesterSelf->unk40 = 0;
        requesterSelf->responseQueue = 0;
        InitializeCriticalSection((LPCRITICAL_SECTION)((Struct_1405f3c30_a1*)requesterSelf)->responseLock);
        requesterSelf->activeRequestName = 0;
        requesterSelf->unk88 = 0;
        BGSChargenUtils_ClearMetadata(requesterSelf);
    } catch (...) {
        throw;
    }
    return requesterSelf;
}
