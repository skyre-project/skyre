// name: Setting_fCrimeSoundBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f198 is the setting "fCrimeSoundBase")
// sub_141751ca0: set DAT_14209f198 to vtable 1417e0360, invoke vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f198;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f198)->Destroy(); }
};
}

extern "C" void sub_141751ca0() {
    SettingGuard g;
    DAT_14209f198 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209f198);
}
