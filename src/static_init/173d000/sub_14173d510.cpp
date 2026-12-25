// name: Setting_sMagicProjectileTypeFog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b20 is the setting "sMagicProjectileTypeFog")
// sub_14173d510: set DAT_142076b20 to a vtable, call a virtual on sub_1401499e0()'s result, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_142076b20;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_142076b20)->Destroy(); }
};
}

extern "C" void sub_14173d510() {
    DAT_142076b20 = SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076b20);
}
