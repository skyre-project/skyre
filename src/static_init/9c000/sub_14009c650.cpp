// name: Setting_fHavokTauRatio_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b6110 is the setting "fHavokTauRatio")
// sub_14009c650 -- registry static-initializer thunk: under alloc-tag scope 0x66, getter sub_1401499e0() returns
// a registry object whose vtable slot 1 (+0x8) is called with the descriptor desc_1420b6110; then atexit(dtor_141795810).
#include <stdlib.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1420b6110[];
extern "C" void dtor_141795810(void);

namespace {
struct TagScope {
  unsigned old;
  TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
}

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" void sub_14009c650() throw(...) {
  {
    TagScope s;
    void** o = GameSettingCollection_GetSingleton();
    ((void (*)(void**, void*))((void**)*o)[1])(o, desc_1420b6110);
  }
  atexit(dtor_141795810);
}
