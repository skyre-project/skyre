// name: FlushPendingEntries  // src: GUESS (confidence: low) (walks a global 16-byte entry array calling a per-entry handler, then resets end to begin)
// Iterates 16-byte entries in global array [DAT_143210e00..DAT_143210e08), calls sub_14010d6a0 on each, then resets end=begin.
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" char DAT_143210e00[];
#define SK_BEG (*(__int64*)(g_Cleanup_GlobalPairVector_vector))
#define SK_END (*(__int64*)(g_Cleanup_GlobalPairVector_vector + 8))

extern "C" __int64 sub_1405816d0() {
    __int64* end = (__int64*)SK_END;  // src: GUESS (high) end pointer of the array
    __int64* cur = (__int64*)SK_BEG;  // src: GUESS (high) iterator over 16-byte entries
    __int64 result;  // src: GUESS (low) uninitialised on the empty path
    if (cur == end) {
        SK_END = SK_BEG;
    } else {
        do {
            FreeBlockAndNull(cur);
            cur += 2;
        } while (cur != end);
        SK_END = SK_BEG;
        return SK_BEG;
    }
    return result;
}
