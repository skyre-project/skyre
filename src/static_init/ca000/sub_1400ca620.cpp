// name: Setting_fKinectMaxAllyTradeDistance_Kinect_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcce8 is the setting "fKinectMaxAllyTradeDistance:Kinect")
// sub_1400ca620 -- static-initializer thunk: with the module-TLS allocation-tag word (+0x768)
// set to 0x66, ask the registry singleton (sub_14019d780) to register the object whose
// vftable is at 0x1420bcce8 via its vfunc[1], restore the tag, then atexit() the destructor.
// The tag save/restore is an RAII scope guard (gives the -2 EH-state frame).
#include <stdlib.h>
#include "global_names.h"

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420bcce8[];
extern "C" void dtor_1417b0150(void);

extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  ~TagScope() { tls_memContext = old; }
};

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" void sub_1400ca620() throw(...) {
  {
    TagScope s(0x66);
    void** reg = (void**)SettingT_INISettingCollection_InitCollection();
    ((void (*)(void*, const void*))((void**)*reg)[1])(reg, fKinectMaxAllyTradeDistance_Kinect_Setting);
  }
  atexit((void (*)(void))dtor_1417b0150);
}
