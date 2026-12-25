// name: BSPlatform::BSBethesdaPlatform::AcceptLegalDocument  // src: GUESS (confidence: medium) (its callee is bnet::Legal::AcceptLegalDocument)
// Tells the server that the player accepts a document and returns the number of the operation. The function is passed by value.
#include "std_function_ops.h"

struct Legal;
struct Platform {
    char unk00[9];                      // 00
    bool isEnabled;                     // 09
    char unk0a[0x2E];                   // 0a
    Legal* legal;                       // 38
};
static_assert(offsetof(Platform, legal) == 0x38, "BSBethesdaPlatform layout");
constexpr unsigned long long kNoOperation = ~0ull;
extern "C" unsigned long long BSPlatform_Legal_AcceptLegalDocument(Legal* self, int document, stdfn::Function* onResult);  // 1412a5a10

extern "C" unsigned long long sub_141253e00(const Platform* self, int document, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && self->legal) {
        stdfn::Function copy;
        copy.CopyConstruct(onResult);
        operation = BSPlatform_Legal_AcceptLegalDocument(self->legal, document, &copy);
    }
    onResult->Destroy();
    return operation;
}
