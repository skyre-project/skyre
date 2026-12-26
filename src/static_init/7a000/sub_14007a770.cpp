// name: Setting_sRepairItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad440 is the setting "sRepairItem")
#include "types/SettingInit.h"
extern "C" char desc_1420ad440[];
extern "C" void dtor_141786090();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a770() throw(...) {
    AddSetting<GameSettings>(desc_1420ad440);
    atexit(dtor_141786090);
}
