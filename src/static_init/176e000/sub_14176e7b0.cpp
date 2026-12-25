// name: Setting_fClothingBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85f8 is the setting "fClothingBase")
// sub_14176e7b0: init global GameSetting slot with vftable, call vfunc +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a85f8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a85f8)->Destroy(); }
};
}

extern "C" void sub_14176e7b0() {
    SettingGuard g;
    DAT_1420a85f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a85f8);
}
