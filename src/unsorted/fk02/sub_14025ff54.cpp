// name: BGSDebris::~BGSDebris`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// Adjustor thunk (-0x20) to BGSDebris scalar deleting destructor.
#include "types/BGSPreloadable.h"
#include "types/BGSDebris.h"
struct BGSDebris;

extern "C" BGSDebris* sub_14025ff54(BGSPreloadable* self, unsigned int flags) {
    return ((BGSDebris*)((char*)self - 0x20))->DeletingDtor(flags);
}
