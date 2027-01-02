// name: BSStreamSystemUtility::QInstance  // src: GUESS (confidence: high) (returns the function static BSStreamSystemUtility, registering its destructor on first use)
#include <intrin.h>
#include "skd.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b522f8[];

// Lazily initialises the object at DAT_1420d9820 once per guard (double-checked, call_once style).
extern "C" void SKD_BY_ADDRESS(14159ed70)();

namespace {
struct StaticStreamUtility {
    const void* vtable;  // 00
    void* unk08;
    void (*unk10)();
    constexpr StaticStreamUtility() : vtable(BSStreamSystemUtility_vftable), unk08(nullptr), unk10(&SKD_BY_ADDRESS(14159ed70)) {}
    __forceinline ~StaticStreamUtility() { vtable = BSStreamSystemUtility_vftable; }
};
}

extern "C" void*** sub_14159de50() {
    static StaticStreamUtility utility;
    return (void***)&utility;
}
