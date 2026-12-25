// name: Setting_fVATSTargetActorZMultFar_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62e8 is the setting "fVATSTargetActorZMultFar")
// Stores SettingT vtable into global setting, calls singleton virtual slot +0x10, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a62e8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a62e8)->Destroy(); }
};
}

extern "C" void sub_14176b420() {
    SettingGuard g;
    *(void**)DAT_1420a62e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a62e8);
}
