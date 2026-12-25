// name: Setting_fVATSGrenadeChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b00 is the setting "fVATSGrenadeChanceMult")
// Stores GameSettingCollection setting vtable into global, invokes virtual +0x10 on sub_1401499e0() result, then releases the global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_1420a7b00;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingRef {
    ~SettingRef() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a7b00)); }
};
}

extern "C" void sub_14176a610() {
    SettingRef ref;
    DAT_1420a7b00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7b00);
}
