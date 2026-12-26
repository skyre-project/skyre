// name: Setting_sCantQuickSave_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4b0 is the setting "sCantQuickSave")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac4b0[];
extern "C" void dtor_14177d030();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dd50() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac4b0);
    atexit(dtor_14177d030);
}
