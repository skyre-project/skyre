// name: Setting_fPickPocketTargetSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11d8 is the setting "fPickPocketTargetSkillMult")
// sub_141754400: init GameSettingCollection vtable global, dispatch via obj vtbl+0x10, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a11d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754400(void) {
    try {
        DAT_1420a11d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a11d8);
        ((Setting*)&DAT_1420a11d8)->Destroy();
    } catch (...) {
        throw;
    }
}
