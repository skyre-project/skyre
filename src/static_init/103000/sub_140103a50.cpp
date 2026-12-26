// name: Setting_iSaveGameScreenShotHeight_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7330 is the setting "iSaveGameScreenShotHeight:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7330[];
extern "C" void dtor_1417c35c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103a50() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d7330);
    crt_atexit(dtor_1417c35c0);
}
