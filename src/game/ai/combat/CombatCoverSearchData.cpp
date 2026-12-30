// CombatCoverSearchData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverSearchData.h
#include "types/CombatCoverSearchData.h"
#include "ref_release.h"
#include "types/CombatProjectileAimController.h"
#include "types/CombatAimController.h"
#include "types/CombatController.h"
#include "types/Struct_1408d3420.h"
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" float Actor_GetSneakHeight(char* self, bool flag);  // 140685b30
extern "C" bool Actor_CanSneak(Actor* self);  // 140685bc0
extern "C" void CombatAimController_ClearAim(char* a);  // 14080a280
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char QuantizeNavcutCoord(float, int, bool);  // 1411fe480
extern "C" void CombatGroup_BuildTargetLastSeenLocationArray(void* a, void* b, float c);  // 14081abc0
extern "C" float DAT_1420a2578;
// src: FO4_PDB (CombatCoverSearchData_140813880: the names; it has more members there)
struct CombatCoverSearchData_140813880 {
    unsigned int actor;
    int coverType;
    float actorRadius;
    float actorHeight;  // as they are now
    unsigned char standCoverHeight;  // in the units of the navigation mesh
    unsigned char crouchCoverHeight;
    unsigned char _pad_12[2];
    float unk14;
    float unk18;
    clib::NiPoint3 actorLocation;
    clib::NiPoint3 threatLocation;
    unsigned char _pad_34[4];
    char secondaryThreats[0x18];  // BSTArray<NiPoint3>
    NiRefObject* aimController;  // CombatAimController

