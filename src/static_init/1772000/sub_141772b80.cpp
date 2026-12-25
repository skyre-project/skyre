// name: Setting_fPersuasionMaxInput_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8448 is the setting "fPersuasionMaxInput")
// sub_141772b80: init global SettingT<GameSettingCollection> slot, call vfunc+0x10 on singleton, release slot on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8448;
extern "C" char DAT_1417e0360[];

namespace {
struct Release {
    ~Release() { ((Setting*)&DAT_1420a8448)->Destroy(); }
};
}

extern "C" void sub_141772b80() {
    Release r;
    DAT_1420a8448 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8448);
}
