// name: BSResource::`anonymous namespace'::LooseFileStreamBase::OpenFile  // src: LE_MAP (?OpenFile@LooseFileStreamBase@?A0xc2bf04fe@BSResource@@QAE?AW4ErrorCode@BSSystemFile@@_N0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ed6b20 -- build a path from three optional C strings at self+8/+0x10/+0x18 (strcat_s into a 260-char
// buffer), wrap it in a temporary path object via sub_140ebfd70 (flag pair 1,1 + c when isDir is set, else
// 0,0 + (c || retail global DAT_1420ced38)), assign it to the field at self+0x20 (sub_140ec01e0), destroy the
// temporary (sub_140ebfdc0) and return the state dword at +0x20 masked with 0x5FFFFFFF.
#include "types/BSResource___A0x5f811faa__LooseFileStreamBase.h"
#include "types/BSResource___A0x5f811faa__LooseFileAsyncStream.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ed6b20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed6b20_self {
    unsigned char _pad_0[0x20];
    unsigned int file;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed6b20_self) == 0x24, "Struct_140ed6b20_self layout");
}
extern "C" char DAT_1420ced38;
extern "C" void* BSSystemFile_ctor_bfd70(void* out, const char* path, int a, int b, bool c, long long d);  // 140ebfd70
extern "C" void* BSSystemFile_assign(void* dst, void* src);  // 140ec01e0
extern "C" void BSSystemFile_dtor(void* tmp);  // 140ebfdc0

namespace {
struct PathTmp {
    char d[16];
    __forceinline ~PathTmp() { BSSystemFile_dtor(d); }
};
}

extern "C" unsigned sub_140ed6b20(BSResource___A0x5f811faa__LooseFileStreamBase* self, bool isDir /* src: GUESS (high) */, bool c /* src: GUESS (medium) */) {
    PathTmp tmpPath;  // src: GUESS (low)
    const char* suffix = self->fileName.data;  // src: GUESS (medium)
    const char* middle = self->pathDirectory.data;  // src: GUESS (medium)
    const char* prefix = self->pathPrefix.data;  // src: GUESS (medium)
    char path[272];  // src: GUESS (medium)
    path[0] = 0;
    if (prefix) strcat_s(path, 0x103, prefix);
    if (middle) strcat_s(path, 0x103, middle);
    if (suffix) strcat_s(path, 0x103, suffix);
    unsigned* state = &((Struct_140ed6b20_self*)self)->file;  // src: GUESS (medium)
    if (isDir) {
        BSSystemFile_assign(state, BSSystemFile_ctor_bfd70(tmpPath.d, path, 1, 1, c, 0));  // src: GUESS (low)
    } else {
        bool useRetail = c || bForceAsync_Archive;  // src: GUESS (low)
        BSSystemFile_assign(state, BSSystemFile_ctor_bfd70(tmpPath.d, path, 0, 0, useRetail, 0));  // src: GUESS (low)
    }
    return *state & 0x5FFFFFFFu;
}