    __forceinline void CopyAim(CombatAimController* other) {
        const unsigned int kUnk2 = 2;
        typedef NiRefObject* (*Clone)(CombatAimController*);
        refs::Assign(aimController, ((Clone)(*(CombatAimController_vtbl**)other)->Clone)(other));
        *(unsigned int*)&((CombatAimController*)aimController)->ownerID |= kUnk2;
        CombatAimController_ClearAim((char*)aimController);
    }
};
static_assert(offsetof(CombatCoverSearchData_140813880, actorLocation) == 0x1C && offsetof(CombatCoverSearchData_140813880, aimController) == 0x50, "retail layout");
// One of the two sides of a fight. As long as the controller works on it, it holds a pointer; else there is only the handle.
struct CombatActor {
    Actor* p;
    TESObjectREFR* held;
    __forceinline CombatActor(CombatController* combat, unsigned int handle, Actor* cached) : held(nullptr) {
        unsigned int wanted = combat->cacheCount ? 0 : handle;
        p = combat->cacheCount ? cached : nullptr;
        if (wanted) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&wanted, (char**)&held);
            p = (Actor*)held;
        }
    }
    __forceinline ~CombatActor() {
        if (held)
            refs::Release(static_cast<BSHandleRefObject*>(held));
    }
};
struct BGSSaveGameBuffer;
namespace {
}
namespace {
struct VObj;
}
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
namespace {
// Struct_140813f00_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140813f00_unk38_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140813f00_unk38_el) == 0xC, "Struct_140813f00_unk38_el layout");
}
namespace {
// Struct_140813f00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140813f00_p {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140813f00_p) == 0xC, "Struct_140813f00_p layout");
}
namespace {
// Struct_140813f00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatCoverSearchData at the same offsets
struct Struct_140813f00_self {
    unsigned char _pad_0[0x4];
    unsigned char flags[0x4];           // 04
    unsigned char actorRadius[0x4];           // 08
    unsigned char actorHeight[0x4];           // 0C
    unsigned char actorStandCoverHeight[0x1];           // 10
    unsigned char actorCrouchCoverHeight[0x3];           // 11
    unsigned char minDistance[0x4];           // 14
    unsigned char maxDistance[0x4];           // 18
    unsigned char actorLocation[0xC];           // 1C
    unsigned char threatLocation[0x10];          // 28
    Struct_140813f00_unk38_el* secondaryThreatArray;   // 38
    unsigned int capacity;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned int secondaryThreatCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    void* aimController;  // 50
};
static_assert(sizeof(Struct_140813f00_self) == 0x58, "Struct_140813f00_self layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ZeroInitArrayRange_f8890(void* arr, unsigned int start, unsigned int count);  // 1404f8890
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
// Struct_1408137c0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408137c0_subObj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408137c0_subObj) == 0x18, "Struct_1408137c0_subObj layout");
}
namespace {
// Struct_1408137c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatCoverSearchData at the same offsets
struct Struct_1408137c0_self {
    int actorHandle;                          // 00
    unsigned char unk04[0x8];           // 04
    int actorHeight;                          // 0C
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x2];
    unsigned char unk14[0x8];           // 14
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x18];          // 38
    long long aimController;                    // 50
};
static_assert(sizeof(Struct_1408137c0_self) == 0x58, "Struct_1408137c0_self layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140813880  name: CombatCoverSearchData::CombatCoverSearchData  // src: LE_MAP (??0CombatCoverSearchData@@QAE@PAVCombatController@@W4COVER_TYPE@0@MM@Z, matched by hand, confidence: high: arguments; members as in Fallout4.pdb)
// What the search for cover has to know: how large the actor is, standing and as they are now (sneaking or not), where they and the threat are, and from where
// they were seen a short while ago.
// locals: src: GUESS (confidence: high) (named from their use)
char* CombatCoverSearchData::Construct_140813880(CombatController* combat /* src: LE_MAP */, int coverType /* src: LE_MAP */, float unk14 /* src: GUESS (low) */, float unk18 /* src: GUESS (low) */) {
    SKD_FN(140813880);
    CombatCoverSearchData_140813880* data /* src: GUESS (high) */ = (CombatCoverSearchData_140813880*)this;
    data->actor = 0;
    *(unsigned long long*)&data->actorLocation.x = 0;
    *(unsigned long long*)&data->actorLocation.z = 0;
    *(unsigned long long*)&data->threatLocation.y = 0;
    BSTArrayHeapAllocator_ctor(data->secondaryThreats);
    BSTArrayBase_ctor(data->secondaryThreats + 0x10);
    data->aimController = nullptr;
    {
        const CombatActor actor(combat, combat->attackerHandle, combat->cachedAttacker);
        const CombatActor threat(combat, combat->targetHandle, combat->cachedTarget);
        data->actor = combat->attackerHandle;
        data->coverType = coverType;
        data->actorRadius = actor.p->GetBoundRadius();
        const float standingHeight = Actor_GetHeight((void**)actor.p);
        data->actorHeight = Actor_CanSneak(actor.p) ? Actor_GetSneakHeight((char*)actor.p, false) : standingHeight;
        data->standCoverHeight = QuantizeNavcutCoord(standingHeight, 0, true);
        data->crouchCoverHeight = QuantizeNavcutCoord(data->actorHeight, 0, true);
        data->actorLocation = actor.p->data.location;
        data->threatLocation = threat.p->data.location;
        CombatGroup_BuildTargetLastSeenLocationArray(combat->combatGroup, data->secondaryThreats, fCombatCoverSecondaryThreatLastSeenTime);
        if (data->coverType == 0 && combat->previousAimController) data->CopyAim(combat->previousAimController);
        data->unk14 = unk14;
        data->unk18 = unk18;
    }
    return (char*)data;
}

// sub_140813d70  name: CombatCoverSearchData::SaveGame  // src: LE_MAP (?SaveGame@CombatCoverSearchData@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.2)
// Serializes object fields and a BSTArray of 12-byte elements to a stream.
void CombatCoverSearchData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140813d70);
    CombatCoverSearchData* self /* src: GUESS (high) */ = this;
    // first dword of the object, written as a header value before the fields
    unsigned headerValue = self->actorHandle;  // src: GUESS (low)
    buf->WriteObjectHandle(&headerValue, 0);
    buf->SaveDataEndian(&self->flags, 4u);
    buf->SaveDataEndian(&self->actorRadius, 4u);
    buf->SaveDataEndian(&self->actorHeight, 4u);
    buf->SaveDataEndian(&self->actorStandCoverHeight, 1u);
    buf->SaveDataEndian(&self->actorCrouchCoverHeight, 1u);
    buf->SaveDataEndian(&self->minDistance, 4u);
    buf->SaveDataEndian(&self->maxDistance, 4u);
    buf->SaveDataEndian(&self->actorLocation, 0xCu);
    buf->SaveDataEndian(&self->threatLocation, 0xCu);

    // element array: data pointer at +0x38, count at +0x48
    char* elements = (char*)&self->secondaryThreatArray;  // src: GUESS (medium)
    unsigned count = elements ? self->secondaryThreatArray.size : 0;  // src: GUESS (medium)
    buf->SaveVariableSizedValue(count, 0, 0);
    if (count) {
        uintptr_t offset = 0;
        u64 rem = count;
        do {
            buf->SaveDataEndian((const void*)(*(uintptr_t*)elements + offset), 0xCu);
            offset += 0xC;
            --rem;
        } while (rem);
    }
    CombatObject_Save(buf, self->aimController);
}

