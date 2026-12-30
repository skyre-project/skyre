#include "global_names.h"
// name: RegisterHkpMeshShapeSubpartType  // src: GUESS (confidence: medium) (static initializer forwards a type descriptor, name string, and 0x50 size to sub_140ab1660; comment )
// sub_1400e0ca0: forwards hkpMeshShapeSubpart registration to sub_140ab1660 (14 args, 10 on stack).
extern "C" long long hkClass_ctor(void* self, const char* p2, void*, unsigned int size, void* p5, unsigned int numInterfaces, void* enums, unsigned int p8, void* members, unsigned int p10, void* p11, long long p12, unsigned int p13, unsigned int version);  // 140ab1660
extern "C" char DAT_1432714d0[];
extern "C" char DAT_141a10ea0[];
extern "C" char DAT_1420c70b0[];
extern "C" char DAT_141a109a0[];

extern "C" long long sub_1400e0ca0(void) {
    return hkClass_ctor((void*)DAT_1432714d0,
                         (const char*)str_hkpMeshShapeSubpart,
                         0,
                         0x50,
                         0,
                         0,
                         0,
                         0,
                         (void*)DAT_1420c70b0,
                         0xF,
                         (void*)DAT_141a109a0,
                         0,
                         0,
                         0);
}
