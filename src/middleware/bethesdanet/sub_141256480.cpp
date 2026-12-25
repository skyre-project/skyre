// name: BSPlatform::BSBethesdaPlatform::StartQuery  // src: GUESS (confidence: low) (passes its parameters on to the service at +50)
// Starts an operation of the service and returns its handle. The function is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

struct Service;
struct Platform {
    char unk00[9];                      // 00
    bool isEnabled;                     // 09
    char unk0a[0x46];                   // 0a
    Service* service;                   // 50
};
static_assert(sizeof(Platform) == 0x58, "Platform layout");
struct Handle;
extern "C" Handle* sub_141274f60(Handle* self, BNetResult result);  // a handle of an operation that is over
extern "C" Handle* Mods_Purchase(Service* self, Handle* result, long long unk1, long long unk2, msvc::Function* onResult);  // 14129f380

extern "C" Handle* sub_141256480(const Platform* self, Handle* result, long long unk1, long long unk2, msvc::Function* onResult) {
    if (self->isEnabled)
        Mods_Purchase(self->service, result, unk1, unk2, onResult);
    else
        sub_141274f60(result, BNetResult::kDisabled);
    onResult->Tidy();
    return result;
}
