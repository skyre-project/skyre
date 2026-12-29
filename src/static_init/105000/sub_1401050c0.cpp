// name: Setting_fSpecMaskBegin_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d86d8 is the setting "fSpecMaskBegin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d86d8[];
extern "C" void dtor_1417c4480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401050c0() throw(...) {
    AddSetting<IniSettings>(fSpecMaskBegin_Display_Setting);
    atexit(dtor_1417c4480);
}
