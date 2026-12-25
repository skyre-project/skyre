// name: BuildNormalMapPath  // src: GUESS (confidence: medium) (copies path into 260-byte buffer, replaces extension with "_n.dds" normal map suffix)
// Copies source path into 260-byte buffer and replaces its extension with "_n.dds" (returns 0 if no '.').
#include <intrin.h>

extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" char* crt_strrchr_a97fe(char* s, int c);  // 1415a97fe

extern "C" int sub_1401f2dc0(const char* apTextureName /* name src: FO4_PDB */, char* apNormalTextureName /* name src: FO4_PDB */) {
    strcpy_s(apNormalTextureName, 0x104, apTextureName);
    char* ext = crt_strrchr_a97fe(apNormalTextureName, 0x2e);  // 0x2e is '.', find extension start (src: GUESS (low))
    if (ext)
        return strcpy_s(ext, (unsigned long long)(apNormalTextureName - ext) + 0x104, "_n.dds");  // src: GUESS (low)
    return 0;
}
