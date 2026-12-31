// CombatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatManager.cpp.
#include "types/CombatManager.h"
#include "mem_tag_ref20_rwlock_guards.h"
namespace {
}
extern "C" void* CombatGroup_ctor(void*, int);
extern "C" unsigned int sub_140854a60(void*, void*);

// sub_140854230  name: CombatManager::CreateCombatGroup  // src: FO4_PDB (order: between 140853c70 and 1408549c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 215, here 187)
// sub_140854230 -- under alloc-tag 0x74, allocate 0x168 bytes, bump the owner's counter (+0x60),
// construct via sub_1408180a0, then fill the first dword from sub_140854a60(self,&obj). (src: GUESS (low))
int* CombatManager::CreateCombatGroup() {
    SKD_FN(140854230);
    CombatManager* self = this;
    AutoMemContext tag(MC_AI_COMBAT);
    int* obj = (int*)MMAlloc17(0x168);  // src: GUESS (medium) allocated object
    if (obj) {
        int counter = self->nextGroupID;  // src: GUESS (medium) per-owner id, pre-increment
        self->nextGroupID = counter + 1;
        obj = (int*)CombatGroup_ctor(obj, counter);  // src: GUESS (low)
    } else {
        obj = 0;
    }
    int initValue = sub_140854a60(self, &obj);  // src: GUESS (low) value written to obj[0]
    *obj = initValue;
    return obj;  // src: GUESS (low)
}
