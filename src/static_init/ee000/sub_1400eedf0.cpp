// name: Register_hkbSetWordVariableCommand  // src: GUESS (confidence: medium) (static init passes the "hkbSetWordVariableCommand" string and a type descriptor to sub_140ab1660, a )
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_1433391c0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1420d2c10[];

// sub_1400eedf0: registers a hkbSetWordVariableCommand descriptor via sub_140ab1660.
extern "C" long long sub_1400eedf0() {
    return hkClass_ctor(
        (void*)DAT_1433391c0,
        "hkbSetWordVariableCommand",
        (void*)hkReferencedObjectClass,
        0x40,
        nullptr,
        0,
        nullptr,
        0,
        (void*)DAT_1420d2c10,
        6,
        nullptr,
        nullptr,
        0,
        0);
}
