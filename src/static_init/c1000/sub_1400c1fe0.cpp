// name: Setting_fMapLookMouseSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc430 is the setting "fMapLookMouseSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc430[];
extern "C" void dtor_1417ac330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1fe0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc430);
    atexit(dtor_1417ac330);
}
