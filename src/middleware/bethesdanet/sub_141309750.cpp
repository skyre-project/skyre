// name: AuthSchemeStringToEnum  // src: EXE (its warning "AuthSchemeStringToEnum: Unknown AuthScheme: %s")
// Turns the name of a login service into its number. Every text gives a value; an unknown one counts as "bethesda".
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

enum AuthScheme : int {
    kXboxLive = 0,
    kPlayStationNetwork = 1,
    kSteam = 2,
    kNintendoSwitch = 3,
    kMicrosoftStore = 4,
    kEpic = 5,
    kGog = 6,
    kBethesda = 7,
};

struct OptionalAuthScheme {
    AuthScheme value;                   // 00
    bool hasValue;                      // 04
};

struct SchemeName {
    const char* name;
    AuthScheme scheme;
};
const SchemeName kSchemeNames[] = {
    {"steam", kSteam},
    {"xboxlive", kXboxLive},
    {"playstationnetwork", kPlayStationNetwork},
    {"nintendo_switch", kNintendoSwitch},
    {"microsoft_store", kMicrosoftStore},
    {"epic", kEpic},
    {"gog", kGog},
    {"ps4", kPlayStationNetwork},
    {"xb1", kXboxLive},
    {"bethesda", kBethesda},
};

constexpr int kWarning = 3;

}  // namespace

extern "C" int bnet_StrICmp(const char* left, const char* right);  // 14128eb20: _stricmp
extern "C" void bnet_Log_BDK_Internal(int level, const char* format, ...);  // 1412d7c70: log, "BDK Internal"
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* format, ...);  // 1412d7cb0: report, the same channel
extern "C" int DAT_1420d5040;  // the internal channel's number

static __forceinline AuthScheme FindScheme(const char* name) {
    for (const SchemeName& known : kSchemeNames) {
        if (bnet_StrICmp(name, known.name) == 0)
            return known.scheme;
    }
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kWarning, "AuthSchemeStringToEnum: Unknown AuthScheme: %s", name);
    return kBethesda;
}

extern "C" OptionalAuthScheme* sub_141309750(OptionalAuthScheme* result, const char* name) {
    result->value = FindScheme(name);
    result->hasValue = true;
    return result;
}
