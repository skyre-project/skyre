// name: Setting_fMagicLightRadiusBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1a8 is the setting "fMagicLightRadiusBase")
// sub_141778490: store vftable into DAT_1420ab1a8, call getter, vcall slot 2 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420ab1a8;

extern "C" void sub_141778490(void) {
    try {
        DAT_1420ab1a8 = (void*)desc_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab1a8);
        ((Setting*)&DAT_1420ab1a8)->Destroy();
    } catch (...) {
        throw;
    }
}
