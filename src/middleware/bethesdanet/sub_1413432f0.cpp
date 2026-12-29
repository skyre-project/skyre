// name: bnet::HeaderTable::Reset  // src: GUESS (confidence: low) (Null-guarded forwarder: returns bnet::HeaderTable::SetSize(a1 + 0x28, 0) when a1 is non-null)
// Null-guarded forwarder: returns sub_141344410(a1 + 0x28, 0) when a1 is non-null.
#include <windows.h>

extern "C" void bnet_HeaderTable_SetSize(void* a1, long long newCount);  // 141344410

extern "C" long long sub_1413432f0(long long a1) {
    long long result;
    if (a1) {
        try {
            bnet_HeaderTable_SetSize((void*)(a1 + 0x28), 0);
        } catch (...) {
            throw;
        }
    }
    return result;
}
