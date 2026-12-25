// name: Setting_fAutosaveEveryXMins_SaveGame_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5450 is the setting "fAutosaveEveryXMins:SaveGame")
// sub_14009a4e0 -- static-initializer: float global = constant; under alloc-tag scope 0x66 registers a descriptor
// through the registry object's vtable slot 1; atexit(dtor_141793a00).
#include "types/INISettingCollection.h"
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** SettingT_INIPrefSettingCollection_InitCollection(void);  // 1401b5310
extern "C" char desc_1420b5450[];
extern "C" float DAT_1418a6e48;
extern "C" float DAT_1420b5458;
extern "C" void dtor_141793a00(void);

namespace {
struct TagScope {
  unsigned old;
  TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void sub_14009a4e0(void) {
  fAutosaveEveryXMins_SaveGame = kFloat_15;
  {
    TagScope s;
    void** o = (void**)SettingT_INIPrefSettingCollection_InitCollection();
    ((void (*)(void**, void*))((void**)*o)[1])(o, desc_1420b5450);
  }
  atexit(dtor_141793a00);
}
