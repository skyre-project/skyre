// name: Setting_uMaxNumPhysicsStepsPerUpdate_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18e0 is the setting "uMaxNumPhysicsStepsPerUpdate:HAVOK")
// sub_1400eae80: sets TLS tag 0x66, calls obj->vf1(DAT_1420d18e0) on sub_14019d780() result, restores tag, atexit(dtor_1417b3bd0)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a278[];
extern "C" char DAT_1420d18e0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3bd0(void);

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

struct TagScope {
    int* slot;
    int old;
    TagScope() {
        unsigned idx = *(unsigned*)g_tls_index;
        char* tls = (char*)((void**)__readgsqword(0x58))[idx];
        slot = (int*)(tls + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400eae80() {
    {
        TagScope tag;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d18e0);
    }
    return crt_atexit(dtor_1417b3bd0);
}
