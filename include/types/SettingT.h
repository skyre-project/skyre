// SettingT -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/settings/SettingT/SettingT.cpp, src/engine/bsmain/settings/SettingT/SettingT_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SettingT;

struct Setting;  // classhdr: method type
struct SettingT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SettingT* self, unsigned int flags);
    /* 001 */ void* IsPrefSetting;  // src: LE_MAP
};
static_assert(sizeof(SettingT_vtbl) == 0x10, "SettingT vtable");

struct SettingT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SettingT();                         // slot 000
    virtual void IsPrefSetting();                       // slot 001  signature unknown

    // flat union member was: const SettingT_vtbl* vtbl;                    // classhdr: vtable access

    unsigned char data[0x8];                          // 08  Data
    char* name;                               // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SettingT* DeletingDtor_INISettingCollection(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1401925e0
    SKD_METHOD void* DeletingDtor_INIPrefSettingCollection(unsigned int flags /* src: GUESS (medium) */); // sub_14019ed00
    SKD_METHOD SettingT* Construct_140329ad0();         // sub_140329ad0
    SKD_METHOD void Destruct();                         // sub_140329c60
    __declspec(noinline) void Construct_140329ca0();              // sub_140329ca0
    SKD_METHOD void Shutdown();                         // sub_1410a1b10
    __declspec(noinline) Setting* DeletingDtor_RegSettingCollection(unsigned int flags) noexcept; // sub_1406508a0
};

static_assert(sizeof(SettingT) == 0x18, "SettingT layout");
static_assert(offsetof(SettingT, data) == 0x08, "SettingT layout");
static_assert(offsetof(SettingT, name) == 0x10, "SettingT layout");
