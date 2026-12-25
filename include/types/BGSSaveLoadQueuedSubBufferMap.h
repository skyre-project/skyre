// BGSSaveLoadQueuedSubBufferMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSSaveLoadQueuedSubBufferMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveLoadQueuedSubBufferMap {
    SKD_METHOD void* Construct_1406388c0();             // sub_1406388c0
    SKD_METHOD void Destruct_140638900();               // sub_140638900
    SKD_METHOD void QueueSubBuffer(int idx /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */, unsigned long long keyIn /* src: GUESS (medium) */); // sub_1406389f0
    SKD_METHOD void LoadAllQueuedSubBuffers();          // sub_140638b20
    SKD_METHOD void ClearQueuedSubBuffer(unsigned long long key /* src: GUESS (medium) */); // sub_140638b60
    SKD_METHOD void LoadQueuedSubBuffers(int idx /* src: GUESS (medium) */); // sub_140638cb0
};
