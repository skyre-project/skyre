// BShkbHkxDB__ProjectDBData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__ProjectDBData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BShkbHkxDB__ProjectDBData.cpp.
#include "types/BShkbHkxDB__ProjectDBData.h"
#include <intrin.h>
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

// sub_140bc4d90  name: BShkbHkxDB::ProjectDBData::BeginInit  // src: FO4_PDB (BShkbHkxDB::ProjectDBData::BeginInit, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.854), agrees with candidate rank 1)
// sub_140bc4d90 -- claim init state 2->3 and publish the member table, else wait for state 4
bool BShkbHkxDB__ProjectDBData::BeginInit(unsigned long long* arInitData /* name src: FO4_PDB */) {
    SKD_FN(140bc4d90);
    bool claimed = _InterlockedCompareExchange((volatile long*)&this->loadedState, 3, 2) == 2;  // src: GUESS (high) CAS 2->3 claims init
    if (claimed) {
        arInitData[0] = (unsigned long long)(&this->handles);
        arInitData[7] = (unsigned long long)(&this->syncAnimEvents);
        arInitData[1] = (unsigned long long)(&this->animationSlots);
        arInitData[8] = (unsigned long long)(&this->animationUseCounts);
        arInitData[2] = (unsigned long long)(&this->annotatedSlotFlags[0]);
        arInitData[9] = (unsigned long long)(&this->identifier);
        arInitData[3] = (unsigned long long)(&this->nameToVariableID);
        arInitData[10] = (unsigned long long)(&this->animationBindingSet);
        arInitData[4] = (unsigned long long)(&this->nameToEventID);
        arInitData[11] = (unsigned long long)(&this->characterPropertyIdMap);
        arInitData[5] = (unsigned long long)(&this->eventNames);
        arInitData[12] = (unsigned long long)(&this->unconstrainedCharacterSetup);
        arInitData[6] = (unsigned long long)(&this->possibleStates);
        arInitData[13] = (unsigned long long)(&this->constrainedCharacterSetup);
        return claimed;  // src: GUESS (low)
    }
    unsigned spinCount = 0;  // src: GUESS (medium) bounded wait counter
    for (int slot = 0; slot < 14; ++slot) arInitData[slot] = 0;  // src: GUESS (medium) clears the member table
    // another thread owns init; poll until it publishes state 4
    while (*(volatile unsigned*)&this->loadedState < 4u) {
        unsigned long waitMs;  // src: GUESS (medium) sleep duration
        if (spinCount >= 10000)
            waitMs = 1;
        else {
            ++spinCount;
            waitMs = 0;
        }
        Sleep(waitMs);
    }
    return claimed;  // src: GUESS (low)
}
