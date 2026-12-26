// name: Setting_sCreditsFilePLRU_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bab40 is the setting "sCreditsFilePLRU:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bab40[];
extern "C" void dtor_1417a5fb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b6ae0() throw(...) {
    AddSetting<IniSettings>(desc_1420bab40);
    atexit(dtor_1417a5fb0);
}
