// name: Setting_fClampScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8768 is the setting "fClampScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8768[];
extern "C" void dtor_1417c4340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104ec0() throw(...) {
    AddSetting<IniSettings>(fClampScale_Display_Setting);
    atexit(dtor_1417c4340);
}
