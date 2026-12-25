// name: Setting_fActionPointsPowerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d70 is the setting "fActionPointsPowerAttackMult")
// sub_14178a860: store SettingT vtable into global, virtual call on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b0d70;
extern "C" char DAT_1417e0360[];

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&DAT_1420b0d70)->Destroy(); }
};
}

extern "C" void sub_14178a860() {
    Cleanup c;
    DAT_1420b0d70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0d70);
}
