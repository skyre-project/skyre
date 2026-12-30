// CombatBehaviorFindCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFindCover.h
#include "types/CombatBehaviorFindCover.h"
#include "types/BSPathingRequest.h"
#include <float.h>
#include <intrin.h>
#include "combat_fighters.h"
#include "types/Actor.h"
#include "types/CombatCoverSearchResult.h"
#include "types/CombatPath.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/Struct_140882010.h"
#include "types/Struct_14055f110.h"
#include "types/Struct_1408d3930.h"
#include <stdint.h>
#include "types/CombatBehaviorThread.h"
#include "skd_ints.h"
#include "types/BGSSaveGameBuffer.h"
struct CombatCoverSearch;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141966748[];
extern "C" float DAT_1420a2728;
extern "C" float DAT_14324430c;
extern "C" char* CombatCoverSearchData_ctor(char* self, char* combat, int coverType, float a4, float a5);  // 140813880
extern "C" void CombatCoverSearch_dtor_13af0(char* self);  // 140813af0
extern "C" CombatCoverSearch* CombatCoverSearch_ctor(void* self, char*);  // 140814110
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPath_AddPathRecord(char* self, unsigned* record);  // 1408d9320
extern "C" void* CombatPath_SetSearchRadius(void* self, float value);  // 1408d9ca0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" float CombatAIFormulas_CalcBlockThreatChance(char* self);  // 1408f21f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_1408f2120(void* self, float* outMin, float* outMax);
extern "C" CombatCoverSearchResult* CombatCoverSearchResult_ctor(CombatCoverSearchResult* self, void* search);  // 1408145f0
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" float Actor_GetBoundRadius(void* self);  // 140685900
// 140685900
namespace {

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct SearchData {  // CombatCoverSearchData
    char data[0x98];
    char* made;
    __forceinline SearchData(combat::Controller* controller, float unk1, float unk2) : made(CombatCoverSearchData_ctor(data, (char*)controller, 0, unk1, unk2)) {}
    __forceinline ~SearchData() { CombatCoverSearch_dtor_13af0(data); }
};

struct CoverPath {  // CombatPathT<.. CombatPathingGoalPolicyFindCover ..>, a CombatPath with what follows
    const void* vtable;
    unsigned char _pad_8[0x30];
    long long unk38;                    // 38
    NiRefObject* search;                // 40
    struct {
        long long unk00;
        short unk08;
        char unk0A;
        bool unk0B;
        int unk0C;
    } costs;  // 48
    long long _pad_58;
};
static_assert(sizeof(CoverPath) == 0x60, "cover path layout");

__forceinline CoverPath* MakePath(Actor* attacker, NiRefObject* search) {
    CoverPath* const path = (CoverPath*)Allocate(sizeof(CoverPath));
    if (!path) return nullptr;
    const combat::RefPointer goal(search);
    ((CombatPath*)path)->Construct(attacker);
    path->unk38 = 0;
    path->search = search;
    if (search) _InterlockedIncrement((volatile long*)&search->_refCount);
    path->costs.unk00 = 0;
    path->costs.unk08 = 0;
    path->costs.unk0B = false;
    path->vtable = vtbl_141966748;
    return path;
}

struct NodeData {
    NiRefObject* path;                  // 00
    NiRefObject* search;                // 08  CombatCoverSearch
    NiRefObject* searchResult;          // 10
    float startTime;                    // 18
    float delay;                        // 1C  src: GUESS (medium)
};
struct RefObj;

}
namespace {
// Struct_1408d3930_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3930_owner {
    unsigned char _pad_0[0x8];
    unsigned char offsetMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3930_owner) == 0x10, "Struct_1408d3930_owner layout");
}
namespace {
// Struct_1408d3930_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3930_p2 {
    unsigned char _pad_0[0x18];
    char* blackboard;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3930_p2) == 0x20, "Struct_1408d3930_p2 layout");
}
namespace {
// Struct_1408d3930_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3930_p1 {
    unsigned char _pad_0[0x20];
    Struct_1408d3930_p2* procRoot;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3930_p1) == 0x28, "Struct_1408d3930_p1 layout");
}
namespace {
// Struct_1408d3930_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3930_rec {
    unsigned char _pad_0[0x14];
    unsigned int state;                 // 14  src: GUESS (low) (field of CombatPath)
    unsigned int lastState;                 // 18  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408d3930_rec) == 0x20, "Struct_1408d3930_rec layout");
}
namespace {
// Struct_1408d3930_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d3930_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int offset;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3930_entry) == 0x18, "Struct_1408d3930_entry layout");
}
namespace {
// Struct_1408d3930_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d3930_state {
    Struct_1408d3930_rec* path;           // 00  src: GUESS (medium)
    unsigned long long coverSearch;              // 08  src: GUESS (low)
    unsigned long long coverSearchResult;  // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorFindCover::spCoverSearchResult)
    float checkStartTime;                           // 18  src: GUESS (medium)
    float checkDuration;                           // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3930_state) == 0x20, "Struct_1408d3930_state layout");
}
extern "C" Struct_14055f110* ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);
extern "C" char BSTHashMap_Insert_644c0(void* a1, unsigned long long* a2, unsigned* a3);  // 1405644c0
extern "C" char CombatCoverSearchResult_GetResult(char* self, volatile long** refSlot);  // 140814710
extern "C" void CombatBehaviorAccessors_Fail(char* unusedArg, CombatBehaviorThread* a2);  // 1408728f0
extern "C" char CombatBehaviorContextCover_CheckCoverLocation(void* self);  // 1408d3180
extern "C" __int64 sub_1408d7270(void);
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char DAT_1420b9ee8[];
extern "C" __declspec(thread) char* tls_6a0;
namespace {

struct RefObj_1408d3930 {
    void** vt;
    volatile long rc;
};

__forceinline void ReleaseRef(RefObj_1408d3930* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

struct RefGuard {
    RefObj_1408d3930* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            ReleaseRef(p);
        }
    }
};

