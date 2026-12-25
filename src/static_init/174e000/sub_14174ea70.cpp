// name: Setting_fWeatherFlashAmbient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e778 is the setting "fWeatherFlashAmbient")
// sub_14174ea70: static init for GameSettingCollection setting object (vftable store, register via vcall +0x10, cleanup dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e778;

namespace {
struct SettingScope {
    Setting* p;
    ~SettingScope() { p->Destroy(); }
};
}

extern "C" void sub_14174ea70(void) {
    SettingScope g = { (Setting*)&DAT_14209e778 };
    DAT_14209e778 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e778);
}
