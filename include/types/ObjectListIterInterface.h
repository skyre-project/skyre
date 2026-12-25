// ObjectListIterInterface -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ObjectListIterInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ObjectListIterInterface {
    SKD_METHOD uint64_t* Begin(uint64_t* out /* src: GUESS (medium) */); // sub_140451650
    SKD_METHOD void** End(void** out);                  // sub_140451680

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* objList;                           // 00  // src: FO4_PDB (confidence: medium) (ObjectListIterInterface::ObjList)
};
static_assert(offsetof(ObjectListIterInterface, objList) == 0x0, "ObjectListIterInterface layout");
