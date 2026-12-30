// CombatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatManager.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with CombatManager.cpp.
#include "types/CombatManager.h"
#include "types/TESObjectREFR.h"
#include "types/NiTPrimitiveArray.h"
#include "types/Struct_140818d90.h"
#include "types/Actor.h"
#include "mem_tag_field_ref_release.h"
#include "global_names.h"  // global names
struct Actor;
struct PlayerCharacter;
extern "C" void CombatGroup_AddTarget(void*, void*);  // 140818870
extern "C" void CombatGroup_RemoveMember(void*, void*);  // 140819190
extern "C" char* CombatManager_CreateCombatGroup(void*);  // 140854230
extern "C" extern "C" unsigned long long CombatGroup_AddMember(void*, Actor*);  // 140818f00
extern "C" void CombatGroup_CopyTargets(void*, void*);  // 140818e80
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* id, void* out);  // 1402676c0
extern "C" extern PlayerCharacter* DAT_143230778;
#define VCALL(o, off, T) ((T)(*(void***)(o))[(off) / 8])
namespace {
struct FormRef {
    char* p;
    FormRef() : p(0) {}
    ~FormRef() {
        char* b = p + 0x20;
        if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3ff) == 0) ((void (*)(void*))(*(void***)b)[1])(b);
    }
};
}

// sub_140854300  name: CombatManager::SplitPlayerCombatGroup  // src: FO4_PDB (order: between 140854230 and 1408549c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 384, here 375)
// sub_140854300 -- re-parent/transfer pass: asks the global manager (vtable +0x6a0) for a list, moves every
// listed form whose flag bit 26 is set and passes sub_140818f00 over to a new target, then rebuilds the target.
char* CombatManager::SplitPlayerCombatGroup(Actor* dest /* src: GUESS (medium) */) {
    SKD_FN(140854300);
    NiTPrimitiveArray* owner /* src: GUESS (low) */ = (NiTPrimitiveArray*)this;
    // work starts as the manager's list, then is reused as the new target
    char* work = VCALL(g_pPlayer, 0x6a0, char* (*)(void*))(g_pPlayer);  // src: GUESS (low)
    CombatGroup_RemoveMember(work, dest);
    if (((Struct_140818d90*)work)->memberCount > 1) {  // src: GUESS (confidence: low) (read off the code: member Struct_140818d90)
        Struct_140818d90* moved = (Struct_140818d90*)work;  // src: GUESS (low)
        CombatGroup_RemoveMember(work, g_pPlayer);
        work = CombatManager_CreateCombatGroup(owner);
        CombatGroup_AddMember(work, (Actor*)g_pPlayer);
        VCALL(g_pPlayer, 0x6a8, void (*)(void*, void*))(g_pPlayer, work);
        CombatGroup_CopyTargets(work, moved);
        for (unsigned i = 0; i < moved->memberCount; ++i) {  // src: GUESS (medium) loop index over moved list
            int id = *(int*)((char*)moved->members + 12 * (size_t)i);  // src: GUESS (medium) form id from 12-byte entry
            FormRef r;  // src: GUESS (medium) RAII handle released on scope exit
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&id, &r.p);
            Actor* form = (Actor*)(r.p);  // src: GUESS (medium)
            if (((form->boolBits >> 26) & 1) && CombatGroup_AddMember(work, form)) {
                CombatGroup_RemoveMember(moved, form);
                VCALL((char*)form, 0x6a8, void (*)(void*, void*))(form, work);
                --i;
            }
        }
    }
    CombatGroup_AddTarget(work, dest);
    char* result = CombatManager_CreateCombatGroup(owner);  // src: GUESS (medium)
    CombatGroup_AddMember(result, dest);
    return result;
}
