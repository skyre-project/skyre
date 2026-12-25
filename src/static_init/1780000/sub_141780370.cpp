// name: Setting_sHairColor8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf48 is the setting "sHairColor8")
// sub_141780370: store SettingT<GameSettingCollection> vftable into global, register via singleton vfunc slot 2, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acf48;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420acf48)->Destroy(); }
};
}

extern "C" void sub_141780370(void) {
    SettingGuard g;
    DAT_1420acf48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acf48);
}
