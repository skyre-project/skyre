// name: Setting_sCantRemoveWornItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0f0 is the setting "sCantRemoveWornItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac0f0[];
extern "C" void dtor_14177d080();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ddc0() throw(...) {
    AddSetting<GameSettings>(sCantRemoveWornItem_Setting);
    atexit(dtor_14177d080);
}
