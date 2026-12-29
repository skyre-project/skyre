// name: Setting_sPrevious_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5b0 is the setting "sPrevious")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5b0[];
extern "C" void dtor_1417843d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077f30() throw(...) {
    AddSetting<GameSettings>(sPrevious_Setting);
    atexit(dtor_1417843d0);
}
