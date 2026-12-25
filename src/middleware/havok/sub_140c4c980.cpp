// name: hkaSplineCompressedAnimation::PerTrackCompressionParams::isOk  // src: LE_MAP (?isOk@PerTrackCompressionParams@hkaSplineCompressedAnimation@@QBE?AVhkBool@@XZ, matched by call graph: the one unmatched caller of a matched callee)
// The settings are good if those of every track are.
#include "types/_hk.h"

namespace {
struct TrackSettings {  // hkaSplineCompressedAnimation::TrackCompressionParams
    unsigned char unk00[0x1C];  // 00
};
static_assert(sizeof(TrackSettings) == 0x1C, "TrackSettings layout");
}  // namespace

extern "C" bool* hkaSplineCompressedAnimation_TrackCompressionParams_isOk(const TrackSettings* self, bool* result);  // 140c4c630: TrackCompressionParams::isOk

extern "C" bool* sub_140c4c980(const clib::hkArrayOf<TrackSettings>* settings, bool* result) {
    for (int i = 0; i < settings->size; ++i) {
        bool isTrackOk;
        if (!*hkaSplineCompressedAnimation_TrackCompressionParams_isOk(&settings->items[i], &isTrackOk)) {
            *result = false;
            return result;
        }
    }
    *result = true;
    return result;
}
