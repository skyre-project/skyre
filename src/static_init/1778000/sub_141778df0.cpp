// name: Setting_fMagicTelekinesisObjectDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab268 is the setting "fMagicTelekinesisObjectDamping")
// sub_141778df0: installs SettingT<GameSettingCollection> vptr into DAT_1420ab268, calls vfunc+0x10 on sub_1401499e0() result, then cleans up via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ab268[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)Setting_fMagicTelekinesisObjectDamping)->Destroy(); }
};
}

extern "C" void sub_141778df0() {
    SettingCleanup guard;
    *(void**)Setting_fMagicTelekinesisObjectDamping = (void*)vtbl_1417e0360;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(Setting_fMagicTelekinesisObjectDamping);
}
