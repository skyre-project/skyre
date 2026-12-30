// CombatCoverSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverSearch.h
#include "types/NiRefObject.h"
#include "types/CombatCoverSearch.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "types/CombatProjectileAimController.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatProjectileAimController;
extern "C" char DAT_141945278[];
extern "C" void CombatCoverSearch_dtor_13af0(void* p);  // 140813af0
extern "C" long long NiRefObject_dtor_54f30(NiRefObject* p);  // 140854f30
namespace {
struct VObj;
}
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_LoadGame(void*);  // 140854f90
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void CombatCoverSearchData_LoadGame(void* p, BGSLoadGameBuffer* q);  // 140813f00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140814180  name: CombatCoverSearch::~CombatCoverSearch  // src: GUESS (confidence: high) (stores class vtable, destroys member at +0x10, tail-calls base dtor)
// sub_140814180: CombatCoverSearch dtor body (vptr store, member dtor at +0x10, tail-call base dtor)
long long CombatCoverSearch::Destruct() {
    SKD_FN(140814180);
    // install this class's vtable before tearing down members
    (*(void**)this) = CombatCoverSearch_vftable;
    CombatCoverSearch_dtor_13af0(&this->searchDataActorHandle);
    return NiRefObject_dtor_54f30(this);
}

// sub_140814330  name: CombatCoverSearch::SaveGame  // src: LE_MAP (?SaveGame@CombatCoverSearch@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatCoverSearch)
// Serializes derived object fields, embedded array, and sub-object pointers to a stream.
void CombatCoverSearch::Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140814330);
    CombatObject_SaveGame();
    unsigned value = this->searchDataActorHandle;  // src: GUESS (low)
    buf->WriteObjectHandle(&value, 0);
    // Fixed-size fields written in declaration order.
    buf->SaveDataEndian(&this->searchDataFlags[0], 4u);
    buf->SaveDataEndian(&this->searchDataActorRadius[0], 4u);
    buf->SaveDataEndian(&this->unk1C[0], 4u);
    buf->SaveDataEndian(&this->searchDataActorStandCoverHeight[0], 1u);
    buf->SaveDataEndian(&this->minCoverHeight[0], 1u);
    buf->SaveDataEndian(&this->minDistance[0], 4u);
    buf->SaveDataEndian(&this->maxDistance[0], 4u);
    buf->SaveDataEndian(&this->searchDataActorLocation[0], 0xCu);
    buf->SaveDataEndian(&this->searchDataThreatLocation[0], 0xCu);

    char* arr = (char*)&this->searchDataSecondaryThreatArray;  // src: GUESS (medium)
    unsigned count = arr ? this->searchDataSize : 0;  // src: GUESS (medium)
    buf->SaveVariableSizedValue(count, 0, 0);
    if (count) {
        // Each array element is a 12-byte record, written one at a time.
        uintptr_t offset = 0;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            buf->SaveDataEndian((const void*)(*(uintptr_t*)arr + offset), 0xCu);
            offset += 0xC;
            --rem;
        } while (rem);
    }
    // Object references are saved through SaveObjectReference.
    CombatObject_Save(buf, this->searchDataAimController);
    CombatObject_Save(buf, this->coverSearchResult);
    buf->SaveDataEndian(&this->result[0], 4u);
    buf->SaveDataEndian(&this->coverLocation[0], 0xCu);
    CombatObject_Save(buf, nullptr);
}

// sub_140814520  name: CombatCoverSearch::LoadGame  // src: LE_MAP (?LoadGame@CombatCoverSearch@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatCoverSearch)
__int64 CombatCoverSearch::LoadFromBuffer(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140814520);
    CombatProjectileAimController* refToRelease;  // src: GUESS (medium)
    CombatProjectileAimController* ret;  // src: GUESS (medium) [retyped ret -> CombatProjectileAimController: GUESS (confidence: low), read off the code]
    CombatProjectileAimController* refHeld;  // src: GUESS (medium)
    CombatObject_LoadGame(this);
    CombatCoverSearchData_LoadGame(&this->searchDataActorHandle, stream);
    this->coverSearchResult = ReadTaggedObject_55090(stream);
    stream->LoadDataEndian(&this->result[0], 4);
    stream->LoadDataEndian(&this->coverLocation[0], 12);
    refToRelease = 0;
    refHeld = 0;
    ret = ReadTaggedObject_55090(stream);  // src: GUESS (low)
    if (ret) {
        _InterlockedIncrement((volatile long*)&ret->_refCount);
        refToRelease = ret;
        refHeld = ret;
    }
    if (refToRelease) {
        /* last reference: release through the object's DeleteThis slot */
        ret = (CombatProjectileAimController*)(u64)(unsigned)_InterlockedExchangeAdd((volatile long*)&refToRelease->_refCount, -1);
        if ((unsigned)ret == 1)
            return ((__int64 (*)(__int64))(*(CombatProjectileAimController_vtbl**)refHeld)->DeleteThis)((__int64)refHeld);
    }
    return (__int64)ret;  // src: GUESS (low)
}

// sub_140816100  name: CombatCoverSearch::`scalar deleting destructor'  // src: LE_MAP (??_GCombatCoverSearch@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatCoverSearch)
// CombatCoverSearch scalar deleting dtor: vtbl set, member/base dtors, optional free (size 0x88).
CombatCoverSearch* CombatCoverSearch::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140816100);
    (*(void**)this) = CombatCoverSearch_vftable;
    CombatCoverSearch_dtor_13af0(&this->searchDataActorHandle);  // Reset on the searchDataActorHandle subobject (CombatCoverSearch::Reset)
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // bit 0 of the flags: free the object's storage (size 0x88)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}
