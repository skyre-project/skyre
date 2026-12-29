// name: Setting_fPlayerZoomTime_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb828 is the setting "fPlayerZoomTime:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb828[];
extern "C" void dtor_1417a9870();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd540() throw(...) {
    AddSetting<IniSettings>(fPlayerZoomTime_Interface_Setting);
    atexit(dtor_1417a9870);
}
