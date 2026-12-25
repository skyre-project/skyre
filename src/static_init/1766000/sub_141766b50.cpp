// name: Setting_fFleeDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e08 is the setting "fFleeDistanceExterior")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a5e08[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// Stores SettingT<GameSettingCollection> vftable into global, dispatches slot +0x10, then dtor's global.
extern "C" void sub_141766b50() {
    SettingGuard g{ DAT_1420a5e08 };
    *(void**)DAT_1420a5e08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5e08);
}
