// name: hkaInterleavedUncompressedAnimation::RegisterStaticClass  // src: GUESS (confidence: medium) (Static-init thunk passing a 0x58 size and class-name string to sub_140ab1660, which registers the ty)
// Static-init thunk: registers hkaInterleavedUncompressedAnimation with sub_140ab1660 (size 0x58).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_14326fbd0[];
extern "C" char DAT_14326fec0[];
extern "C" char DAT_141a0ba18[];
extern "C" char DAT_141a0a640[];

extern "C" long long hkClass_ctor(void* a, const char* name, void* desc, int size,
                                   void* a5, void* a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, unsigned a14);

extern "C" long long sub_1400df140() {
    return hkClass_ctor(DAT_14326fbd0, (const char*)str_hkaInterleavedUncompressedAnimation, DAT_14326fec0, 0x58,
                         0, 0, 0, 0,
                         DAT_141a0a640, 2, 0, 0, 0, 0);
}
