// name: ResolveHavokPath  // src: GUESS (confidence: medium) (resolves a path via sub_140ec10e0, then appends ".hkx" to the output string)
// sub_140549180: if sub_140ec10e0(a1,a2,scratch) succeeds, calls sub_1403bacf0(a2, ".hkx") and returns true.
#include "types/BSStaticStringT260.h"
#include "skd_ints.h"
struct SStr;
extern "C" void* BSString_Append_bacf0(void* self, const char* src);  // 1403bacf0
extern "C" bool SplitPathExtension(const char* path, void* out1, void* out2);  // 140ec10e0

extern "C" char sub_140549180(const char* path /* src: GUESS (medium) */, SStr* out /* src: GUESS (medium) */) {
    struct Local {
        char buf[264];  // src: GUESS (medium) SStr storage for the second output
        s64 reserved;  // src: GUESS (low) zeroed, never read
        int flags;  // src: GUESS (low) zeroed, never read
    };
    Local scratch;  // src: GUESS (medium) scratch buffer passed as second SStr
    try {
        scratch.reserved = 0;
        scratch.flags = 0;
        if (!SplitPathExtension(path, out, scratch.buf))
            return 0;
        BSString_Append_bacf0(out, ".hkx");
        return 1;
    } catch (...) {
        throw;
    }
}
