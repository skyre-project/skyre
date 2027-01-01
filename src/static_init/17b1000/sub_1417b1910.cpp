// name: StaticInit_ReleaseStringPoolEntry  // src: GUESS (confidence: low) (thunk forwards a global's address to BSStringPool::Entry::release16, so it looks like a static destr)
// sub_1417b1910: forwards &DAT_143281578 to sub_140eb2570 and returns its result (EH-framed thunk)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long BSStringPool_Entry_release16(void*) throw(...);  // 140eb2570
extern "C" char DAT_143281578[];
namespace {
// BSFixedStringW: only its destructor is needed here
struct CachedString {
    __forceinline ~CachedString() { BSStringPool_Entry_release16(this); }
};
}

extern "C" void sub_1417b1910() throw(...) {
    ((CachedString*)BSScaleformTranslator_GetCachedString_static_data)->~CachedString();
}
