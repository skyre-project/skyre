// name: TESObjectREFR::~TESObjectREFR`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1402f8be8: thunk -- adjusts this by -0x20 and forwards to sub_1402f90e0 (rdx/r8/r9 pass through).
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
struct TESObjectREFR;
extern "C" TESObjectREFR* TESObjectREFR_dtor_f90e0(TESObjectREFR* self, char flags);  // 1402f90e0

extern "C" TESObjectREFR* sub_1402f8be8(BSHandleRefObject* self /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    return TESObjectREFR_dtor_f90e0((TESObjectREFR*)((char*)self - 0x20), flag);
}
