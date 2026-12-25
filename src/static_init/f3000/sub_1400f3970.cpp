// name: Setting_fMaxTimeSizeAvoidNode_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4518 is the setting "fMaxTimeSizeAvoidNode:Pathfinding")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f3970_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f3970_tls {
    unsigned char _pad_0[0x768];
    unsigned int unk768;                // 768
};
static_assert(sizeof(Struct_1400f3970_tls) == 0x76C, "Struct_1400f3970_tls layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d4518[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b7040(void);
// Sets TLS tag 0x66 around a virtual call on sub_14019d780(), restores it, registers atexit dtor.
extern "C" int sub_1400f3970() {
  unsigned old;
  Struct_1400f3970_tls* tls;
  try {
    unsigned idx = g_tls_index;
    tls = (Struct_1400f3970_tls*)((char**)__readgsqword(0x58))[idx];
    old = *(unsigned*)&tls->unk768;
    *(unsigned*)&tls->unk768 = 0x66;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->InsertSetting(DAT_1420d4518);
    *(unsigned*)&tls->unk768 = old;
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417b7040);
}
