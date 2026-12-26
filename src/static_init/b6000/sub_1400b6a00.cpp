// name: Setting_iCreditsFileMaxLinesLength_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bab58 is the setting "iCreditsFileMaxLinesLength:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bab58[];
extern "C" void dtor_1417a5f10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b6a00() throw(...) {
    AddSetting<IniSettings>(desc_1420bab58);
    atexit(dtor_1417a5f10);
}
