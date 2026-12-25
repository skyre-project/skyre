// name: Setting_fSpellCastingDetectionMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0578 is the setting "fSpellCastingDetectionMod")
// Stores a vtable into a global setting object, calls a virtual registration hook, then tears the object down via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a0578[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141756110(void) {
    SettingGuard g = { DAT_1420a0578 };
    *(void**)DAT_1420a0578 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a0578);
}
