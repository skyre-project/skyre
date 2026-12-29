// name: Setting_sEnterItemName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff90 is the setting "sEnterItemName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff90[];
extern "C" void dtor_14177f0b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070ad0() throw(...) {
    AddSetting<GameSettings>(sEnterItemName_Setting);
    atexit(dtor_14177f0b0);
}
