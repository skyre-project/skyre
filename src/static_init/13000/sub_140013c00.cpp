// name: Setting_sHolidayOldLifeFestival_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a540 is the setting "sHolidayOldLifeFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a540[];
extern "C" void Setting_sHolidayOldLifeFestival_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013c00() throw(...) {
    AddSetting<GameSettings>(sHolidayOldLifeFestival_Setting);
    crt_atexit(Setting_sHolidayOldLifeFestival_AtExit);
}
