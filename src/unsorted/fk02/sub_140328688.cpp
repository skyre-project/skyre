// name: BGSMusicType::~BGSMusicType`adjustor{32}'  // src: COMMONLIB (vtable slot 0x7: virtual ~BSIMusicType())
// sub_140328688: BGSMusicType scalar deleting destructor adjustor thunk (-0x20)
#include "types/BGSMusicType.h"
#include "skd_derived.h"

namespace {
}

extern "C" void* sub_140328688(BSIMusicType* self, unsigned int flags) {
    return SKD_DERIVED(BGSMusicType, self)->DeletingDtor(flags);
}
