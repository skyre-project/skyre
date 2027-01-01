// name: ScaleformFile::GetDefaultFile  // src: GUESS (confidence: medium) (returns a static empty file, size zero and empty name, which entries hold until loaded and never delete)
// sub_141177190 -- thread-safe static initializer for DAT_14333bcd8 and inner static DAT_14219e540
#include <stdint.h>
#include "empty_fixed_string.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40

namespace {
// A number and a name; the function gives the address of the number.
struct DefaultPath {
    int type;    // 00  src: GUESS (low)
    char* name;  // 08
    __forceinline DefaultPath() {
        const void* const empty = QEmptyString<BSFixedString>();
        type = 0;
        SKD_BY_ADDRESS(140eb1040)(&name, empty);
    }
    __forceinline ~DefaultPath() { SKD_BY_ADDRESS(140eb1100)(&name); }
};
}

extern "C" int* sub_141177190() throw(...) {
    static DefaultPath path;
    return &path.type;
}
