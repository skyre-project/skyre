// name: Setting_fPostLoadUpdateTimeMS_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bca80 is the setting "fPostLoadUpdateTimeMS:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bca80[];
extern "C" void dtor_1417add40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c4ca0() throw(...) {
    AddSetting<IniSettings>(desc_1420bca80);
    atexit(dtor_1417add40);
}
