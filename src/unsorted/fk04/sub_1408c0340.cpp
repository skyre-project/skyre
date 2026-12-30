// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// sub_1408c0340 — CombatNavmeshSearch::LoadGame
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stdint.h>
struct CombatPathT;

namespace {
// Struct_1408c0340_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c0340_self {
    unsigned char _pad_0[0x78];
    unsigned char searchPolicy[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char destination[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0340_self) == 0x98, "Struct_1408c0340_self layout");
}

struct CombatPath;
struct BGSLoadGameBuffer;

extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" void sub_1408bd120(void* self, BGSLoadGameBuffer* stream);
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPath_LoadGame(CombatPath* self, BGSLoadGameBuffer* buf);  // 1408d9df0
extern "C" void CombatPathDestinationLocation_LoadGame(CombatPathT* self, BGSLoadGameBuffer* loadBuffer);  // 1408db940
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(void* self, BGSLoadGameBuffer* buffer);  // 1408e45b0

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            p->vtbl[0](p, 1);
    }

    __forceinline void assign(const SmartPtr& o) {
        RefObj* np = o.p;
        if (np != p) {
            if (np)
                _InterlockedIncrement(&np->refCount);
            RefObj* old = p;
            p = np;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                old->vtbl[0](old, 1);
        }
    }
};

struct PathingStreamLoadGame {
    void* vtbl[2];

    __forceinline PathingStreamLoadGame(char* buf) {
        PathingStreamLoadGame_ctor((char*)this, buf);
    }

    __forceinline ~PathingStreamLoadGame() {
        PathingStreamLoadGame_dtor(vtbl);
    }
};

}  // namespace

extern "C" void sub_1408c0340(CombatPathT* self, BGSLoadGameBuffer* buf) {
    CombatPath_LoadGame((CombatPath*)self, buf);
    {
        PathingStreamLoadGame stream((char*)buf);
        SmartPtr sp;
        (*(void (**)(void*, SmartPtr*))((char*)stream.vtbl[0] + 0x68))(&stream, &sp);
        {
            SmartPtr tmp(sp);
            ((SmartPtr*)&self->request)->assign(tmp);  // src: GUESS (confidence: low) (read off the code: member none (member `CombatPathT::unk38`, void* at +0x038, 8 bytes))
        }
    }
    sub_1408bd120(&self->unk40, buf);
    CombatPathingSearchPolicyStandard_LoadGame(((Struct_1408c0340_self*)self)->searchPolicy, buf);
    CombatPathDestinationLocation_LoadGame((CombatPathT*)((Struct_1408c0340_self*)self)->destination, buf);
    if (self->state == 6)
        CombatPath_Queue(self);
}
