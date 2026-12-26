// name: Setting_bCompressBuffer_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5688 is the setting "bCompressBuffer:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5688[];
extern "C" void Setting_bCompressBuffer_SaveGame_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009aa10() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5688);
    crt_atexit(Setting_bCompressBuffer_SaveGame_AtExit);
}
