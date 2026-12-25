// name: BSPlatform::BSBethesdaPlatform::DeleteContent  // src: GUESS (confidence: medium) (its callee sends bnet::Mods::DeleteContent)
// Starts to delete some content of the player and returns the number of the operation. Content and function are passed by value.
#include "bs_bethesda_platform.h"

extern "C" unsigned long long BSPlatform_Mods_DeleteContent(ModsService* self, ContentData* content, stdfn::Function* onResult);  // 1412c5ac0

extern "C" unsigned long long sub_141254520(const BethesdaPlatform* self, ContentData* content, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && self->isInitialized && self->mods) {
        stdfn::Function functionCopy;
        functionCopy.CopyConstruct(onResult);
        ContentData contentCopy;
        operation = BSPlatform_Mods_DeleteContent(self->mods, BSPlatform_ContentId_ContentId_Copy(&contentCopy, content), &functionCopy);
    }
    BSPlatform_ContentId_dtor(content);
    onResult->Destroy();
    return operation;
}
