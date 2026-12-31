// name: Setting_fLThumbDeadzoneMax_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccdc8 is the setting "fLThumbDeadzoneMax:Controls")
// sub_1400e4350 -- registry static-initializer thunk: under alloc-tag scope 0x66, getter sub_14019d780() returns
// a registry object whose vtable slot 1 (+0x8) is called with the descriptor desc_1420ccdc8; then atexit(dtor_1417b1350).
#include "mem_context.h"
#include <stdlib.h>

extern "C" void** SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1420ccdc8[];
extern "C" void dtor_1417b1350(void);

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" void sub_1400e4350() throw(...) {
  {
    AutoMemContext s(MC_GAME_SETTINGS);
    void** o = SettingT_INISettingCollection_InitCollection();
    ((void (*)(void**, void*))((void**)*o)[1])(o, desc_1420ccdc8);
  }
  atexit(dtor_1417b1350);
}
