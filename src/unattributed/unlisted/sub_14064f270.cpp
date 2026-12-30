// name: SetCurrentThreadFlag  // src: GUESS (confidence: medium) (writes a byte to the TLS thread block at +0x678; called from shutdown pump)
// sub_14064f270 - store a byte into the per-thread block at TLS+0x678.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/GarbageCollector.h"
#include <intrin.h>
extern "C" long _tls_index;

extern "C" void sub_14064f270(long long, char value /* src: GUESS (medium) */) {
    // Find this thread's TLS slot: TEB->ThreadLocalStoragePointer[_tls_index].
    unsigned long tlsIndex = _tls_index;  // src: GUESS (high)
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    threadBlock->collectGarbage = value;
}
