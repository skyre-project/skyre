// name: BuildTerrainObjectsTexturePath  // src: GUESS (confidence: medium) (sprintf_s wrapper; format string fills the path twice, comment says Terrain Objects.DDS)
// sub_14051cc70: sprintf_s wrapper building the Terrain Objects.DDS path from a3
#include "global_names.h"  // global names
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_1418e3430[];

extern "C" int sub_14051cc70(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    return crt_sprintf_s_18990(dst, cap, str_SourceDDSTexturesTerrainSObjectsSObjectsDDS, path, path);
}
