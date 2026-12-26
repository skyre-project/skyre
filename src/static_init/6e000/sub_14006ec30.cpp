// name: Setting_sContainerPlaceChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aec40 is the setting "sContainerPlaceChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420aec40[];
extern "C" void dtor_14177dad0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ec30() throw(...) {
    AddSetting<GameSettings>(DAT_1420aec40);
    atexit(dtor_14177dad0);
}
