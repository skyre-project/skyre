// name: GFxURLBuilder::DefaultBuildURL  // src: GUESS (confidence: high) (joins parent path and file name unless the name is absolute; used when no URL builder state is set)
// sub_140df2c40: path-normalisation helper; resolves a2's path component into self (drive/separator checks, then appends "/" when needed).
#include "global_names.h"  // global names

namespace {
// Struct_140df2c40_strLen: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df2c40_strLen {
    unsigned char _pad_0[0xB];
    signed char lastChar;  // 0B  src: GUESS (medium)
};
}

// Opaque_140df2c40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df2c40_self;

namespace {
// Struct_140df2c40_pathSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2c40_pathSrc {
    unsigned char _pad_0[0x8];
    unsigned long long path;           // 08  src: GUESS (medium)
    unsigned long long basePath;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df2c40_pathSrc) == 0x18, "Struct_140df2c40_pathSrc layout");
}
typedef unsigned long long u64;
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GString_add(u64* a, u64* b);  // 140cfd8e0
extern "C" void GString_AppendString_fdd30(void* self, const char* s, long long n);  // 140cfdd30
extern "C" long long Scaleform_UTF8Util_DecodeNextChar_Advance0(void* pp);  // 140d048a0
extern "C" char DAT_14190b1c0[];

extern "C" void sub_140df2c40(Opaque_140df2c40_self* self, Struct_140df2c40_pathSrc* pathSrc /* src: GUESS (low) */) {
    // low 2 bits of the tagged string pointer are masked off
    u64 strBits = pathSrc->path & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium)
    char* strChars = (char*)(strBits + 0xC);  // src: GUESS (medium)
    if (strChars == 0) {
        GString_assign_fd1f0(self, &pathSrc->path);
        return;
    }
    if (!*strChars) {
        GString_assign_fd1f0(self, &pathSrc->path);
        return;
    }
    int curChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&strChars);  // src: GUESS (medium)
    if (curChar == 0x2F || curChar == 0x5C) {
        GString_assign_fd1f0(self, &pathSrc->path);
        return;
    }
    while (curChar) {
        if (curChar == 0x3A) {
            int nextChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&strChars);  // src: GUESS (medium)
            if (nextChar == 0x2F || nextChar == 0x5C) {
                GString_assign_fd1f0(self, &pathSrc->path);
                return;
            }
        } else if (curChar == 0x2F || curChar == 0x5C) {
            break;
        }
        curChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&strChars);
    }
    // length word of the second string, high bit masked off
    u64 strLen = *(u64*)(pathSrc->basePath & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (low)
    if (!strLen) {
        GString_assign_fd1f0(self, &pathSrc->path);
        return;
    }
    GString_assign_fd1f0(self, &pathSrc->basePath);
    char lastChar = ((Struct_140df2c40_strLen*)((char*)strLen + (pathSrc->basePath & 0xFFFFFFFFFFFFFFFCULL)))->lastChar;  // src: GUESS (medium)
    if (lastChar != 0x5C && lastChar != 0x2F)
        GString_AppendString_fdd30(self, str_Slash, -1LL);
    GString_add((unsigned long long*)self, &pathSrc->path);
}
