// name: Setting_fGunSpreadDriftMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7758 is the setting "fGunSpreadDriftMult")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via vslot+0x10 on the collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7758[];

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void sub_141767370() {
    EhGuard g;
    *(void**)DAT_1420a7758 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7758);
    ((Setting*)DAT_1420a7758)->Destroy();
}
