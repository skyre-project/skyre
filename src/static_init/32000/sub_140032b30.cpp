// name: Setting_iFavorPointsRestore_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f480 is the setting "iFavorPointsRestore")
#include "types/SettingInit.h"
extern "C" char desc_14209f480[];
extern "C" void dtor_1417574c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032b30() throw(...) {
    AddSetting<GameSettings>(desc_14209f480);
    atexit(dtor_1417574c0);
}
