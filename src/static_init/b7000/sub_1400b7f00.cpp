// name: Setting_bShowCompass_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bac50 is the setting "bShowCompass:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bac50[];
extern "C" void dtor_1417a6740();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b7f00() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420bac50);
    atexit(dtor_1417a6740);
}
