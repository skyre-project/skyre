// name: Setting_sMagicEffectItemIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764b8 is the setting "sMagicEffectItemIn")
// sub_14173c3a0: init DAT_1420764b8 to SettingT vftable, call vfunc+0x10 on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420764b8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420764b8)->Destroy(); }
};
}

extern "C" void sub_14173c3a0(void) {
    Guard g;
    DAT_1420764b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420764b8);
}
