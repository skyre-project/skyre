// ListenerList -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ListenerList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ListenerList {
    SKD_METHOD int Dispatch(void* evt__p);              // sub_1403aa810
};
