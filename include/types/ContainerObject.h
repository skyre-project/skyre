// ContainerObject -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ContainerObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESBoundObject;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct ContainerItemExtra;

struct ContainerObject {
    SKD_METHOD TESBoundObject* InitItem(TESForm* targetForm /* src: GUESS (medium) */); // sub_1401dfdb0
    SKD_METHOD bool Compare(void* rhs__p);              // sub_1401dfe60
    SKD_METHOD char Copy(void* apCopy__p);              // sub_1401dff00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t count;                           // 00  // src: FO4_PDB (confidence: high) (ContainerObject::i_count; negative for some leveled items)
    unsigned char _pad_4[0x4];
    TESBoundObject* object;                  // 08  // src: FO4_PDB (confidence: high) (ContainerObject::pObj; InitItem replaces the form ID with the form)  // type src: FO4_PDB
    ContainerItemExtra* itemExtra;            // 10  // src: FO4_PDB (confidence: high) (ContainerObject::pItemExtra)  // type src: FO4_PDB and COMMONLIB
};
static_assert(offsetof(ContainerObject, itemExtra) == 0x10, "ContainerObject layout");