// sub_140813f00  name: CombatCoverSearchData::LoadGame  // src: LE_MAP (?LoadGame@CombatCoverSearchData@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Stream loader for object fields, 12-byte element BSTArray (+0x38), and smart pointer (+0x50).
void CombatCoverSearchData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140813f00);
    Struct_140813f00_self* self /* src: GUESS (high) */ = (Struct_140813f00_self*)this;
    stream->LoadFormID_140442b40((unsigned int*)self);
    stream->LoadDataEndian(&self->flags, 4);
    stream->LoadDataEndian(&self->actorRadius, 4);
    stream->LoadDataEndian(&self->actorHeight, 4);
    stream->LoadDataEndian(&self->actorStandCoverHeight, 1);
    stream->LoadDataEndian(&self->actorCrouchCoverHeight, 1);
    stream->LoadDataEndian(&self->minDistance, 4);
    stream->LoadDataEndian(&self->maxDistance, 4);
    stream->LoadDataEndian(&self->actorLocation, 0xc);
    stream->LoadDataEndian(&self->threatLocation, 0xc);

    unsigned int want = stream->ReadVarCount();  // src: GUESS (medium) (element count read from stream)
    size_t off = 0;  // src: GUESS (medium) (byte offset into element array)
    size_t count = want;  // src: GUESS (medium) (elements left to read)
    if (want) {
        unsigned int curSize = self->secondaryThreatCount;  // src: GUESS (medium) (current element count)
        if (want != curSize) {
            unsigned int cap = self->capacity;  // src: GUESS (medium) (array capacity)
            if (want > cap) {
                bool ok;  // src: GUESS (low)
                if (cap == 0)
                    ok = BSTArrayHeapAllocator_Allocate(&self->secondaryThreatArray, want, 0xc);
                else
                    ok = BSTArrayHeapAllocator_Reallocate(&self->secondaryThreatArray, want, curSize, 0, 0, 0xc);
                if (!ok)
                    goto read_loop;
                unsigned int oldSize = self->secondaryThreatCount;  // src: GUESS (medium) (size before growth)
                ZeroInitArrayRange_f8890(&self->secondaryThreatArray, oldSize, want - oldSize);
            } else if (want >= curSize) {
                unsigned int diff = want - curSize;  // src: GUESS (medium) (number of new elements)
                Struct_140813f00_p* p = (Struct_140813f00_p*)(self->secondaryThreatArray)[(uint64_t)curSize].unk00;  // src: GUESS (medium) (first new element)
                if (diff != 0) {
                    uint64_t rem = diff;  // src: GUESS (medium) (elements to zero)
                    do {
                        *(uint64_t*)p = 0;
                        p->z = 0;
                        ++p;
                        --rem;
                    } while (rem);
                }
            }
            self->secondaryThreatCount = want;
        }
    } else {
        self->secondaryThreatCount = 0;
    }

read_loop:
    if (want) {
        do {
            stream->LoadDataEndian((char*)self->secondaryThreatArray + off, 0xc);
            off += 0xc;
            --count;
        } while (count);
    }

    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (ref-counted object read from stream)
    NiRefObject* oldObj = (NiRefObject*)self->aimController;  // src: GUESS (medium) (previously held smart pointer)
    if (oldObj != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        self->aimController = newObj;
        if (oldObj) {
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {
                oldObj->DeleteThis();
            }
        }
    }
}

// sub_1408137c0  name: CombatCoverSearchData::CombatCoverSearchData  // src: FO4_PDB (??0CombatCoverSearchData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 3.1 above the next one)
// sub_1408137c0: constructs object at a1 (scalar/float field init, then sub-object ctors at +0x38 and +0x48, zero +0x50).
char* CombatCoverSearchData::Construct_1408137c0() {
    SKD_FN(1408137c0);
    Struct_1408137c0_self* self /* src: GUESS (high) */ = (Struct_1408137c0_self*)this;
    try {
        self->actorHandle = 0;
        (*(long long*)&self->unk04) = 1;
        self->actorHeight = 0;
        self->unk10 = 0;
        (*(long long*)&self->unk14) = 0;
        self->unk1C = NiPoint3_ZERO;
        self->unk20 = g_HighProcessData_ctor_float;
        self->unk24 = g_HighProcessData_ctor_float_2;
        self->unk28 = NiPoint3_ZERO;
        self->unk2C = g_HighProcessData_ctor_float;
        self->unk30 = g_HighProcessData_ctor_float_2;
        Struct_1408137c0_subObj* subObj = (Struct_1408137c0_subObj*)&self->unk38;  // src: GUESS (medium)
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(subObj);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&subObj->unk10);
        self->aimController = 0;
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
