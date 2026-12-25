// name: Setting_sMagicEffectItemFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076488 is the setting "sMagicEffectItemFor")
// Stores SettingT<GameSettingCollection> vftable into DAT_142076488, calls a virtual slot on sub_1401499e0's result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076488;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142076488)->Destroy(); }
};
}

extern "C" void sub_14173c300() {
    SettingGuard g;
    DAT_142076488 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_142076488);
}
