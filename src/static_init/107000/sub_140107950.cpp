// name: Setting_fDynamicDOFFarDist_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f30 is the setting "fDynamicDOFFarDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f30[];
extern "C" void dtor_1417c5e30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107950() throw(...) {
    AddSetting<IniSettings>(fDynamicDOFFarDist_Display_Setting);
    atexit(dtor_1417c5e30);
}
