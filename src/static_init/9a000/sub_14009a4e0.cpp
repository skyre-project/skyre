// name: Setting_fAutosaveEveryXMins_SaveGame_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5450 is the setting "fAutosaveEveryXMins:SaveGame")
// sub_14009a4e0 -- static-initializer: float global = constant; under alloc-tag scope 0x66 registers a descriptor
// through the registry object's vtable slot 1; atexit(dtor_141793a00).
#include "types/SettingInit.h"
#include "global_names.h"
#include "mem_context.h"
#include "types/INISettingCollection.h"
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" extern const float DAT_1418a6e48;
extern "C" extern float DAT_1420b5458;
extern "C" char fAutosaveEveryXMins_SaveGame_Setting[];
extern "C" void dtor_141793a00();
extern "C" int atexit(void (*)());

extern "C" void sub_14009a4e0() throw(...) {
    fAutosaveEveryXMins_SaveGame = kFloat_15;
    AddSetting<IniPrefSettings>(fAutosaveEveryXMins_SaveGame_Setting);
    atexit(dtor_141793a00);
}
