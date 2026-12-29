// name: bnet::Mods::ConvertGetReleaseNotesResponse  // src: GUESS (confidence: low) (zero *a3 (qword), then forward to ConvertReleaseNotesPerHardware with &DAT_141b58020 as first arg)
// sub_1413ffe80: zero *a3 (qword), then forward to sub_1414013a0 with &DAT_141b58020 as first arg.
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" long long ConvertReleaseNotesPerHardware(void*, void*, void*, unsigned long long*, long long);  // 1414013a0

extern "C" long long sub_1413ffe80(long long json /* src: GUESS (medium) */, long long notes /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, long long request /* src: GUESS (medium) */) {
    *out = 0;
    return ConvertReleaseNotesPerHardware(str_Empty_19, (void*)json, (void*)notes, out, request);
}
