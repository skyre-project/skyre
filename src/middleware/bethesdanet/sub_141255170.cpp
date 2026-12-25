// name: BSPlatform::BSBethesdaPlatform::<operation>AndWait  // src: GUESS (confidence: medium) (passes its parameter on to a method of the mods service that waits for the answer)
// Hands the content over to the mods service, which waits for the result. The parameter is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

extern "C" BNetResult sub_1412c4630(ModsService* self, ContentData* content);

extern "C" BNetResult sub_141255170(BethesdaPlatform* self, ContentData* content) {
    BNetResult result = BNetResult::kDisabled;
    if (self->isEnabled && self->mods) {
        ContentData copy;
        result = sub_1412c4630(self->mods, BSPlatform_ContentId_ContentId_Copy(&copy, content));
    }
    BSPlatform_ContentId_dtor(content);
    return result;
}
