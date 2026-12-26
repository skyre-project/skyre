// name: Setting_iGuardWarnings_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0758 is the setting "iGuardWarnings")
#include "types/SettingInit.h"
extern "C" char desc_1420a0758[];
extern "C" void dtor_1417575b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032c80() throw(...) {
    AddSetting<GameSettings>(desc_1420a0758);
    atexit(dtor_1417575b0);
}
