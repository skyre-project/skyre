// name: BNETRequester::~BNETRequester  // src: GUESS (confidence: medium) (frees its text and the two locks and clears the global; Main::Shutdown calls it)
// sub_1405f3ca0: tear down two critical sections and clear global DAT_1432049c0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* DAT_1432049c0;

extern "C" void sub_1405f3ca0(const char* p) {
    FreeBlockAndNull((void**)(p + 0x80));
    DeleteCriticalSection((LPCRITICAL_SECTION)(p + 0x50));
    DeleteCriticalSection((LPCRITICAL_SECTION)(p + 0x18));
    g_pRequester = 0;
}
