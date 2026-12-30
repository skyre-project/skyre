// name: SetThreadAffinityFromConfig  // src: GUESS (confidence: medium) (SetThreadAffinityMask on obj+0x30)
#include "types/NiThread.h"
#include <windows.h>

namespace {
// Struct_140eaeea0_config: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eaeea0_config {
    unsigned char _pad_0[0x4];
    unsigned int affinityMask;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eaeea0_config) == 0x8, "Struct_140eaeea0_config layout");
}
extern "C" bool sub_140eaeea0(NiThread* thread /* src: GUESS (medium) */, Struct_140eaeea0_config* config /* src: GUESS (medium) */) {
    // Affinity mask is the 32-bit value stored at config+0x4; thread handle lives at thread+0x30.
    return SetThreadAffinityMask((HANDLE)thread->thread, (DWORD_PTR)config->affinityMask) != 0;
}
