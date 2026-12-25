// name: BSPlatform::BSBethesdaPlatform::<operation>AndWait  // src: GUESS (confidence: medium) (passes its parameter on to a method of the mods service that waits for the answer)
// Hands the content over to the mods service, which waits for the result. The parameter is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

extern "C" BNetResult BSPlatform_BSBethesdaPlatform_operation_AndWait_c43a0(ModsService* self, ContentData* content);  // 1412c43a0

extern "C" BNetResult sub_141255030(BethesdaPlatform* self, ContentData* content) {
    BNetResult result = BNetResult::kDisabled;
    if (self->isEnabled && self->mods) {
        ContentData copy;
        result = BSPlatform_BSBethesdaPlatform_operation_AndWait_c43a0(self->mods, BSPlatform_ContentId_ContentId_Copy(&copy, content));
    }
    BSPlatform_ContentId_dtor(content);
    return result;
}
