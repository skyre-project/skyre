// name: Setting_sReportModChooseCategory_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae928 is the setting "sReportModChooseCategory")
#include "types/SettingInit.h"
extern "C" char desc_1420ae928[];
extern "C" void dtor_1417864f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ad90() throw(...) {
    AddSetting<GameSettings>(desc_1420ae928);
    atexit(dtor_1417864f0);
}
