// name: Setting_fCombatSplashDamageMaxSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4590 is the setting "fCombatSplashDamageMaxSpeed")
// Sets GameSettingCollection setting vtable into DAT_1420a4590, calls virtual +0x10 on the singleton, then runs Setting teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4590[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingRef {
    Setting* s;
    ~SettingRef() { s->Destroy(); }
};
}

extern "C" void sub_141765390() {
    SettingRef g{ (Setting*)DAT_1420a4590 };
    *(void**)DAT_1420a4590 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420a4590);
}
