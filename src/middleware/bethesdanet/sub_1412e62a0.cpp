// name: bnet::Mods::SearchCuratedLists  // src: GUESS (confidence: medium) (its message: "Invalid Language."; the sibling of SearchDefaultCuratedLists)
// Asks for the lists of chosen mods in a language. Returns the running operation, or one that has failed already.
#include "bnet_curated_lists.h"
#include "global_names.h"  // global names

constexpr long long kInvalidLanguage = 0x1000000000001;
extern "C" bool sub_14128f330(int language);  // is one of the known languages

extern "C" bnet::Operation* sub_1412e62a0(bnet::Operation* result, int language, const bnet::CuratedListOptions* options,
                                          const bnet::CuratedListCallback* callback) {
    if (!bnet_Library_IsRunning())
        return bnet::FailCuratedLists(result, bnet::kNotRunning, callback);
    if (!sub_14128f330(language)) {
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 4, "Invalid Language.");
        return bnet::FailCuratedLists(result, kInvalidLanguage, callback);
    }
    return bnet::RequestCuratedLists(result, language, options, callback);
}
