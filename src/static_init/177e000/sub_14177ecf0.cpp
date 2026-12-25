// name: Setting_sEmpty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada40 is the setting "sEmpty")
// sub_14177ecf0: stores SettingT<GameSettingCollection> vftable into global, registers it via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ada40;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177ecf0(void) {
    DAT_1420ada40 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420ada40 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ada40);
}
