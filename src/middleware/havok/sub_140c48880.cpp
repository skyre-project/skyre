// name: hkxEnum::~hkxEnum  // src: EXE (RTTI: slot 0 of hkxEnum's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkxEnum.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkxEnum_dtor_47bf0(hkxEnum*);  // 140c47bf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxEnum* sub_140c48880(hkxEnum* self /* src: GUESS (medium) */, unsigned deleteFlags) throw(...) {
    hkxEnum_dtor_47bf0(self);
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
