// name: Setting_sFullHealth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ace28 is the setting "sFullHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace28[];
extern "C" void dtor_14177f6a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071320() throw(...) {
    AddSetting<GameSettings>(sFullHealth_Setting);
    atexit(dtor_14177f6a0);
}
