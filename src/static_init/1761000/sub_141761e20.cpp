// name: Setting_fArmorRatingPCMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7db8 is the setting "fArmorRatingPCMax")
// sub_141761e20: set global SettingT vftable, call factory + vslot 0x10 on it, then destroy global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7db8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7db8)->Destroy(); }
};
}

extern "C" void sub_141761e20() {
    SettingGuard g;
    DAT_1420a7db8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7db8);
}
