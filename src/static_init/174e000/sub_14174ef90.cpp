// name: Setting_fSunMinimumGlareScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e910 is the setting "fSunMinimumGlareScale")
// Static init thunk: set Setting vtable into global, register it with GameSettingCollection, unregister at exit.
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_14209e910;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14209e910)); }
};
}

extern "C" void sub_14174ef90() {
    SettingGuard g;
    DAT_14209e910 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209e910);
}
