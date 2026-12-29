// name: Setting_sSaveGameSafeMarkerID_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5570 is the setting "sSaveGameSafeMarkerID:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5570[];
extern "C" void dtor_1417942a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a8b0() throw(...) {
    AddSetting<IniSettings>(sSaveGameSafeMarkerID_SaveGame_Setting);
    crt_atexit(dtor_1417942a0);
}
