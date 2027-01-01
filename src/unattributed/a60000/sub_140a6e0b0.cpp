// name: GetDataFileModTime  // src: GUESS (confidence: medium) (builds "data/" + relative path, runs _access then _stat64i32, returns st_mtime or 0)
// Builds data/ path, checks access of resolved file, returns its st_mtime or 0.
#include "types/BSStaticStringT260.h"
#include "types/BSGameDataSystemUtility.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* BSString_Append_bacf0(void* self, const char* src);  // 1403bacf0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" char DAT_141b58020[];
extern "C" __declspec(dllimport) int _access(const char* path, int mode);
extern "C" __declspec(dllimport) int _stat64i32(const char* path, void* st);

namespace {
struct StatBuf {
    char pad[0x20];
    __int64 mtime;
    char rest[0x10];
};
struct PathBuf {
    char s[264];
    char* heap;  // +0x108, +0x110: the path buffer is {text[0x108], heap string, length}; sub_1401c9390 /
    int len;  // sub_1403bacf0 write them through s (retail slot 0x120)
    __forceinline PathBuf() {}
    __forceinline ~PathBuf() {}
};
}

extern "C" __int64 sub_140a6e0b0(const char* relPath /* src: GUESS (medium) */) {
    s64 returnValue = 0;  // src: GUESS (medium)
    char* volatile FileName = nullptr;
    volatile int v11 = 0;
    StatBuf Stat;
    PathBuf pb;
    BSGameDataSystemUtility* base = BSGameDataSystemUtility_QInstance();  // src: GUESS (low)
    // base + 0x454 holds the game root; "data/" is prefixed to the relative path
    BSString_Format_c9390(pb.s, "%s%s", (char*)&base->modsStagingDirectory, "data/");
    BSString_Append_bacf0(pb.s, relPath);
    char* statPath = str_Empty_19;  // src: GUESS (medium)
    char* accessPath = str_Empty_19;  // src: GUESS (medium)
    if (FileName)
        accessPath = FileName;
    if (_access(accessPath, 0) != -1) {
        if (FileName)
            statPath = FileName;
        if (!_stat64i32(statPath, &Stat))
            return Stat.mtime;
    }
    return returnValue;  // src: GUESS (low)
}
