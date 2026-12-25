// name: BSPlatform::BSBethesdaPlatform::CreateCollection  // src: GUESS (confidence: medium) (passes its parameters on to the function that calls bnet::Mods::CreateCollection)
// Starts the operation and returns the operation's number. The function is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

struct CollectionData;
extern "C" unsigned long long BSPlatform_Mods_CreateCollection(ModsService* self, CollectionData* collection, stdfn::Function* onResult);  // 1412c51e0

extern "C" unsigned long long sub_141256990(BethesdaPlatform* self, CollectionData* collection, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && self->mods) {
        stdfn::Function onResultCopy;
        onResultCopy.CopyConstruct(onResult);
        operation = BSPlatform_Mods_CreateCollection(self->mods, collection, &onResultCopy);
    }
    onResult->Destroy();
    return operation;
}
