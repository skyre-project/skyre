// name: Setting_fLinePrimitiveWidth_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 142079628 is the setting "fLinePrimitiveWidth:Display")
#include "types/SettingInit.h"
extern "C" char g_142079628[];
extern "C" void dtor_141742370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010d80() throw(...) {
    AddSetting<IniSettings>(g_142079628);
    atexit(dtor_141742370);
}
