// name: Setting_bDriveRagdollWithGraph_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5b10 is the setting "bDriveRagdollWithGraph:Animation")
// sub_1400ddf00: save TLS tag word (+0x768), set 0x66, call vfunc+8 on sub_14019d780() result, restore, tail-call atexit(sub_1417b07d0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420c5b10[];
extern "C" void dtor_1417b07d0(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ddf00() {
    unsigned* tag = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    {
        TagScope ts(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420c5b10);
    }
    return crt_atexit(dtor_1417b07d0);
}
