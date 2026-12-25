// name: FormatTerrainTreeLODPath  // src: GUESS (confidence: medium) (sprintf_s wrapper; fixed format string filled with name twice, producing a tree-LOD DDS path)
// sub_14051cb90: formats the terrain tree-LOD DDS path for a given name into dst (sprintf_s wrapper).
#include "global_names.h"  // global names
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char str_1418e3500[];

// name is passed twice: the format string takes it in two places
extern "C" int sub_14051cb90(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */) {
    return crt_sprintf_s_18990(dst, cap, str_DataTexturesTerrainSTreesSTreeLODDDS, name, name);
}
