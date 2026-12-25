// name: Setting_sMagicTypeDisease_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768f8 is the setting "sMagicTypeDisease")
// sub_14173d7e0: store vtbl into global, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global) via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420768f8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420768f8)->Destroy(); }
};
}

extern "C" void sub_14173d7e0() {
    DAT_1420768f8 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420768f8);
}
