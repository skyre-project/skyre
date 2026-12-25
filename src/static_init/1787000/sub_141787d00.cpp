// name: Setting_sStatsMustSelectPerk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adbc0 is the setting "sStatsMustSelectPerk")
// sub_141787d00: init GameSettingCollection setting global, virtual call on service, then cleanup via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420adbc0[];
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420adbc0)->Destroy(); }
};
}

extern "C" void sub_141787d00() {
    Guard g;
    *(void**)DAT_1420adbc0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420adbc0);
}
