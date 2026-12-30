// name: BuildManifestPath  // src: GUESS (confidence: medium) (Formats the staging directory, folder, name, number and version into a .manifest path for the caller)
// Builds "<dir>/<name>-<n>.<ext>.manifest" path into a buffer and forwards it to a sink, then cleans up.
#include "types/BSGameDataSystemUtility.h"
#include "global_names.h"  // global names

namespace {
// Struct_140647570_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140647570_owner {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140647570_owner) == 0x20, "Struct_140647570_owner layout");
}
typedef unsigned long long u64;

extern "C" char DAT_141b58020[];

extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

namespace {
struct Frame {
    char buf[264];
    const char* sinkStr;  // src: GUESS (low) string handed to the sink
    int sinkFlag;  // src: GUESS (low) cleared after use
};
}

extern "C" void sub_140647570(Struct_140647570_owner* owner /* src: GUESS (low) */, int* info /* src: GUESS (low) */, const char* subPath /* src: GUESS (medium) */, u64* outStr /* src: GUESS (low) */) {
    Frame f;
    f.sinkStr = 0;
    f.sinkFlag = 0;
    const char* manifestPath = str_Empty_19;  // src: GUESS (medium) default path string
    const char* ext = str_Empty_19;  // src: GUESS (medium) extension, falls back to empty
    const char* extPtr = ((const char**)info)[1];  // src: GUESS (medium) extension from info block
    if (extPtr)
        ext = extPtr;
    int index = info[0];  // src: GUESS (medium) numeric suffix
    const char* name = str_Empty_19;  // src: GUESS (medium) base name, falls back to empty
    const char* nameStr = (const char*)owner->name;  // src: GUESS (medium) name from owner
    if (nameStr)
        name = nameStr;
    BSGameDataSystemUtility* root = (BSGameDataSystemUtility*)((void* (*)(char*))BSGameDataSystemUtility_QInstance)((char*)owner);  // src: GUESS (medium) directory root object
    BSString_Format_c9390(f.buf, "%s%s/%s-%d.%s.manifest", (char*)&root->modsStagingDirectory, subPath, name, index, ext);
    if (f.sinkStr)
        manifestPath = f.sinkStr;
    BSFixedString_write(outStr, manifestPath);
    f.sinkStr = 0;  // clear the sink slot before cleanup
    BSPlatform_ContentId_dtor(owner);
    FreeBlockAndNull_Member08(info);
}
