// name: bnet::Mods::SearchDefaultCuratedLists  // src: GUESS (confidence: medium) (the part behind the function that logs this name)
// Asks for the lists of chosen mods in the default language. Returns the running operation, or one that has failed already.
#include "bnet_curated_lists.h"

constexpr int kDefaultLanguage = 17;

extern "C" bnet::Operation* sub_1412e60c0(bnet::Operation* result, const bnet::CuratedListOptions* options, const bnet::CuratedListCallback* callback) {
    if (!bnet_Library_IsRunning())
        return bnet::FailCuratedLists(result, bnet::kNotRunning, callback);
    return bnet::RequestCuratedLists(result, kDefaultLanguage, options, callback);
}
