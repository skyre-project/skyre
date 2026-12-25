// name: Setting_fPickLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc48 is the setting "fPickLevelMult")
// Registers static GameSetting object DAT_14209fc48 with the collection singleton, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209fc48[];

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)DAT_14209fc48)->Destroy(); }
};
}

extern "C" void sub_141754090() {
    *(void**)DAT_14209fc48 = (void*)SettingT_GameSettingCollection_vftable;
    SettingScope g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209fc48);
}
