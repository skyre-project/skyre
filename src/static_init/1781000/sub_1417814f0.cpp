// name: Setting_sLoadingContentMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac660 is the setting "sLoadingContentMessage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac660;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ac660)->Destroy(); }
};
}

// Installs SettingT<GameSettingCollection> vtable in global setting, registers it with the collection, then tears it down.
extern "C" void sub_1417814f0(void) {
    SettingGuard g;
    DAT_1420ac660 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac660);
}
