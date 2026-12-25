// name: BSPlatform::BSBethesdaPlatform::<operation>AndWait  // src: GUESS (confidence: low) (passes the content on to a function of the mods service that waits)
// Does something with a content and waits for the answer. The content is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

extern "C" BNetResult BSPlatform_BSBethesdaPlatform_operation_AndWait_c5a00(ModsService* self, ContentData* content);  // 1412c5a00

extern "C" BNetResult sub_1412544a0(const BethesdaPlatform* self, ContentData* content) {
    BNetResult result = BNetResult::kUnavailable;
    if (!self->isEnabled) {
        result = BNetResult::kDisabled;
    } else if (self->isInitialized && self->mods) {
        ContentData copy;
        result = BSPlatform_BSBethesdaPlatform_operation_AndWait_c5a00(self->mods, BSPlatform_ContentId_ContentId_Copy(&copy, content));
    }
    BSPlatform_ContentId_dtor(content);
    return result;
}
