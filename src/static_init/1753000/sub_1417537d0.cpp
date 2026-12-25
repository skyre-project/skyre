// name: Setting_fIntimidateConfidenceMultCautious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6f0 is the setting "fIntimidateConfidenceMultCautious")
// sub_1417537d0: set global Setting slot to vtable, call getter + vfunc+0x10 with slot, then release slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f6f0;

namespace {
struct SlotGuard {
    void* p;
    ~SlotGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417537d0(void) {
    DAT_14209f6f0 = (void*)vtbl_1417e0360;
    SlotGuard g = { (void*)&DAT_14209f6f0 };
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_14209f6f0);
}
