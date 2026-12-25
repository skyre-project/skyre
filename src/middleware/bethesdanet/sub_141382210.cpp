// name: bnet::SharedMutex::try_lock  // src: GUESS (confidence: high) (TryAcquireSRWLockExclusive wrapper returning bool)
// sub_141382210: TryAcquireSRWLockExclusive wrapper returning bool.
#include <windows.h>

extern "C" bool sub_141382210(SRWLOCK* a1) {
    return TryAcquireSRWLockExclusive(a1) != 0;
}
