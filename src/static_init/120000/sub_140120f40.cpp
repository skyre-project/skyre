// name: GMemoryFile::LSeek  // src: LE_MAP (?LSeek@GMemoryFile@@UAE_J_JH@Z, matched by vtable slot 0xf of GMemoryFile +1 more)
// sub_140120f40: GMemoryFile int-field accessor (set/add/sub at +0x24) with vfunc+0x70 fallback for other vtables
#include <windows.h>
#include "types/GMemoryFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140120f40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140120f40_p {
    char* unk00;                        // 00
    unsigned char _pad_8[0x18];
    int length;                          // 20  src: GUESS (medium)
    int operand;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140120f40_p) == 0x28, "Struct_140120f40_p layout");
}

extern "C" char DAT_141a9aed0[];

extern "C" long long sub_140120f40(GMemoryFile* self, int operand /* src: GUESS (low) */, int opMode /* src: GUESS (low) */) {
    Struct_140120f40_p* p = (Struct_140120f40_p*)self;
    char* vt = p->unk00;
    int (*fn)(void*, int, int) = *(int (**)(void*, int, int))(vt + 0x70);
    if (vt != GMemoryFile_vftable) {
        return (long long)fn(self, operand, opMode);
    }
    if (opMode == 0) {
        p->operand = operand;
        return (long long)p->operand;
    }
    if (opMode == 1) {
        p->operand += operand;
        return (long long)p->operand;
    }
    if (opMode == 2) {
        int r = p->length - operand;
        p->operand = r;
        return (long long)r;
    }
    return (long long)p->operand;
}
