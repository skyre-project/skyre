// name: Setting_bUseSaveGameHistory_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5408 is the setting "bUseSaveGameHistory:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5408[];
extern "C" void dtor_1417936d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a050() throw(...) {
    AddSetting<IniSettings>(bUseSaveGameHistory_SaveGame_Setting);
    crt_atexit(dtor_1417936d0);
}
