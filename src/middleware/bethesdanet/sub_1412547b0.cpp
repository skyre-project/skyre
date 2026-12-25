// name: BSPlatform::BSBethesdaPlatform::UpdateContentStatusToUploadsComplete  // src: GUESS (confidence: medium) (passes its parameter on to the function that calls bnet::Mods::UpdateContentStatusToUploadsComplete)
// Hands the content over to the mods service. The parameter is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

extern "C" BNetResult BSPlatform_ModsService_UpdateContentStatusToUploadsComplete(ModsService* self, ContentData* content);  // 1412c6070

extern "C" BNetResult sub_1412547b0(BethesdaPlatform* self, ContentData* content) {
    BNetResult result = BNetResult::kDisabled;
    if (self->isEnabled) {
        result = BNetResult::kUnavailable;
        if (self->isInitialized) {
            ContentData copy;
            result = BSPlatform_ModsService_UpdateContentStatusToUploadsComplete(self->mods, BSPlatform_ContentId_ContentId_Copy(&copy, content));
        }
    }
    BSPlatform_ContentId_dtor(content);
    return result;
}
