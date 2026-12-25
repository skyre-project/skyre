// Setting -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/settings/Setting.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Setting;

struct Setting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Setting* self, unsigned int flags);
    /* 001 */ void* IsPrefSetting;  // src: LE_MAP
};
static_assert(sizeof(Setting_vtbl) == 0x10, "Setting vtable");

struct Struct_140fc2530;  // classhdr: method type
struct Setting {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Setting();                          // slot 000
    virtual void IsPrefSetting();                       // slot 001  signature unknown

    // flat union member was: const Setting_vtbl* vtbl;                     // classhdr: vtable access

    unsigned char data[0x8];                          // 08  Data
    char* name;                               // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destroy();                          // sub_140fc2320
    SKD_METHOD Setting* SetString(const char* value /* src: GUESS (medium) */); // sub_140fc2390
    SKD_METHOD int DataSize();                          // sub_140fc2530
    static SKD_METHOD int DataType(const Struct_140fc2530* name /* src: GUESS (high) */); // sub_140fc25d0
};

static_assert(sizeof(Setting) == 0x18, "Setting layout");
static_assert(offsetof(Setting, data) == 0x08, "Setting layout");
static_assert(offsetof(Setting, name) == 0x10, "Setting layout");
