// name: BSPlatform::BSBethesdaPlatform::SearchDefaultContent  // src: GUESS (confidence: medium) (passes its parameters on to the function that calls bnet::Mods::SearchDefaultContent)
// Starts the search and returns the operation's number. The function is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

struct SearchOptions;
extern "C" unsigned long long bnet_Mods_SearchDefaultContent_7c200(DefaultContentService* self, SearchOptions* options, stdfn::Function* onResult);  // 14127c200

extern "C" unsigned long long sub_141256120(BethesdaPlatform* self, SearchOptions* options, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && self->defaultContent) {
        stdfn::Function onResultCopy;
        onResultCopy.CopyConstruct(onResult);
        operation = bnet_Mods_SearchDefaultContent_7c200(self->defaultContent, options, &onResultCopy);
    }
    onResult->Destroy();
    return operation;
}
