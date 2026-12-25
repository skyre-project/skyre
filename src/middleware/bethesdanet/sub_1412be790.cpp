// name: BSPlatform::ModsService::SearchPlayerContent  // src: GUESS (confidence: medium) (asks the first provider; its method sends bnet::Mods::SearchPlayerContent)
// Starts the search for the player's own content and returns the number of the operation. The function is passed by value.
#include "bs_bethesda_platform.h"

struct Provider;
struct Service {
    const BethesdaPlatform* platform;   // 00
    BSTArray<Provider*> providers;      // 08
};
static_assert(sizeof(Service) == 0x20, "Service layout");
extern "C" unsigned long long BSPlatform_Mods_SearchPlayerContent_2cdc0(Provider* self, stdfn::Function* onResult);  // 14132cdc0

extern "C" unsigned long long sub_1412be790(const Service* self, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->platform && self->platform->isInitialized && self->providers.size > 0) {
        if (Provider* provider = self->providers.data[0]) {
            stdfn::Function copy;
            copy.CopyConstruct(onResult);
            operation = BSPlatform_Mods_SearchPlayerContent_2cdc0(provider, &copy);
        }
    }
    onResult->Destroy();
    return operation;
}
