// name: Setting_sParticleArrayAttachExcludeList_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079180 is the setting "sParticleArrayAttachExcludeList")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_142079180[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141741680() {
    try {
        *(void**)DAT_142079180 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_142079180);
        ((Setting*)DAT_142079180)->Destroy();
    } catch (...) {
        throw;
    }
}
