// name: Setting_sBloodParticleDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66a8 is the setting "sBloodParticleDefault")
// sub_14176d8b0: init GameSettingCollection setting global (vtbl store, register via vfunc +0x10, cleanup call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a66a8;

namespace {
struct SettingCleanup {
    void* p;
    ~SettingCleanup() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176d8b0() {
    DAT_1420a66a8 = SettingT_GameSettingCollection_vftable;
    SettingCleanup c = { (void*)&DAT_1420a66a8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a66a8);
}
