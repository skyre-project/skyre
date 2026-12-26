// name: Setting_sConstructibleMenuDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa80 is the setting "sConstructibleMenuDescription")
#include "types/SettingInit.h"
extern "C" char DAT_1420afa80[];
extern "C" void dtor_14177da30();
extern "C" int atexit(void (*)());

extern "C" void sub_14006eb50() throw(...) {
    AddSetting<GameSettings>(DAT_1420afa80);
    atexit(dtor_14177da30);
}
