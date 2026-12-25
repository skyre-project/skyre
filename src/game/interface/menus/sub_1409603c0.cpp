// name: UIMenu_CallWithTaggedScope  // src: GUESS (confidence: low) (sets a TLS tag +0x768 = 0x46 around one call reading a field of its argument; purpose unclear)
// sub_1409603c0: TLS tag scope (+0x768 = 0x46) around sub_141172bf0(DAT_143210e30, a2->[0x18], 0).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409603c0_srcData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409603c0_srcData {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409603c0_srcData) == 0x20, "Struct_1409603c0_srcData layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143210e30;
extern "C" long long AppendFixedEntry(void*, unsigned int, int);  // 141172bf0

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_1409603c0(s64 unused /* src: GUESS (low) */, Struct_1409603c0_srcData* srcData /* src: GUESS (low) */) {
    // TLS slot index from DAT_14369a278; the per-thread block holds the tag at +0x768
    unsigned* tag = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope g(tag, 0x46);  // src: GUESS (medium)
    return AppendFixedEntry(g_BSInputDeviceManager_ctor_ptr, srcData->unk18, 0);
}
