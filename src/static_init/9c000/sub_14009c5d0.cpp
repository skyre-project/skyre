// name: Setting_fDefaultMasterVolume_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c60 is the setting "fDefaultMasterVolume:Audio")
// sub_14009c5d0 -- registry static-initializer thunk: under alloc-tag scope 0x66, getter sub_14019d780() returns
// a registry object whose vtable slot 1 (+0x8) is called with the descriptor desc_1420b5c60; then atexit(dtor_1417957c0).
#include <stdlib.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1420b5c60[];
extern "C" void dtor_1417957c0(void);

namespace {
struct TagScope {
  unsigned old;
  TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
}

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" void sub_14009c5d0() throw(...) {
  {
    TagScope s;
    void** o = SettingT_INISettingCollection_InitCollection();
    ((void (*)(void**, void*))((void**)*o)[1])(o, desc_1420b5c60);
  }
  atexit(dtor_1417957c0);
}
