// name: Setting_fMagickaRegenDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12f8 is the setting "fMagickaRegenDelayMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a12f8;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a12f8)->Destroy(); }
};
}

// SettingT<GameSettingCollection> static init: set vptr, register with singleton, teardown at exit
extern "C" void sub_141753e60(void) {
    SettingScope scope;
    DAT_1420a12f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a12f8);
}
