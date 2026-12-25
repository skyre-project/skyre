// name: Setting_iArmorDamageGreavesChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c40 is the setting "iArmorDamageGreavesChance")
// sub_14176cc30: init GameSettingCollection setting global via vtable, then dispatch and tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5c40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5c40)->Destroy(); }
};
}

extern "C" void sub_14176cc30(void) {
    SettingGuard g;
    DAT_1420a5c40 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5c40);
}
