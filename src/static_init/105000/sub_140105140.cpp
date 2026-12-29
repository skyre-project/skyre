// name: Setting_fSpecMaskSpan_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d86f0 is the setting "fSpecMaskSpan:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d86f0[];
extern "C" void dtor_1417c44d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105140() throw(...) {
    AddSetting<IniSettings>(fSpecMaskSpan_Display_Setting);
    atexit(dtor_1417c44d0);
}
