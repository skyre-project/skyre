// name: Setting_bEnableTrace_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcbc0 is the setting "bEnableTrace:Papyrus")
// sub_1400c6de0 -- static-initializer thunk: under the allocation-tag scope (TLS +0x768 = 0x66),
// fetch a singleton registry via sub_14019d780 and call its vtable slot 1 with a descriptor,
// then register the global's atexit destructor.
#include <stdlib.h>
#include "global_names.h"

extern "C" __declspec(thread) unsigned m49d_tlsAllocTag;

struct TagScope {
  unsigned saved;
  explicit TagScope(unsigned v) { saved = m49d_tlsAllocTag; m49d_tlsAllocTag = v; }
  ~TagScope() { m49d_tlsAllocTag = saved; }
};

extern "C" void** SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417aeca0(void);
extern "C" char DAT_1420bcbc0[];

typedef void (*RegFn)(void* self, void* desc);

extern "C" void sub_1400c6de0(void) throw(...) {
  {
    TagScope scope(0x66);
    void** reg = SettingT_INISettingCollection_InitCollection();
    ((RegFn)(*(void***)reg)[1])(reg, bEnableTrace_Papyrus_Setting);
  }
  atexit(dtor_1417aeca0);
}
