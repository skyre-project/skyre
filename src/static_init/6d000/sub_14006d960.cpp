// name: Setting_sCantEquipBrokenItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0c0 is the setting "sCantEquipBrokenItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac0c0[];
extern "C" void dtor_14177cd60();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d960() throw(...) {
    AddSetting<GameSettings>(sCantEquipBrokenItem_Setting);
    atexit(dtor_14177cd60);
}
