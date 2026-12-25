// name: Setting_fReEquipArmorTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0530 is the setting "fReEquipArmorTime")
// sub_1417548b0: init GameSetting global vtable, register via collection vfunc+0x10, then dtor-call it
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1420a0530[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* self;
    ~SettingGuard() { Setting_dtor_c2320(self); }
};
}

extern "C" void sub_1417548b0() {
    *(void**)DAT_1420a0530 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.self = DAT_1420a0530;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a0530);
}
