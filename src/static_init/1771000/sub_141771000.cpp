// name: Setting_fLowMagickaTutorialPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3b0 is the setting "fLowMagickaTutorialPercentage")
// sub_141771000: init DAT_1420aa3b0 with SettingT vtable, call getter + vfunc+0x10, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420aa3b0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aa3b0)->Destroy(); }
};
}

extern "C" void sub_141771000() {
    SettingGuard g;
    DAT_1420aa3b0 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa3b0);
}
