// name: BSFaceGenManager_GetAsNearestDetailDDSFile  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
#include "types/Struct_1401f2c80.h"
#include <string.h>
#include <stddef.h>

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" char BSTextureDB_GetDBID(const char* Source, void* a2);  // 140fd3e10: BSResource::IsTextureKnown
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe

// builds a "Textures\<name>[F|M]<n>.dds" path, falling back to lower multiples of 10 until a file exists
extern "C" char* sub_14043c2b0(char* outPath /* src: GUESS (medium) */, int genderIndex /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, const char* texturePath /* src: GUESS (medium) */) {
    struct Out {
        unsigned long long a;
        unsigned b;
    } out;  // src: GUESS (low) out-param for the existence probe
    char stem[0x104];  // src: GUESS (medium) texture name without extension
    char* found = 0;  // src: GUESS (medium) first existing path, or null
    out.a = 0;
    out.b = 0;
    if (!texturePath || index > 0x64 || genderIndex >= 2 || genderIndex == -1)
        return 0;
    strcpy_s(stem, 0x104, texturePath);
    Struct_1401f2c80* dotPos = (Struct_1401f2c80*)crt_strrchr_a97fe(stem, 0x2e);  // src: GUESS (medium) position of the extension dot
    if (!dotPos)
        return 0;
    dotPos->separatorChar = 0;
    int sexChar = 0x46;  // src: GUESS (medium) 'F' for genderIndex 1, otherwise 'M'
    if (genderIndex != 1)
        sexChar = 0x4D;
    crt_sprintf_s_18990(outPath, 0x104, "Textures\\%s%c%d.dds", stem, sexChar, index);  // src: GUESS (low)
    if (BSTextureDB_GetDBID(outPath, &out))  // src: GUESS (low)
        return outPath;  // src: GUESS (low)
    unsigned candidate = 10 * (index / 10);  // src: GUESS (medium) fallback index, stepped down by 10
    do {
        crt_sprintf_s_18990(outPath, 0x104, "Textures\\%s%c%d.dds", stem, sexChar, candidate);  // src: GUESS (low)
        if (BSTextureDB_GetDBID(outPath, &out))  // src: GUESS (low)
            found = outPath;
        candidate -= 10;
    } while (!found && candidate);
    return found;  // src: GUESS (low)
}
