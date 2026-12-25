// name: Setting_fDistancetoPlayerforConversations_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea78 is the setting "fDistancetoPlayerforConversations")
// sub_1417525b0: init global SettingT<GameSettingCollection> slot, dispatch vfunc+0x10 on singleton, then release slot.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ea78;

extern "C" void sub_1417525b0(void) {
    try {
        DAT_14209ea78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ea78);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14209ea78));
    } catch (...) {
        throw;
    }
}
