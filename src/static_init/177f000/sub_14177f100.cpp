// name: Setting_sEnterName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad188 is the setting "sEnterName")
// sub_14177f100: init global SettingT<GameSettingCollection> vtable slot, call virtual +0x10 on sub_1401499e0() result, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void* DAT_1420ad188;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad188)->Destroy(); }
};
}

extern "C" void sub_14177f100(void) {
    SettingGuard g;
    DAT_1420ad188 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad188);
}
