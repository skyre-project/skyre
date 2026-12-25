// name: Setting_fAIHeadTrackStayInOffsetMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0080 is the setting "fAIHeadTrackStayInOffsetMin")
// Initialise global GameSettingCollection setting vtable, dispatch via collection vfunc +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0080[];

extern "C" void sub_14174fe00(void) {
    try {
        *(void**)DAT_1420a0080 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a0080);
        ((Setting*)DAT_1420a0080)->Destroy();
    } catch (...) {
        throw;
    }
}
