// name: Setting_sGlass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afb88 is the setting "sGlass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb88[];
extern "C" void dtor_14177fba0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071a20() throw(...) {
    AddSetting<GameSettings>(sGlass_Setting);
    atexit(dtor_14177fba0);
}
