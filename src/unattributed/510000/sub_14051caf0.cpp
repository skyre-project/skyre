// name: BuildTerrainObjectsDDSPath  // src: GUESS (confidence: medium) (sprintf-style wrapper; passes the name twice into a fixed format string for a DDS path)
#include "global_names.h"  // global names
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_1418e3358[];

// Formats the terrain objects DDS path for a given name into dst (sprintf_s wrapper).
extern "C" int sub_14051caf0(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */) {
    return crt_sprintf_s_18990(dst, cap, str_DataTexturesTerrainSObjectsSObjectsDDS, name, name);
}
