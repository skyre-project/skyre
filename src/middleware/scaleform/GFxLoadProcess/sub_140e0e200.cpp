// name: GFx_DefineGradientMapLoader  // src: GUESS (confidence: medium) (its only text: "Deprecated tag 1004 - DefineGradientMapLoader encountered, ignored")
// sub_140e0e200: the tag loader for the deprecated GFx tag 1004 (DefineGradientMap): logs a warning and skips the tag.
// Not a vtable: entry 47 of the GFx tag loader table off_1420cd890 (data); reached only when a movie contains tag 1004
// (old gfxexport output; Skyrim's menus are not expected to).
#include "types/GFxLoadProcess.h"
#include "global_names.h"

struct GFxTagInfo;

namespace {
// LoadProcessLog: the GFxLogBase<GFxLoadProcess> part of GFxLoadProcess (at 0x20); src: SHAPE
struct LoadProcessLog {
    unsigned char loadProcess[0x20];    // 00
    unsigned char logBase[0x8];         // 20  GFxLogBase<GFxLoadProcess> (address only)
};
}  // namespace

extern "C" const char DAT_141a3d570[];  // "Deprecated tag 1004 - DefineGradientMapLoader encountered, ignored\n"
// GFxLogBase<GFxLoadProcess>::LogWarning(const char* format, ...)
extern "C" __int64 GFxLogBase_GFxLoadProcess_LogWarning(const void* log, const char* format, ...);  // 140e0ec00

extern "C" void sub_140e0e200(GFxLoadProcess* process, const GFxTagInfo* tagInfo) {
    (void)tagInfo;
    GFxLogBase_GFxLoadProcess_LogWarning(reinterpret_cast<LoadProcessLog*>(process)->logBase, str_DeprecatedTag1004DefineGradientMapLoader);
}
