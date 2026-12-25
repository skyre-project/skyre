// name: Setting_sNotEnoughVendorGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea90 is the setting "sNotEnoughVendorGold")
// sub_141783520: set DAT_1420aea90 to GameSettingCollection setting vtable, dispatch vfunc+0x10 on singleton, then destroy setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aea90;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aea90)->Destroy(); }
};
}

extern "C" void sub_141783520() {
    SettingGuard g;
    DAT_1420aea90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aea90);
}
