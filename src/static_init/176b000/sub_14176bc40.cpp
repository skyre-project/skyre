// name: Setting_fWeaponConditionJam10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5898 is the setting "fWeaponConditionJam10")
// sub_14176bc40: init SettingT<GameSettingCollection> global, register with collection, then destroy it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5898;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct TailDtor {
    ~TailDtor() { ((Setting*)&DAT_1420a5898)->Destroy(); }
};
}

extern "C" void sub_14176bc40(void) {
    DAT_1420a5898 = (void*)vtbl_1417e0360;
    TailDtor t;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5898);
}
