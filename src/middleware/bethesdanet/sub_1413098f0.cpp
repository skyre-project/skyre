// name: bnet::PlatformStringToEnum  // src: EXE (its message: "PlatformStringToEnum: Unknown Platform: %s")
// Looks up the number of a platform by its name. "STADIA", "ALL" and unknown names give 0; the latter are logged.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct OptionalPlatform {
    int platform;                       // 00
    bool hasValue;                      // 04
};
struct PlatformName {
    const char* name;
    int platform;
};
extern "C" int DAT_1420d5040;  // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" int bnet_StrICmp(const char* text, const char* other);  // 14128eb20: strcmp

static __forceinline int PlatformOf(const char* name) {
    static const PlatformName kPlatforms[] = {
        {"BNET", 1},
        {"NINTENDONSA", 2},
        {"PLAYSTATIONNETWORK", 3},
        {"STEAM", 4},
        {"XBOXLIVE", 5},
        {"MICROSOFTSTORE", 6},
        {"EPIC", 7},
        {"GOG", 8},
        {"GLOBAL", 9},
        {"PS4", 3},
        {"XB1", 5},
        {"STADIA", 0},
        {"ALL", 0},
    };
    for (const PlatformName& known : kPlatforms) {
        if (bnet_StrICmp(name, known.name) == 0)
            return known.platform;
    }
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 3, "PlatformStringToEnum: Unknown Platform: %s", name);
    return 0;
}

extern "C" OptionalPlatform* sub_1413098f0(OptionalPlatform* result, const char* name) {
    int platform = PlatformOf(name);
    result->hasValue = true;
    result->platform = platform;
    return result;
}
