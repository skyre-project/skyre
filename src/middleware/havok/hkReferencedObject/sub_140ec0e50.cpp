// name: BShkbUtils::BuildResourcePath  // src: GUESS (confidence: medium) (joins a folder and a file name in a path buffer; returns whether the result is not empty)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ec0e50: string-to-object assignment helper; returns whether the result object is non-empty.
// sweep1: retail v11[264] + v12 + v13 are ONE 0x118-byte path object at [rsp+0x20] (buffer, then the
// string pointer at +0x108 and its length dword at +0x110, the same layout p3 has). Retail zeroes +0x108/+0x110,
// lets sub_14019ebc0 fill the object, then appends the pointer at +0x108 (or "" when null). The earlier frame_fix
// kept local_20/local_18 as separate locals, so the compiler folded the +0x108 read to null.
#include "types/Struct_140be0b90.h"
#include "global_names.h"  // global names
extern "C" void BSString_Assign_9ebc0(void*, const void*, int);  // 14019ebc0
extern "C" int FindLastPathSeparator(const char*);  // 140ec1560
extern "C" void BSString_Append_bacf0(Struct_140be0b90*, const void*);  // 1403bacf0
extern "C" char DAT_1418245e0[];
extern "C" char DAT_141b58020[];

namespace {
struct PathObj {  // 0x118 bytes
    char buf[0x108];                    // +0x000
    const char* str;                    // +0x108
    unsigned int len;                   // +0x110
    unsigned int pad;                   // +0x114
};
static_assert(sizeof(PathObj) == 0x118, "PathObj size");
}

struct Opaque_140ec0e50_p2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140ec0e50(const char* dirPath /* src: GUESS (medium) */, const Opaque_140ec0e50_p2* src /* src: GUESS (medium) */, Struct_140be0b90* outPath /* src: GUESS (medium) */) {
    unsigned long long len = 0;
    if (dirPath != 0) {
        unsigned long long i = 0xffffffffffffffffull;
        do {
            len = i + 1;
            i = len;
        } while (dirPath[len] != 0);
    }
    PathObj pathObj;
    pathObj.str = 0;
    pathObj.len = 0;
    BSString_Assign_9ebc0(&pathObj, src, 0);
    bool needsSeparator = false;
    if (dirPath != 0 && (unsigned int)len > 1) {
        int lastPathSeparator = FindLastPathSeparator(dirPath);
        needsSeparator = ((unsigned int)len - 1 != (unsigned int)lastPathSeparator);
    }
    BSString_Assign_9ebc0(outPath, dirPath, 0);
    if (needsSeparator) BSString_Append_bacf0(outPath, str_Backslash);
    const void* puVar5 = (pathObj.str != 0) ? (const void*)pathObj.str : (const void*)str_Empty_19;
    BSString_Append_bacf0(outPath, puVar5);
    unsigned short unk110 = outPath->pathLength;
    unsigned long long pathLength;
    if (unk110 == 0xffff) {
        const char* s = (const char*)outPath->pathText;
        pathLength = 0xffffffffffffffffull;
        do {
            pathLength = pathLength + 1;
        } while (s[pathLength] != 0);
    } else {
        pathLength = unk110;
    }
    return (int)pathLength != 0;
}
