// name: Setting_sReportModCat_Explicit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0218 is the setting "sReportModCat_Explicit")
// Sets the global setting-vtable slot, dispatches through the collection's vfunc+0x10, then calls the cleanup on the global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0218;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b0218)); }
};
}

extern "C" void sub_1417861d0(void) {
    SettingGuard g;
    DAT_1420b0218 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0218);
}
