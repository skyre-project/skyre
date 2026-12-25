// name: Setting_fSandboxDurationMultEatSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b18 is the setting "fSandboxDurationMultEatSitting")
// Initializes the global SettingT<GameSettingCollection> vptr, calls singleton vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Opaque_141754e50_r8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0b18;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141754e50() {
    try {
        DAT_1420a0b18 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        Opaque_141754e50_r8* r8 = (Opaque_141754e50_r8*)(*(void***)v0);
        (void)r8;
        v0->Remove((void*)&DAT_1420a0b18);
        ((Setting*)&DAT_1420a0b18)->Destroy();
    } catch (...) {
        throw;
    }
}
