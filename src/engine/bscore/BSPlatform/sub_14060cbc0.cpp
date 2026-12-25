// name: sub_14060cbc0 (recursive directory walk)  // src: GUESS (confidence: medium) (recurses into subdirectories and accumulates results)
#include "types/Struct_140ec0af0.h"
#include <string.h>
// Recursive directory walk: enumerates entries under dirPath, recursing into subdirectories and accumulating results.
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_14060cbc0_ctx;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSSystemDir_ctor(void* self, const char* path);
extern "C" void BSFindFile_dtor(void* self);  // 140ec0b30
extern "C" unsigned int BSSystemDir_NextEntry(void* self, void* done);  // 140ec0ce0
extern "C" int RegisterDataFile(void* a, void* path);  // 14060cfd0
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141905aa4[];
extern "C" char DAT_141905aa8[];

namespace {
struct DirIter {
    char v11[8];
    int v12;
    char gap[0x34 - 12];
    char String1[536];
    int v14;
    long long f250;  // +0x250: ctor sub_140ec0af0 writes a qword here (retail object room 0x370)
};
struct DirIterGuard {
    DirIter it;
    explicit DirIterGuard(const char* p) { BSSystemDir_ctor(&it, p); }
    ~DirIterGuard() { BSFindFile_dtor(&it); }
};
typedef unsigned int (*RecFn)(const char*, __int64, char);
}

extern "C" unsigned int sub_14060cbc0(const char* dirPath /* src: GUESS (medium) */, Opaque_14060cbc0_ctx* ctx /* src: GUESS (low) */, char recurse /* src: GUESS (medium) */, bool done /* src: GUESS (low) */) {
    unsigned int result = 1;  // 1 = keep walking  // src: GUESS (medium)
    unsigned int callRet;  // src: GUESS (low)
    char fullPath[272];  // MAX_PATH-sized buffer for the joined path (src: GUESS (low))
    DirIterGuard g(dirPath);  // src: GUESS (low)
    DirIter& it = g.it;  // src: GUESS (medium)
    int pending = it.v14;  // src: GUESS (low)
    if (!it.v14) {
        done = 0;
        while (!done && !pending) {
            if (!BSSystemDir_NextEntry(&it, &done) && !done) {
                if ((it.v12 & 0x10) == 0 || !recurse) {
                    if ((it.v12 & 0xA0) == 0)
                        goto LABEL_15;
                    crt_sprintf_s_18990(fullPath, 0x104u, str_SS_copy7, dirPath, it.String1);  // src: GUESS (low)
                    callRet = RegisterDataFile(ctx, fullPath);  // src: GUESS (low)
                    result = callRet;
                } else if (_stricmp(it.String1, str_Dot) && _stricmp(it.String1, str_Char2E)) {
                    crt_sprintf_s_18990(fullPath, 0x104u, str_SS_copy7, dirPath, it.String1);  // src: GUESS (low)
                    callRet = ((RecFn)sub_14060cbc0)(fullPath, (__int64)ctx, 1);
                    result = callRet;
                }
            }
        LABEL_15:
            if (result != 1)
                break;
            pending = it.v14;
        }
    }
    return result;
}
