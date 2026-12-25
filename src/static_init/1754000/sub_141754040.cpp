// name: Setting_fPickLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc30 is the setting "fPickLevelBase")
// sub_141754040: stores SettingT<GameSettingCollection> vftable into DAT_14209fc30, calls getter + vcall +0x10, then releases via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fc30;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141754040(void)
{
    DAT_14209fc30 = (void*)vtbl_1417e0360;
    SettingGuard g = { &DAT_14209fc30 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fc30);
}
