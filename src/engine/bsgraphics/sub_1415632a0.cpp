// name: CreatePackagePath  // src: LE_MAP (?CreatePackagePath@@YAXPBDI@Z, matched by unique string "data?shadersfx?%s?%03d")
// sub_1415632a0: build data\shadersfx paths from name/index, create missing dirs/files via sub_140662760 if GetFileAttributesA reports -1.
#include <windows.h>

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int CreateDirectorySafe(const char* path, void* sa);  // 140662760

extern "C" unsigned int sub_1415632a0(const char* shaderName /* src: GUESS (high) */, int index /* src: GUESS (high) */) {
    char FileName[272];  // src: GUESS (medium) (shader file path under data\shadersfx)
    char Buffer[280];  // src: GUESS (medium) (shader path with zero-padded index)
    crt_sprintf_s_18990(FileName, 0x104, "data\\shadersfx\\%s", shaderName);
    crt_sprintf_s_18990(Buffer, 0x104, "data\\shadersfx\\%s\\%03d", shaderName, index);
    // Create the base directory first if it is missing.
    if (GetFileAttributesA("data\\shadersfx\\") == 0xFFFFFFFF)
        CreateDirectorySafe("data\\shadersfx\\", nullptr);
    if (GetFileAttributesA(FileName) == 0xFFFFFFFF)
        CreateDirectorySafe(FileName, nullptr);
    unsigned int result = GetFileAttributesA(Buffer);  // src: GUESS (medium) (attributes of the indexed path)
    if (result == 0xFFFFFFFF)
        return (unsigned int)CreateDirectorySafe(Buffer, nullptr);
    return result;
}
