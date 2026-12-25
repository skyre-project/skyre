// name: Setting_fAIDodgeVerticalRangedAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44b8 is the setting "fAIDodgeVerticalRangedAttackMult")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on singleton, then tears down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a44b8;

namespace {
struct SetGuard {
    char* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141761650() {
    SetGuard g = { (char*)&DAT_1420a44b8 };
    DAT_1420a44b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a44b8);
}
