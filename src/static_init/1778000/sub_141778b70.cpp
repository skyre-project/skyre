// name: Setting_fMagicTelekinesisDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab208 is the setting "fMagicTelekinesisDistanceMin")
// Sets vtable of DAT_1420ab208 (SettingT<GameSettingCollection>), calls virtual +0x10 on the collection singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab208;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab208)->Destroy(); }
};
}

extern "C" void sub_141778b70() {
    SettingGuard guard;
    DAT_1420ab208 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab208);
}