struct AllocOut {
    void* p;
    unsigned offset;
    unsigned pad;
};

}
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// sub_1408d3420  name: CombatBehaviorFindCover::Enter  // src: LE_MAP (?Enter@CombatBehaviorFindCover@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.2)
// sub_1408d3420: a fighter looks for cover: starts the search, makes the path to what it will find, that keeps away from the enemy, and goes.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatBehaviorFindCover::Enter() {
    SKD_FN(1408d3420);
    RefObj** nodeData /* src: GUESS (medium) */ = (RefObj**)this;
    NodeData* const data = (NodeData*)nodeData;
    const combat::Attacker attacker;
    const combat::Target target;
    float unk1 = 0.0f, unk2 = 0.0f;  // two distances; src: GUESS (low)
    sub_1408f2120(attacker.actor, &unk1, &unk2);
    if (void* const memory = Allocate(0x88)) {
        SearchData searchData(combat::CurrentController(), unk1, unk2);
        refs::Assign(data->search, (NiRefObject*)CombatCoverSearch_ctor(memory, searchData.made));
    } else {
        refs::Assign(data->search, (NiRefObject*)nullptr);
    }
    CombatCoverSearchResult* const result = (CombatCoverSearchResult*)Allocate(sizeof(CombatCoverSearchResult));
    refs::Assign(data->searchResult, result ? (NiRefObject*)CombatCoverSearchResult_ctor(result, data->search) : nullptr);

    const combat::RefPointer search(data->search);
    const float radius = CombatAIFormulas_CalcBlockThreatChance((char*)attacker.actor);  // the name is wrong; src: GUESS (medium)
    CoverPath* const path = MakePath((Actor*)attacker.actor, search.object);
    CombatPath_BuildRequest((long long*)path, nullptr, nullptr, nullptr);
    const int kRun = 3;  // CombatPath::SPEED; src: GUESS (low)
    CombatPath_SetSpeed_d95e0(path, kRun);
    refs::Assign(data->path, (NiRefObject*)path);
    CombatPath_SetSearchRadius(data->path, radius);
    BSPathingRequest* const request = (BSPathingRequest*)((CombatPath*)data->path)->GetRequest();
    const unsigned short kUnk4 = 1 << 4;
    request->searchParameters.flags |= kUnk4;

    const float ownRadius = Actor_GetBoundRadius(target.actor);
    combat::AvoidedPlace place = {target.actor->data.location, 0, 0, ownRadius + fCombatCoverAvoidTargetRadius, FLT_MAX, 0};
    CombatPath_AddPathRecord((char*)data->path, (unsigned*)&place);
    CombatPath_Start((long long*)data->path);
    data->startTime = AITimer_fTimer;
    data->delay = 0.5f;
}

