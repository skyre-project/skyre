// name: Setting_sArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd68 is the setting "sArmorRating")
// sub_14177c4a0: static-init thunk; set SettingT<GameSettingCollection> vptr global, register via getter vfunc +0x10, then teardown via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afd68;

namespace {
struct TeardownGuard {
    void* p;
    ~TeardownGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177c4a0() {
    DAT_1420afd68 = (void*)SettingT_GameSettingCollection_vftable;
    TeardownGuard g = { (void*)&DAT_1420afd68 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420afd68);
}
