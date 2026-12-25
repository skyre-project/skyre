// name: Setting_fVATSImageSpaceTransitionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55b0 is the setting "fVATSImageSpaceTransitionTime")
// Sets GameSettingCollection vtable on global setting, dispatches via singleton vslot 0x10, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a55b0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a55b0)->Destroy(); }
};
}

extern "C" void sub_14176a980() {
    SettingGuard g;
    DAT_1420a55b0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a55b0);
}
