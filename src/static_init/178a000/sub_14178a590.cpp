// name: Setting_fActionPointsAttackMagic_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ae8 is the setting "fActionPointsAttackMagic")
// sub_14178a590: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0ae8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14178a590(void) {
    SettingGuard g = { (Setting*)&DAT_1420b0ae8 };
    DAT_1420b0ae8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420b0ae8);
}
