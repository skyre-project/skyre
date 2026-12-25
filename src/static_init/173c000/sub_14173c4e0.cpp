// name: Setting_sMagicEffectItemPointsPlural_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076530 is the setting "sMagicEffectItemPointsPlural")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076530;

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142076530)->Destroy(); }
};
}

extern "C" void sub_14173c4e0() {
    SettingGuard g;
    DAT_142076530 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076530);
}
