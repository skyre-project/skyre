// name: GASEnvironment::IsVerboseAction  // src: COMMUNITY (CrashLogger; the code agrees: tests a movie root flag bit through the environment target)
// Returns bit 2 of the dword at +0x25E0 of the object returned by vfunc+0xA8 on this->[0xE8].
#include "types/Struct_140d2b700.h"

namespace {
// Struct_140d2b700_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2b700_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d2b700_r) == 0x25E8, "Struct_140d2b700_r layout");
}
extern "C" bool sub_140d2b700(Struct_140d2b700* owner /* src: GUESS (high) */) {
    char* p = (char*)owner->unkE8;
    Struct_140d2b700_r* r = (Struct_140d2b700_r*)(*(char* (**)(void*))(*(char**)p + 0xa8))(p);
    return ((r->flags >> 2) & 1) != 0;
}
