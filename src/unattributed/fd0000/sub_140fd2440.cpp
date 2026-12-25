// name: LoadSuffixedDataFiles  // src: GUESS (confidence: medium) (loops suffix table, builds DATA\ path with suffix and extension, passes each variant to a loader cal)
// sub_140fd2440: iterate suffix table off_1420CF6B8, build DATA\ path and call sub_140fd39a0
#include <intrin.h>
#include <string.h>
#include "types/NiRefObject.h"

extern "C" char* off_1420CF6B8[];
extern "C" unsigned int BSTextureDB_Demand(void* Source, void* a2, bool a3, char a4, int a5, unsigned char a6, char a7);

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    volatile long* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        volatile long* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};
}

extern "C" void sub_140fd2440(void* unusedArg /* src: GUESS (high) */, const char* path /* src: GUESS (high) */) {
    (void)unusedArg;
    char** it = off_1420CF6B8;  // src: GUESS (medium) cursor over the suffix table
    const char* suffix = *it;  // src: GUESS (medium) current suffix string from table
    if (!suffix)
        return;

    do {
        char buf[0x104];  // src: GUESS (medium) working copy of input path
        char outPath[0x104];  // src: GUESS (medium) final DATA\ path
        char ext[10];  // src: GUESS (medium) extension copied from input

        strcpy_s(buf, 0x104u, path);
        outPath[0] = 0;
        char* dot = strrchr(buf, '.');  // src: GUESS (medium) extension separator
        char* slash = strrchr(buf, '\\');  // src: GUESS (medium) last path separator
        char* under = strrchr(buf, '_');  // src: GUESS (medium) underscore suffix marker
        if (slash && under && under < slash)
            under = nullptr;

        if (dot) {
            strcpy_s(ext, 0xAu, dot);
            if (under)
                *under = 0;
            *dot = 0;
            if (buf[0] == '\\' || buf[1] == ':' || !_strnicmp(buf, "data", 4u)) {
                // already rooted or starts with data: use as is
                strcpy_s(outPath, 0x104u, buf);
            } else {
                strcpy_s(outPath, 0x104u, "DATA\\");
                strcat_s(outPath, 0x104u, buf);
            }
            strcat_s(outPath, 0x104u, suffix);
            strcat_s(outPath, 0x104u, ext);
        }

        {
            SmartPtr sp;  // src: GUESS (medium) RAII holder for the out-param ref
            BSTextureDB_Demand(outPath, &sp.p, true, 0, 3, 0, 0);
        }

        ++it;
        suffix = *it;
    } while (suffix);
}
