// name: GetNormalMapPathFromDiffuse  // src: GUESS (confidence: medium) (strips extension from input path, formats "<stem>_n.dds", stores into out string, returns it or a de)
// sub_1401f2d20: copy path, strip extension, build "<stem>_n.dds" via sub_14010d710, return *a1 or Default.
#include "types/Struct_1401f2c80.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStr;
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" void* crt_strrchr_a97fe(const char*, int);  // 1415a97fe
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_1417fbf48[];
extern "C" char DAT_141b58020[];

extern "C" const char* sub_1401f2d20(clib::BSString* out /* src: GUESS (high) */, const char* path /* src: GUESS (medium) */) {
    char pathCopy[272];  // src: GUESS (medium) (local copy of the input path)
    char ddsPath[280];  // src: GUESS (medium) (formatted "<stem>_n.dds" output)
    if (!path)
        return nullptr;
    strcpy_s(pathCopy, 0x104u, path);
    Struct_1401f2c80* ext = (Struct_1401f2c80*)crt_strrchr_a97fe(pathCopy, 0x2E);  // src: GUESS (high) (strchr for '.')
    if (!ext)
        return nullptr;
    ext->separatorChar = 0;  // strip the extension
    crt_sprintf_s_18990(ddsPath, 0x104u, str_SNDds, pathCopy);
    BSString_Set_0d710(out, ddsPath, 0);
    const char* fallback = str_Empty_19;  // src: GUESS (medium) (default when *out is empty)
    if (out->data)
        return out->data;
    return fallback;  // src: GUESS (low)
}
