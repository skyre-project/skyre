// name: Setting_sClose_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed30 is the setting "sClose")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed30[];
extern "C" void dtor_14177d4e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e3e0() throw(...) {
    AddSetting<GameSettings>(sClose_Setting);
    atexit(dtor_14177d4e0);
}
