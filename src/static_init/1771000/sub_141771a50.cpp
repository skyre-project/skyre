// name: Setting_fPartialPickAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8d8 is the setting "fPartialPickAverage")
// Sets off_1420AA8D8 to SettingT<GameSettingCollection> vftable, calls virtual +0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa8d8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141771a50() {
    Setting_fPartialPickAverage = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ reinterpret_cast<Setting*>(&Setting_fPartialPickAverage) };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fPartialPickAverage);
}
