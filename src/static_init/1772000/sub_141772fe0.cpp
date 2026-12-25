// name: Setting_fPotionMortPestleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91c8 is the setting "fPotionMortPestleMult")
// sub_141772fe0: set SettingT<GameSettingCollection> vtable into global, call through manager vslot 0x10, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a91c8;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420a91c8)->Destroy(); }
};
}

extern "C" void sub_141772fe0() {
    SettingGlobalGuard g;
    DAT_1420a91c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a91c8);
}
