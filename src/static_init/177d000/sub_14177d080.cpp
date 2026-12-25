// name: Setting_sCantRemoveWornItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0f0 is the setting "sCantRemoveWornItem")
// Init global SettingT<GameSettingCollection> vtable, register via collection vslot 0x10, then release on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ac0f0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* obj;
    ~SettingGuard() { obj->Destroy(); }
};
}

extern "C" void sub_14177d080() {
    *(void**)DAT_1420ac0f0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{(Setting*)DAT_1420ac0f0};
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420ac0f0);
}
