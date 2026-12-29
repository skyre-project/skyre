// name: Setting_bDo30VFog_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d69f8 is the setting "bDo30VFog:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d69f8[];
extern "C" void dtor_1417c1280();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ffc80() throw(...) {
    AddSetting<IniSettings>(bDo30VFog_Display_Setting);
    crt_atexit(dtor_1417c1280);
}
