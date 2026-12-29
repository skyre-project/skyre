// name: Setting_sCantEquipGeneric_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac030 is the setting "sCantEquipGeneric")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac030[];
extern "C" void dtor_14177cdb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d9d0() throw(...) {
    AddSetting<GameSettings>(sCantEquipGeneric_Setting);
    atexit(dtor_14177cdb0);
}
