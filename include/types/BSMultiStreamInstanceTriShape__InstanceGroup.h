// BSMultiStreamInstanceTriShape__InstanceGroup -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BSMultiStreamInstanceTriShape__InstanceGroup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSMultiBoundAABB;  // classhdr: method type
struct BSMultiStreamInstanceTriShape__InstanceGroup {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
    char unk50;                         // 50
    SKD_METHOD BSMultiBoundAABB* InstanceGroup(int* centerIn /* src: GUESS (medium) */, int* sizeIn /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, int groupKey /* src: GUESS (low) */, int count4C /* src: GUESS (low) */, char* buffer /* src: GUESS (medium) */, int scale /* src: GUESS (low) */); // sub_140fe4070
    SKD_METHOD void* InstanceGroup_140fe3fc0(void* a2__p, void* a3__p, bool flag /* src: GUESS (medium) */, int a5, int instanceCount /* src: GUESS (medium) */, void* a7__p, int scale /* src: GUESS (medium) */); // sub_140fe3fc0
};
