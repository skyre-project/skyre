// name: Setting_fMapLocalHeight_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 142079f50 is the setting "fMapLocalHeight:MapMenu")
#include "types/SettingInit.h"
extern "C" char g_142079f50[];
extern "C" void dtor_141743990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012c00() throw(...) {
    AddSetting<IniSettings>(g_142079f50);
    atexit(dtor_141743990);
}
