// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (fills name, "!"-name, two fn-ptrs, size 0x28 into a global record; owner class unknown)
#include "global_names.h"  // global names
extern "C" long long hkxTextureFile_getVtable(void);  // 140c498d0
extern "C" char* hkxTextureFile_finishLoadedObject(char* texFile, int flag);  // 140c474a0
extern "C" void sub_140c474f0(char* a);
extern "C" char DAT_141a157b0[];
extern "C" char DAT_141a157c0[];
extern "C" long long DAT_1432726c0;
extern "C" long long DAT_1432726c8;
extern "C" long long DAT_1432726d0;
extern "C" long long DAT_1432726d8;
extern "C" long long DAT_1432726e0;
extern "C" long long DAT_1432726e8;

// Type-info record init: name, "!"-name, two fn-ptrs, f() result, size 0x28
extern "C" long long sub_1400e2fd0() {
    long long r = hkxTextureFile_getVtable();
    DAT_1432726e0 = r;
    hkxTextureFileTypeInfo = (long long)str_hkxTextureFile;
    DAT_1432726c8 = (long long)str_hkxTextureFile_2;
    DAT_1432726d0 = (long long)hkxTextureFile_finishLoadedObject;
    DAT_1432726d8 = (long long)sub_140c474f0;
    DAT_1432726e8 = 0x28;
    return r;
}
