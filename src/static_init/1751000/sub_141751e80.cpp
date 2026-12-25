// name: Setting_fDetectEventDistanceNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef88 is the setting "fDetectEventDistanceNPC")
// Stores SettingT<GameSettingCollection> vtable into DAT_14209ef88, invokes virtual slot 0x10 on sub_1401499e0's result, then cleans up the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209ef88[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141751e80() {
    *(char**)DAT_14209ef88 = SettingT_GameSettingCollection_vftable;
    SettingGuard g((Setting*)DAT_14209ef88);
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_14209ef88);
}
