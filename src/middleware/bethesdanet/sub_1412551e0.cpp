// name: BSPlatform::BSBethesdaPlatform::UpdateContentPreference  // src: GUESS (confidence: medium) (passes its parameters on to the function that makes the UpdateContentPreference callback)
// Starts the operation for a piece of content and returns its number. Both parameters are passed by value and destroyed here.
#include "bs_bethesda_platform.h"

extern "C" unsigned long long BSPlatform_Mods_UpdateContentPreference_c46f0(ModsService* self, ContentData* content, stdfn::Function* onResult);  // 1412c46f0

extern "C" unsigned long long sub_1412551e0(BethesdaPlatform* self, ContentData* content, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && self->mods) {
        stdfn::Function onResultCopy;
        onResultCopy.CopyConstruct(onResult);
        ContentData contentCopy;
        operation = BSPlatform_Mods_UpdateContentPreference_c46f0(self->mods, BSPlatform_ContentId_ContentId_Copy(&contentCopy, content), &onResultCopy);
    }
    BSPlatform_ContentId_dtor(content);
    onResult->Destroy();
    return operation;
}
