// BSCurrent__ActionArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BSCurrent__ActionArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSCurrent__ActionArray {
    SKD_METHOD void* ActionArray(int index /* src: GUESS (medium) */); // sub_140fcc280
    SKD_METHOD unsigned long long* ActionArray_140fcc2f0(void* src__p, int slotCount /* src: GUESS (medium) */, int extraSlots /* src: GUESS (medium) */); // sub_140fcc2f0
    SKD_METHOD char* Add(void* vecA__p, void* vecB__p); // sub_140fcc5a0
    SKD_METHOD char* Add_140fcc700(void* head__p, void* tail__p, char* extra0 /* src: GUESS (low) */, char* extra1 /* src: GUESS (low) */, int type /* src: GUESS (medium) */); // sub_140fcc700
    SKD_METHOD unsigned __int64 GetFirstActionOfType(int key /* src: GUESS (medium) */, unsigned __int64 start /* src: GUESS (medium) */); // sub_140fcc8a0
    SKD_METHOD __int64 Do(void* rect__p);               // sub_140fcca40
    SKD_METHOD long long* ActionArray_140fcc400(void* src__p, int count /* src: GUESS (medium) */); // sub_140fcc400
    SKD_METHOD void Destruct_140fcc500();               // sub_140fcc500

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* buffer;                            // 00  // src: FO4_PDB (confidence: medium) (BSCurrent::ActionArray::pBuffer)
    int32_t bufferSize;                      // 08  // src: FO4_PDB (confidence: high) ActionArray::uiBufferSize (same position in a run of four members that all agree)
    int32_t effectiveSize;                   // 0C  // src: FO4_PDB (confidence: medium) (BSCurrent::ActionArray::uiEffectiveSize)
    int32_t actionCount;                     // 10  // src: GUESS (confidence: high) (raised once for every action found in the copied buffer)
};
static_assert(offsetof(BSCurrent__ActionArray, actionCount) == 0x10, "BSCurrent__ActionArray layout");
