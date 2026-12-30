// name: BSPlatform::IterateDataDirectory  // src: GUESS (confidence: medium) (builds "<game>/data" path, opens directory iterator, calls per-entry callback until status changes)
// sub_14060bb90: iterate files in data directory and invoke sub_14060cfd0 on each
#include "types/BSGameDataSystemUtility.h"
#include "types/Struct_140ec0af0.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14060bb90_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060bb90_raw {
    unsigned char _pad_0[0x24C];
    int errorCode;  // 24C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060bb90_raw) == 0x250, "Struct_14060bb90_raw layout");
}

// Opaque_14060bb90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060bb90_ctx;

extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* BSSystemDir_ctor(void* self, const char* path);  // 140ec0af0
extern "C" void BSFindFile_dtor(void* self);  // 140ec0b30
extern "C" unsigned int BSSystemDir_NextEntry(void* self, void* done);  // 140ec0ce0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int RegisterDataFile(void* ctx, void* path);  // 14060cfd0

extern "C" char DAT_141b58020;

namespace {
struct PathBuf {
    char buf[0x108];
    const char* ptr;
    unsigned int len;
    unsigned int pad;
};

struct DirIter {
    alignas(8) char raw[0x260];  // ctor sub_140ec0af0 writes +0x250 (retail object room 0x260)
    __forceinline DirIter(const char* path) {
        BSSystemDir_ctor(raw, path);
    }
    __forceinline ~DirIter() {
        BSFindFile_dtor(raw);
    }
};
}

extern "C" void sub_14060bb90(Opaque_14060bb90_ctx* visitCtx /* src: GUESS (low) */) {
    PathBuf pb;  // src: GUESS (medium) path buffer for "<game>/data"
    pb.ptr = nullptr;
    pb.len = 0;

    BSGameDataSystemUtility* base = BSGameDataSystemUtility_QInstance();  // src: GUESS (low) game root object
    BSString_Format_c9390(pb.buf, "%sdata", (char*)&base->modsStagingDirectory);

    Opaque_14060bb90_ctx* ctx = visitCtx;  // src: GUESS (low) forwarded to per-file callback
    const char* dirPath = &str_Empty_19;  // src: GUESS (medium) data directory path
    if (pb.ptr)
        dirPath = pb.ptr;

    int status = 1;  // src: GUESS (medium) 1 = continue iterating
    DirIter iter(dirPath);

    int err = ((Struct_14060bb90_raw*)iter.raw)->errorCode;  // src: GUESS (medium) iterator error code
    if (!err) {
        bool done = false;  // src: GUESS (high) set by sub_140ec0ce0 at end of listing
        while (!done && !err) {
            if (!BSSystemDir_NextEntry(iter.raw, &done) && !done && (iter.raw[8] & 0xA0) != 0) {
                char fullPath[0x110];  // src: GUESS (medium) "<dir>/<entry>" buffer
                crt_sprintf_s_18990(fullPath, 0x104, "%s/%s", dirPath, iter.raw + 0x34);
                status = RegisterDataFile(&ctx, fullPath);
            }
            if (status != 1)
                break;
            err = ((Struct_14060bb90_raw*)iter.raw)->errorCode;
        }
    }
}
