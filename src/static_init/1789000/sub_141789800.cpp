// name: Setting_fEyePitchMinOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04d8 is the setting "fEyePitchMinOffsetEmotionHappy")
// sub_141789800: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b04d8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141789800() {
    DAT_1420b04d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b04d8);
    SettingGuard g{(Setting*)&DAT_1420b04d8};
}