// sub_1408d3930  name: CombatBehaviorFindCover::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorFindCover::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover> jumps to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1408d3930
void CombatBehaviorFindCover::Update() {
    SKD_FN(1408d3930);
    Struct_1408d3930_state* state /* src: GUESS (medium) */ = (Struct_1408d3930_state*)this;
    CombatPath_Update((char*)state->path);

    RefGuard guard;  // src: GUESS (medium)

    if (state->coverSearch != 0) {
        Struct_1408d3930_rec* rec = state->path;  // src: GUESS (low)
        if (rec->lastState == 1) {
            uint32_t status = rec->state;  // src: GUESS (low)
            if (((status - 1) & 0xFFFFFFFD) != 0) {
                if (CombatCoverSearchResult_GetResult((char*)state->coverSearchResult, (volatile long**)&guard.p)) {
                    RefObj_1408d3930* newRef = guard.p;  // src: GUESS (medium)
                    RefObj_1408d3930** slot = (RefObj_1408d3930**)sub_1408d7270();  // src: GUESS (medium)
                    RefObj_1408d3930* oldRef = *slot;  // src: GUESS (medium)
                    if (oldRef != newRef) {
                        if (newRef) {
                            _InterlockedIncrement(&newRef->rc);
                        }
                        *slot = newRef;
                        if (oldRef) {
                            ReleaseRef(oldRef);
                        }
                    }

                    RefObj_1408d3930* ref1 = (RefObj_1408d3930*)state->coverSearch;  // src: GUESS (low)
                    if (ref1) {
                        state->coverSearch = 0;
                        ReleaseRef(ref1);
                    }

                    RefObj_1408d3930* ref2 = (RefObj_1408d3930*)state->coverSearchResult;  // src: GUESS (low)
                    if (ref2) {
                        state->coverSearchResult = 0;
                        ReleaseRef(ref2);
                    }

                    if (state->path->state == 5) {  // src: GUESS (confidence: low) (read off the code: member Struct_1408d3930_rec*)
                        Struct_140882010* tls = (Struct_140882010*)tls_6a0;  // src: GUESS (medium)
                        Struct_1408d3930_p1* tlsRoot = (Struct_1408d3930_p1*)tls->unk158;  // src: GUESS (low)
                        Struct_1408d3930_p2* procRoot = tlsRoot->procRoot;  // src: GUESS (low)
                        Struct_1408d3930* owner = (Struct_1408d3930*)procRoot->blackboard;  // src: GUESS (medium)
                        float threshold = AITimer_fTimer;  // src: GUESS (low)
                        unsigned long long key = (unsigned long long)g_CombatBlackboardKey_AITimeStamp_3;  // src: GUESS (medium)

                        unsigned hash = 0;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash, key);

                        unsigned offset;  // src: GUESS (medium)
                        unsigned found24;  // src: GUESS (low)
                        char* table = (char*)owner->entries;  // src: GUESS (medium)
                        if (table) {
                            unsigned mask = owner->tableCapacity - 1;  // src: GUESS (medium)
                            Struct_1408d3930_entry* entry = &((Struct_1408d3930_entry*)table)[(hash & mask)];  // src: GUESS (medium)
                            if (entry->next != nullptr) {
                                while (true) {
                                    if (entry->key == key) {
                                        offset = entry->offset;
                                        found24 = offset;
                                        goto found;
                                    }
                                    entry = (Struct_1408d3930_entry*)entry->next;
                                    if ((char*)entry == (char*)owner->chainEnd) {
                                        break;
                                    }
                                }
                            }
                        }

                        {
                            AllocOut out;  // src: GUESS (medium)
                            ByteBuffer_ReserveAdvance(&owner->valueBuffer, (void**)&out, 4);
                            offset = out.offset;
                            *(uint32_t*)((char*)owner->valueBuffer + offset) = 0xFF7FFFFFu;
                            found24 = offset;
                            u64 k = key;  // src: GUESS (low)
                            BSTHashMap_Insert_644c0(((Struct_1408d3930_owner*)owner)->offsetMap, &k, &found24);
                        }

                    found:
                        *(float*)((char*)owner->valueBuffer + offset) = threshold;
                    }
                }
            }
        }
    }

    uint32_t kind = state->path->state;  // src: GUESS (medium)
    if (kind == 5) {
        Struct_140882010* thread = (Struct_140882010*)tls_6a0;  // src: GUESS (medium)
        ((void (*)(char* a, char* b))CombatBehaviorThread_SetStatus)((char*)thread, (char*)1);
        ((void (*)(char* a))CombatBehaviorThread_Ascend)((char*)thread);
    } else if (kind - 1 <= 2) {
        if (AITimer_fTimer - state->checkStartTime > state->checkDuration) {
            void* handle = (void*)sub_1408d7270();  // src: GUESS (low)
            if (!CombatBehaviorContextCover_CheckCoverLocation(handle)) {
                CombatBehaviorAccessors_Fail(nullptr, nullptr);
            }
            state->checkStartTime = AITimer_fTimer;
            *(uint32_t*)&state->checkDuration = 0x3E800000u;
        }
    } else {
        ((void (*)(char* a))CombatBehaviorThread_Ascend)(tls_6a0);
    }
}

// sub_1408d3bf0  name: CombatBehaviorFindCover::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorFindCover@@QBEXPAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 3.2 above the next one)
// sub_1408d3bf0: calls sub_140854fa0 on three pointer fields of a1, then tail-calls sub_140736e90 on a1+0x18.
void CombatBehaviorFindCover::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d3bf0);
    CombatBehaviorFindCover* self /* src: GUESS (medium) */ = (CombatBehaviorFindCover*)this;
    CombatObject_Save(stream, self->unk00);
    CombatObject_Save(stream, self->unk08);
    CombatObject_Save(stream, self->unk10);
    AITimer_SaveGame(&self->unk18, stream);
}
