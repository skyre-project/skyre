// name: Setting_sResetToDefaults_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae658 is the setting "sResetToDefaults")
#include "types/SettingInit.h"
extern "C" char desc_1420ae658[];
extern "C" void dtor_141786630();
extern "C" int atexit(void (*)());

extern "C" void sub_14007af50() throw(...) {
    AddSetting<GameSettings>(desc_1420ae658);
    atexit(dtor_141786630);
}
