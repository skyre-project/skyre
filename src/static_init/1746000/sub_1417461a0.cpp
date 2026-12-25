// name: Setting_iLevItemLevelDifferenceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ace0 is the setting "iLevItemLevelDifferenceMax")
// sub_1417461a0: init global setting vtable, call singleton vfunc+0x10 with it, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14207ace0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417461a0() {
    SettingGuard g = { (void*)DAT_14207ace0 };
    *(void**)DAT_14207ace0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_14207ace0);
}
