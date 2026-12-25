// name: Setting_fWeatherFlashDirectional_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e760 is the setting "fWeatherFlashDirectional")
// sub_14174eac0: set vtable on global GameSettingCollection setting, register it via vcall, then destroy it at scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e760[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174eac0() {
    SettingGuard g = { DAT_14209e760 };
    *(void**)DAT_14209e760 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209e760);
}
