// NiSystemSDM -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiSystem/NiSystemSDM.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiSystemSDM {
    static SKD_METHOD int Init();                       // sub_140eafda0
    static SKD_METHOD void Shutdown();                  // sub_140eafdd0
};
