// name: Setting_fAnimInterpSlop_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5ae0 is the setting "fAnimInterpSlop:Animation")
// sub_1400de1e0 -- registry static-initializer thunk: under alloc-tag scope 0x66, getter sub_14019d780() returns
// a registry object whose vtable slot 1 (+0x8) is called with the descriptor desc_1420c5ae0; then atexit(dtor_1417b09b0).
#include <stdlib.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1420c5ae0[];
extern "C" void dtor_1417b09b0(void);

namespace {
struct TagScope {
  unsigned old;
  TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
}

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" void sub_1400de1e0() throw(...) {
  {
    TagScope s;
    void** o = SettingT_INISettingCollection_InitCollection();
    ((void (*)(void**, void*))((void**)*o)[1])(o, desc_1420c5ae0);
  }
  atexit(dtor_1417b09b0);
}
