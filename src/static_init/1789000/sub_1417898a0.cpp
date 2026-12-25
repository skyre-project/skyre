// name: Setting_fEyePitchMinOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0538 is the setting "fEyePitchMinOffsetEmotionSad")
// sub_1417898a0: stores SettingT<GameSettingCollection> vtable into DAT_1420b0538, calls getter vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b0538[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417898a0(void) {
    try {
        *(void**)DAT_1420b0538 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420b0538);
        ((Setting*)DAT_1420b0538)->Destroy();
    } catch (...) {
        throw;
    }
}
