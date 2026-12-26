// name: Setting_bDeactivateAOOnSnow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8938 is the setting "bDeactivateAOOnSnow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8938[];
extern "C" void dtor_1417c4570();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105230() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8938);
    crt_atexit(dtor_1417c4570);
}
