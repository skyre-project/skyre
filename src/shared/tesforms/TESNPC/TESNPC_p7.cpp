// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/TESNPC.h"
#include "types/Actor.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431e0530[];
extern "C" char DAT_14209c990[];
extern "C" unsigned long long Actor_GetActorBase(char* a);
extern "C" void BSTScatterTable_u64_u64_insertOrAssign(char* a, long long* b, long long* c, char* d, unsigned long long e);
namespace {
struct LockGuard_1403bef50 {
    char* p;
    LockGuard_1403bef50(char* l) : p(l) { ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l); }
    ~LockGuard_1403bef50() { BSReadWriteLock_UnlockForWrite(p); }
};
}
#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
#pragma pack(pop)

// sub_1403bef50  name: TESNPC::StoreUniqueActor  // src: FO4_PDB (?StoreUniqueActor@TESNPC@@SAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 9.1)
// static
void TESNPC::StoreUniqueActor(Actor* self) {
    SKD_FN(1403bef50);
    Actor* keyArg = self;  // src: GUESS (low) copy of the input passed by address
    char scratch;  // src: GUESS (low) output slot passed by address, value unused here
    long long resolvedId;  // src: GUESS (medium) result of sub_14069dcd0 widened to 64 bits
    LockGuard_1403bef50 guard(UniqueActorLock);  // src: GUESS (low)
    resolvedId = Actor_GetActorBase((char*)self);
    BSTScatterTable_u64_u64_insertOrAssign(g_TESNPC_StoreUniqueActor_data, &resolvedId, (long long*)&keyArg, &scratch, 0xFFFFFFFFFFFFFFFEull);
}
