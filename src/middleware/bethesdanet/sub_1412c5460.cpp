// name: BSPlatform::BSBethesdaPlatform::UpdateContentAndWait  // src: GUESS (confidence: medium) (starts bnet::Mods::UpdateContent and waits for its result)
// Sends the changes of a content and waits for the answer.
#include "bs_bethesda_platform.h"

struct Mods {
    void* unk00;                        // 00
    BethesdaPlatform* platform;         // 08
};
struct ContentUpdate;
extern "C" char DAT_141adfff0[];  // vtable of the function that stores the result
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(const BethesdaPlatform* self);  // 141252f90: signed in
extern "C" unsigned long long BSPlatform_Mods_UpdateContent(Mods* self, const ContentUpdate* update, msvc::Function* onResult);  // 1412c54f0

extern "C" BNetResult sub_1412c5460(Mods* self, const ContentUpdate* update) {
    BNetResult result = BNetResult::kPending;
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform))
        return BNetResult::kNotSignedIn;
    StoreResultFunction onResult(DAT_141adfff0, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Mods_UpdateContent(self, update, &onResult));
    return result;
}
