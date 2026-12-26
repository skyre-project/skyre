// name: Setting_iVATSConcentratedFireBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae610 is the setting "iVATSConcentratedFireBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420ae610[];
extern "C" void dtor_14177bb40();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c000() throw(...) {
    AddSetting<GameSettings>(desc_1420ae610);
    atexit(dtor_14177bb40);
}
