// name: BSPlatform::ModsService::UpdatePreferenceAndWait  // src: GUESS (confidence: low) (Dispatches a BNet result callback: if the platform check passes, builds a functor and forwards it; otherwise sets result 5)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a BNet result callback: if the platform check passes, builds a functor and forwards it; otherwise sets result 5.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1412c4630_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4630_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4630_a1) == 0x10, "Struct_1412c4630_a1 layout");
}

struct Rec;

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned long long BSPlatform_Mods_UpdateContentPreference_c46f0(char* self, void* a, void* f);  // 1412c46f0
extern "C" char DAT_141adff80[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412c4630(Struct_1412c4630_a1* self /* src: GUESS (medium) */, void* object /* src: GUESS (low) */) {
    unsigned result;
    int status = 2;
    try {
        if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
            unsigned char buffer[40];
            unsigned long long callbackStorage[11];
            callbackStorage[0] = (unsigned long long)std_Func_impl_no_alloc_lambda_bfb1ab4e1b67fe4917494ce948904dda_void_BSPlatform_BNetResult_unsigned_int64_vftab;
            callbackStorage[1] = (unsigned long long)(&status);
            callbackStorage[7] = (unsigned long long)callbackStorage;
            Rec* copy = BSPlatform_ContentId_ContentId_Copy((Rec*)buffer, (const Rec*)object);
            unsigned long long key = BSPlatform_Mods_UpdateContentPreference_c46f0((char*)self, copy, callbackStorage);
            BSPlatform_BSAsyncRequestMap_Wait(key);
            result = status;
        } else {
            result = 5;
            status = 5;
        }
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor((char*)object);
    return result;
}
