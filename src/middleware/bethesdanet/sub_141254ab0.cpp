// name: BSPlatform::BSBethesdaPlatform::RequestContentDetails  // src: GUESS (confidence: medium) (when enabled, passes copies of content id and callback to UserContentManager::RequestDetailsFromAll, returns the operation id)
// Starts an operation on some content and returns its number. Content and function are passed by value.
#include "bs_bethesda_platform.h"

struct ContentService;
struct Platform {
    char unk00[9];                      // 00
    bool isEnabled;                     // 09
    char unk0a[0xBE];                   // 0a
    ContentService* contentService;     // c8
};
static_assert(offsetof(Platform, contentService) == 0xC8, "BSBethesdaPlatform layout");
extern "C" unsigned long long BSPlatform_BNet_UserContentManager_RequestDetailsFromAll(ContentService* self, ContentData* content, stdfn::Function* onResult, void* unk4);  // 1412bfa00

extern "C" unsigned long long sub_141254ab0(const Platform* self, ContentData* content, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && self->contentService) {
        stdfn::Function functionCopy;
        functionCopy.CopyConstruct(onResult);
        ContentData contentCopy;
        operation = BSPlatform_BNet_UserContentManager_RequestDetailsFromAll(self->contentService, BSPlatform_ContentId_ContentId_Copy(&contentCopy, content), &functionCopy, nullptr);
    }
    BSPlatform_ContentId_dtor(content);
    onResult->Destroy();
    return operation;
}
