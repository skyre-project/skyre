// CombatPathT_WeightedMultiGoal_Refs -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_WeightedMultiGoal_Refs (it reaches members CombatPathT_WeightedMultiGoal_Refs has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
struct BSPathingRequest;
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include "types/BSPathingRequest.h"
#include "types/PathingRequestFlyOrbit.h"
#include <stdint.h>
#include "types/PathingRequestFlyAction.h"
#include "types/Actor.h"
#include "types/CombatPathingRequestAdapter.h"
#include "types/CombatPathT_WeightedMultiGoal_Refs.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_1408eb440_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1408eb440_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1408eb440_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408eb440_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, BSPathingRequest** keyPtr);
extern "C" void CombatPath_UpdateRequest(void* p);  // 1408da4d0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void CombatPathDestinationRefs_SaveGame(int* self, BGSSaveGameBuffer* stream);  // 1408dc6a0
extern "C" void CombatPathDestinationRefs_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1408dc7e0
extern "C" int CombatPathDestinationRefs_Update(void* a, void* b);  // 1408dc4d0
extern "C" void* CombatPathRequestWeightedMultiGoal_SaveGame(long long* owner, BGSSaveGameBuffer* buf);  // 1408da840
extern "C" void sub_1408da930(void* dst, BGSLoadGameBuffer* src);
extern "C" void CombatPathT_Reset(void* p);  // 1408ef750
namespace {
struct RefGuard_1408eb440 {
    char* p;
    ~RefGuard_1408eb440() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1408eb440_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141969d68[];

// sub_1408eb330  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@)
// sub_1408eb330: calls sub_1408d9cf0((CombatPath*)self, a2), sub_1408da840(self+0x38,a2), then tail-returns sub_1408dc6a0(self+0x58,a2).
void CombatPathT_WeightedMultiGoal_Refs::SaveGame_1408eb330(BGSSaveGameBuffer* buf /* src: GUESS (high) (SaveGame slot 003 takes BGSSaveGameBuffer*) */) {
    SKD_FN(1408eb330);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    CombatPathRequestWeightedMultiGoal_SaveGame((long long*)&this->request, buf);
    CombatPathDestinationRefs_SaveGame((int*)&this->destination, buf);
}
// sub_1408eb370  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@)
// sub_1408eb370: calls 9df0, da930(a1+0x38), dc7e0(a1+0x58); if a1->+0x14 == 6 calls 8fd0(a1)
// body: MUDCRAB (unmapped/support/Function_8eb370.cpp)
void CombatPathT_WeightedMultiGoal_Refs::LoadGame_1408eb370(BGSLoadGameBuffer* reader /* src: GUESS (low) */) {
    SKD_FN(1408eb370);
    ((CombatPath*)this)->CombatPath::LoadGame(reader);
    sub_1408da930(&this->request, reader);
    CombatPathDestinationRefs_LoadGame((char*)&this->destination, reader);
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
}
// sub_1408eb3c0  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::UpdateDestination  // src: LE_MAP (?UpdateDestination@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@@@MAEXXZ, matched by vtable slot 0x6 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@)
// sub_1408eb3c0: dispatch on sub_1408dc4d0 result; sets state=5 or runs cleanup/teardown
// body: MUDCRAB (skyrim/ai/combat/TargetedPath_85e850.cpp)
void CombatPathT_WeightedMultiGoal_Refs::UpdateState() {
    SKD_FN(1408eb3c0);
    int caseIndex = CombatPathDestinationRefs_Update((char*)this + 0x58, this) - 1;  // src: GUESS (medium)
    switch (caseIndex) {
    case 0:
        *(int*)((char*)this + 0x14) = 5;
        break;
    case 1:
        // Cleanup, then CombatPath::Start per the known callee name.
        CombatPath_UpdateRequest(this);
        ((CombatPath*)this)->Start();
        break;
    }
}
// sub_1408eb440  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
unsigned int CombatPathT_WeightedMultiGoal_Refs::IsPathValid() {
    SKD_FN(1408eb440);
    RefGuard_1408eb440 guard;  // src: GUESS (medium) holds aref to the pointer at this+0x38
    guard.p = (char*)this->request;
    if (guard.p)
        _InterlockedIncrement((volatile long*)&((Struct_1408eb440_p*)guard.p)->refCount[0]);
    unsigned char lookupOk = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (BSPathingRequest**)&guard.p);  // src: GUESS (medium) bool result of the lookup
    return (unsigned int)(unsigned char)(lookupOk);
}
// sub_1408eb4d0  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@)
// Scalar deleting dtor for CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>; frees 0xA0 bytes when flag bit0 set.
void* CombatPathT_WeightedMultiGoal_Refs::Destruct_1408eb4d0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1408eb4d0);
    try {
        *(void**)this = CombatPathT_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs_vftable;
        ((CombatPath*)this)->Stop();
        void** slot98;  // src: GUESS (low)
        if (this->destinationRefs) {
            BSTArrayHeapAllocator_Deallocate((void**)(&this->destinationRefs));
            slot98 = (void**)(&this->destinationRefCount);
            this->destinationRefCount = 0;
        } else {
            slot98 = (void**)(&this->destinationRefCount);
        }
        BSTArrayBase_dtor_e0ca0(slot98);
        BSTArrayHeapAllocator_dtor(&this->destinationRefs);
        CombatPathT_Reset(&this->request);
        ((void (*)(void*))CombatPath_dtor_d8c20)(this);
        if (flags & 1)
            operator_delete_sized(this, 0xa0);
    } catch (...) {
        throw;
    }
    return this;
}
