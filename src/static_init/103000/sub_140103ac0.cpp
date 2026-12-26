// name: Setting_iSaveGameScreenShotHeighWSt_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7360 is the setting "iSaveGameScreenShotHeighWSt:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7360[];
extern "C" void dtor_1417c3610();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103ac0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d7360);
    crt_atexit(dtor_1417c3610);
}
