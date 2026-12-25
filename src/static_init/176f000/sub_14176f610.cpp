// name: Setting_fDifficultyMaxValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a95d0 is the setting "fDifficultyMaxValue")
// sub_14176f610: init global setting object (vtbl 0x1417e0360), call getter, virtual slot +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a95d0;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14176f610(void) {
    DAT_1420a95d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g{ (Setting*)&DAT_1420a95d0 };
    obj->Remove((void*)&DAT_1420a95d0);
}
