// BSFaceGenModelMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenModelMap.cpp, src/engine/facegen/BSFaceGenModelMap_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSFaceGenModel;  // classhdr: method type
struct BSFaceGenModelMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTScatterTable map;                // 00  BSTHashMap<BSFixedString, NiPointer<Entry>>
    clib::BSReadWriteLock lock;               // 30  BSReadWriteLock
    bool hasFaceGenData;                      // 38
    unsigned char _pad_39[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool FindEntry(const char* name /* src: GUESS (high) entry name key */, long long** out /* src: GUESS (medium) output smart-pointer slot */); // sub_140435ff0
    SKD_METHOD bool FindAndAssign(long long* pkey, long long** pout); // sub_1404365a0
    SKD_METHOD bool Erase(unsigned long long* key /* src: GUESS (high) */); // sub_140436700
    SKD_METHOD void SetAt(const char* keyStr /* src: GUESS (medium) */, BSFaceGenModel* model /* src: GUESS (medium) */);    // sub_140435ea0
    SKD_METHOD bool GetAt(const char* name /* src: GUESS (high) */, void* outModel__p, volatile long** outInner /* src: GUESS (medium) */);           // sub_140436100
    __declspec(noinline) unsigned char SetAt_140436690(void* arg2__p, volatile long** entryRef /* src: GUESS (low) */); // sub_140436690
};

static_assert(sizeof(BSFaceGenModelMap) == 0x40, "BSFaceGenModelMap layout");
static_assert(offsetof(BSFaceGenModelMap, map) == 0x00, "BSFaceGenModelMap layout");
static_assert(offsetof(BSFaceGenModelMap, lock) == 0x30, "BSFaceGenModelMap layout");
static_assert(offsetof(BSFaceGenModelMap, hasFaceGenData) == 0x38, "BSFaceGenModelMap layout");
