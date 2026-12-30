// CombatPathingRequestMultiGoal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequestMultiGoal.h
#include "types/CombatPathBuilderStandard.h"
#include "types/Struct_1408df2b0.h"
#include "types/Struct_1408e5530.h"
#include "types/Struct_1411b8320.h"
#include "types/CombatNavmeshSearch.h"
#include "types/AStarSearch.h"
#include "types/CombatPathingRequestMultiGoal.h"
#include <stdint.h>
#include <string.h>
#include "types/BSPathingRequest.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathingRequest.h"
#include <stddef.h>
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408e5be0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e5be0_entry {
    unsigned char _pad_0[0x30];
    unsigned char radius[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char cost[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e5be0_entry) == 0x40, "Struct_1408e5be0_entry layout");
}

namespace {
// Struct_1408e5830_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e5830_data_el {
    unsigned char navmesh[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1408e5830_data_el) == 0x18, "Struct_1408e5830_data_el layout");
}

namespace {
// Struct_1408e5a10_apRequest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e5a10_apRequest {
    unsigned char _pad_0[0x100];
    int actorHandle;                         // 100  src: GUESS (low) (field of CombatPathingRequestMultiGoal)
    int flags;                         // 104  src: GUESS (low) (field of CombatPathingRequestMultiGoal)
    int searchRadius;                         // 108  src: GUESS (low) (field of CombatPathingRequestMultiGoal)
    unsigned char _pad_10C[0x4];
    void* updatingPath;  // 110  src: GUESS (low) (field of CombatPathingRequestMultiGoal)
};
static_assert(sizeof(Struct_1408e5a10_apRequest) == 0x118, "Struct_1408e5a10_apRequest layout");
}

namespace {
struct Struct_1408ef250_d;
}
namespace {
struct Struct_1408ef250_e;
}
namespace {
// Struct_1408ef250_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ef250_src {
    unsigned char _pad_0[0x118];
    Struct_1408ef250_d* goals;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x8];
    unsigned int goalCount;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
    Struct_1408ef250_e* goalLocations;  // 130  src: GUESS (medium)
    unsigned char _pad_138[0x8];
    unsigned int goalLocationCount;  // 140  src: GUESS (medium)
    unsigned char _pad_144[0x4];
    unsigned int chosenGoal;  // 148  src: GUESS (low) (field of CombatPathingRequestMultiGoal)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1408ef250_src) == 0x150, "Struct_1408ef250_src layout");
}

namespace {
// Struct_1408ef250_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ef250_dst {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int locationX;                 // 10  src: GUESS (low)
    unsigned int locationY;                 // 14  src: GUESS (low)
    unsigned int locationZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x14];
    unsigned int goalRadius;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_1408ef250_dst) == 0x3C, "Struct_1408ef250_dst layout");
}

namespace {
// Struct_1408ef250_d: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408ef250_d {
    unsigned char _pad_0[0x30];
    unsigned int goalRadius;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408ef250_d) == 0x40, "Struct_1408ef250_d layout");
}

namespace {
// Struct_1408ef250_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408ef250_e {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int locationX;                 // 10  src: GUESS (low)
    unsigned int locationY;                 // 14  src: GUESS (low)
    unsigned int locationZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408ef250_e) == 0x20, "Struct_1408ef250_e layout");
}

namespace {
// Struct_1408e5530_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e5530_elem {
    unsigned char _pad_0[0x30];
    float radius;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408e5530_elem) == 0x38, "Struct_1408e5530_elem layout");
}

namespace {
// Struct_1408e5830_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e5830_candidate {
    long long navmesh;                    // 00  src: GUESS (medium)
    short triangleIndex;                        // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float locationX;                        // 10  src: GUESS (medium)
    float locationY;                        // 14  src: GUESS (medium)
    float locationZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408e5830_candidate) == 0x20, "Struct_1408e5830_candidate layout");
}
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void EmptyFunction_ea490();  // 1404ea490
extern "C" int GetCombatPathingGoalPolicyLocation(void);  // 1408e7b40
extern "C" bool BSTArrayHeapAllocator_Allocate(clib::BSTArray<void>* arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(clib::BSTArray<void>* arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" void CombatPathingRequestMultiGoal_ResetEntryRange(void* arr, unsigned start, unsigned count);  // 1408e78d0
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool CombatPathBuilder_FindCloseLocation(uint64_t self, void* target, float radius, void* a4);  // 1408df2b0
namespace {
struct Entry32 {
    uint64_t unk00;
    uint16_t unk08;
    uint16_t pad0A[3];
    float unk10;
    float unk14;
    float unk18;
    uint32_t pad1C;
};

struct TempObj {
    char data[0x48];
    __forceinline TempObj() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~TempObj() { BSPathingLocation_dtor_b6ab0(this); }
};
}
struct Rec;
namespace {
struct OutRec {
    long long q;
    short w;
    int unk0c;
    int d;
};  // d at +0x10: sub_1411e0100 writes it there
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" void ReverseArray32ByteElements(char* p);  // 1408e7200
extern "C" void sub_1408e71a0(char* p);
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long CopyRecordArray(long long dst, long long src);  // 1408e6ab0
extern "C" char* PathingStreamSaveGame_ctor(char* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** guardV /* src: GUESS (low) */);  // 1407ac2b0
extern "C" void BSPathingLocation_Write(void* entry /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */);  // 1411b8320
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */);  // 140639cd0
namespace {
struct Guard {
    void* v[3];
    Guard(char* src /* src: GUESS (low) */) { PathingStreamSaveGame_ctor((char*)v, src); }
    ~Guard() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void BSTArray_SetSize_e8a90(void* a, unsigned n);  // 1408e8a90
extern "C" void BSPathingLocation_Read(void* a, void* b);  // 1411b81e0
namespace {
struct Scope {
    void* v[6];
    Scope(void* loadBuffer /* src: GUESS (medium) */) { PathingStreamLoadGame_ctor((char*)v, (char*)loadBuffer); }
    ~Scope() { PathingStreamLoadGame_dtor(v); }
};
}
extern "C" char DAT_141954488[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void CombatPathingRequestMultiGoal_dtor(void* p);  // 1408e73c0
struct IAllocatorFunctor;
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_141968968[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor {
    void** vt;
    char* arr;
    AllocFunctor(void** v, char* a) : vt(v), arr(a) {}
    ~AllocFunctor() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
namespace {
// Struct_1408e6c60_source: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e6c60_source {
    unsigned char _pad_0[0x104];
    unsigned char flags;  // 104  src: GUESS (low) (field of CombatPathingRequestMultiGoal)
};
static_assert(sizeof(Struct_1408e6c60_source) == 0x105, "Struct_1408e6c60_source layout");
}
namespace {
// Struct_1408e6c60_refC: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e6c60_refC {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e6c60_refC) == 0x10, "Struct_1408e6c60_refC layout");
}
// Opaque_1408e6c60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e6c60_ctx;
namespace {
// Struct_1408e6c60_releaseTmp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e6c60_releaseTmp {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0xF8];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x3];
};
static_assert(sizeof(Struct_1408e6c60_releaseTmp) == 0x108, "Struct_1408e6c60_releaseTmp layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
struct CombatPathBuilderStandard;
extern "C" char DAT_141969110[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPathBuilderOpen_ctor(void* self, void* refs, void* a2);  // 1408e1620
extern "C" int DAT_143255910;
extern "C" int DAT_14325590c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1419690a0[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

// sub_1408e54f0  name: CombatPathingRequestMultiGoal::SetupSearch  // src: LE_MAP (?SetupSearch@CombatPathingRequestMultiGoal@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x7 of CombatPathingRequestMultiGoal)
// sub_1408e54f0: if (!(a1->flags104 & 1)) { r = a2->vfunc[0x38](a2, sub_140861130()); r->b8 = 1; } return true;
bool CombatPathingRequestMultiGoal::SetupSearch(void* apSearch /* name src: FO4_PDB */) {
    SKD_FN(1408e54f0);
    // flag byte at 0x104 (unk104); read as a byte to keep the exact test
    if (!(*((unsigned char*)(&this->flags)) & 1)) {
        unsigned movementType = CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (low)
        char* entry = (*(char* (**)(void*, unsigned))(*(char**)apSearch + 0x38))(apSearch, movementType);  // src: GUESS (low)
        entry[8] = 1;
    }
    return true;
}

// sub_1408e5530  name: CombatPathingRequestMultiGoal::StartSearch  // src: LE_MAP (?StartSearch@CombatPathingRequestMultiGoal@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x8 of CombatPathingRequestMultiGoal)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e5530: resets target state, resizes the 32-byte entry array at +0x130, and populates entries from +0x118
bool CombatPathingRequestMultiGoal::StartSearch(AStarSearch* apSearch /* name src: FO4_PDB */) {
    AStarSearch* state = apSearch;
    SKD_FN(1408e5530);
    if ((*reinterpret_cast<uint8_t*>((uintptr_t)this + 0x104) & 1) == 0) {
        uint64_t vtbl = *(uint64_t*)state;
        int idx = GetCombatPathingGoalPolicyLocation();
        Entry32* dst = reinterpret_cast<Entry32*>(
            (*reinterpret_cast<void*(__fastcall**)(uint64_t*, int)>(vtbl + 0x30))((uint64_t*)state, idx));
        Struct_1408e5530* src = (Struct_1408e5530*)state->startAStarNode;
        dst->unk00 = src->unk08;
        dst->unk08 = src->unk10;
        *reinterpret_cast<uint32_t*>(&dst->unk10) = src->unk18;
        *reinterpret_cast<uint32_t*>(&dst->unk14) = src->unk1C;
        *reinterpret_cast<uint32_t*>(&dst->unk18) = src->unk20;

        uintptr_t p = state->nodeMapEntries;
        uint32_t zero = 0;
        uint32_t count;
        if (p) {
            count = state->nodeMapCapacity;
            if (count) {
                do {
                    --count;
                    if (*reinterpret_cast<uint64_t*>(p + 0x10) != 0) {
                        reinterpret_cast<void(__fastcall*)(void*, void*)>(EmptyFunction_ea490)(
                            reinterpret_cast<void*>(p), reinterpret_cast<void*>(p + 0x8));
                        *reinterpret_cast<uint64_t*>(p + 0x10) = 0;
                    }
                    p += 0x18;
                } while (count);
                count = state->nodeMapCapacity;
            }
        } else {
            state->nodeMapCapacity = 0;
            count = 0;
        }
        state->nodeMapFree = count;
        state->nodeMapGood = count;
        memset(reinterpret_cast<char*>(state) + 0x78, 0, 0xA0);
        state->bestNodeSoFar = 0;
        state->lastSearchedNode = 0;
        state->startAStarNode = 0;

        *reinterpret_cast<uint32_t*>((uintptr_t)this + 0x8C) = 0x7F7FFFFF;
        this->chosenGoal = 0xFFFFFFFF;

        uint32_t want = this->goalArray.size;
        clib::BSTArray<void>* arr = &this->goalLocationArray;  // src: GUESS (confidence: medium) (read off the code: arr -> clib::BSTArray<void>)
        if (want != 0) {
            uint32_t curSize = this->goalLocationArray.size;
            if (want != curSize) {
                uint32_t cap = *reinterpret_cast<uint32_t*>((uintptr_t)this + 0x138);
                if (want > cap) {
                    bool ok;
                    if (cap == 0) {
                        ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x20);
                    } else {
                        ok = BSTArrayHeapAllocator_Reallocate(arr, want, curSize, 0, 0, 0x20);
                    }
                    if (ok) {
                        uint32_t oldSize = this->goalLocationArray.size;
                        CombatPathingRequestMultiGoal_ResetEntryRange(arr, oldSize, want - oldSize);
                        this->goalLocationArray.size = want;
                    }
                } else {
                    if (want >= curSize) {
                        uint32_t diff = want - curSize;
                        u64 off = (static_cast<uintptr_t>(curSize) << 5) + 0x18;
                        if (diff != 0) {
                            char* ptr = static_cast<char*>(*(void**)arr) + off;
                            do {
                                *reinterpret_cast<uint64_t*>(ptr - 0x8) = 0;
                                *reinterpret_cast<uint32_t*>(ptr) = zero;
                                ptr += 0x20;
                                --diff;
                            } while (diff != 0);
                        }
                    }
                    this->goalLocationArray.size = want;
                }
            } else {
                this->goalLocationArray.size = want;
            }
        } else {
            this->goalLocationArray.size = want;
        }

        if (this->goalArray.size > 0) {
            uint32_t i = zero;
            do {
                Entry32 item;
                *reinterpret_cast<uint64_t*>(&item.unk10) = 0;
                item.unk18 = 0.0f;

                uintptr_t offset = static_cast<uintptr_t>(i) << 6;
                Struct_1408e5530_elem* elem = (Struct_1408e5530_elem*)(*reinterpret_cast<char**>((void**)&this->goalArray) + offset);
                if (elem->radius >= 0.0f) {
                    if (reinterpret_cast<bool(__fastcall*)(char*)>(BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)elem) &&
                        BSPathingLocation_GetFastNavMeshTriLocation(reinterpret_cast<unsigned*>(*reinterpret_cast<char**>((void**)&this->goalArray) + offset),
                                                                    reinterpret_cast<long long*>(&item))) {
                        float goalCost = *reinterpret_cast<float*>(*reinterpret_cast<char**>((void**)&this->goalArray) + offset + 0x38);
                        (*reinterpret_cast<void(__fastcall**)(uint64_t*, Entry32*, float)>(*(uint64_t*)state + 0x18))((uint64_t*)state, &item, goalCost);
                    } else {
                        TempObj tmp;
                        Struct_1408df2b0* elem2 = (Struct_1408df2b0*)(*reinterpret_cast<char**>((void**)&this->goalArray) + offset);
                        if (CombatPathBuilder_FindCloseLocation(((uint64_t*)state)[0x2C], elem2, elem2->unk30, &tmp) &&
                            BSPathingLocation_GetFastNavMeshTriLocation(reinterpret_cast<unsigned*>(&tmp), reinterpret_cast<long long*>(&item))) {
                            float goalCost = *reinterpret_cast<float*>(*reinterpret_cast<char**>((void**)&this->goalArray) + offset + 0x38);
                            (*reinterpret_cast<void(__fastcall**)(uint64_t*, Entry32*, float)>(*(uint64_t*)state + 0x18))((uint64_t*)state, &item, goalCost);
                        }
                    }
                }

                Entry32* out = reinterpret_cast<Entry32*>(static_cast<char*>(*(void**)arr) + (static_cast<uintptr_t>(i) << 5));
                out->unk00 = item.unk00;
                out->unk08 = item.unk08;
                out->unk10 = item.unk10;
                out->unk14 = item.unk14;
                out->unk18 = item.unk18;
                ++i;
            } while (i < this->goalArray.size);
        }
    }
    return state->startAStarNode != 0;
}

// sub_1408e5830  name: CombatPathingRequestMultiGoal::FinishSearch  // src: LE_MAP (?FinishSearch@CombatPathingRequestMultiGoal@@UAE_NPAVCombatNavmeshSearch@@@Z, matched by vtable slot 0x9 of CombatPathingRequestMultiGoal)
// sub_1408e5830: init/refresh of cached record table; returns 1 (bool-like char).
char CombatPathingRequestMultiGoal::RefreshCachedGoal(CombatNavmeshSearch* apSearch /* name src: FO4_PDB */) {
    CombatNavmeshSearch* cache = apSearch;
    SKD_FN(1408e5830);
    if ((*(unsigned char*)&this->flags & 1) == 0) {
        ReverseArray32ByteElements((char*)&cache->nodeArray);
        sub_1408e71a0((char*)&cache->linkArray);
        OutRec outRec;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (low)
        while (i < cache->linkArray.size) {
            u64 r = 3ULL * i;  // src: GUESS (low)
            BSNavmesh_GetMatchingEdge_e0100((char*)((Struct_1408e5830_data_el*)cache->linkArray.data)[i].navmesh, (char*)&outRec);
            i++;
            char* base = (char*)cache->linkArray.data;  // src: GUESS (medium)
            *(long long*)(base + 8ULL * r) = outRec.q;
            *(short*)(base + 8ULL * r + 8) = outRec.w;
            *(int*)(base + 8ULL * r + 0x10) = outRec.d;
        }
        unsigned recCount = cache->nodeArraySize;  // src: GUESS (medium)
        if (recCount) {
            unsigned goalCount = this->goalLocationArray.size;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (low)
            Struct_1408e5830_candidate* lastRec = &((Struct_1408e5830_candidate*)cache->nodeArrayData)[recCount - 1];  // src: GUESS (medium)
            unsigned matchIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
            while (j < goalCount) {
                unsigned curIndex = j;  // src: GUESS (low)
                if (matchIndex != 0xFFFFFFFFu)
                    break;
                Struct_1408e5830_candidate* candidate = (Struct_1408e5830_candidate*)((char*)(*(void**)&this->goalLocationArray) + 0x20ULL * j);  // src: GUESS (medium)
                bool same = candidate->navmesh == lastRec->navmesh  // src: GUESS (medium)
                            && candidate->triangleIndex == lastRec->triangleIndex && lastRec->locationX == candidate->locationX && lastRec->locationY == candidate->locationY && lastRec->locationZ == candidate->locationZ;
                ++j;
                matchIndex = curIndex;
                if (!same)
                    matchIndex = 0xFFFFFFFFu;
            }
            this->chosenGoal = matchIndex;
            if (matchIndex != 0xFFFFFFFFu) {
                unsigned char savedClient = this->goal.location.clientData;  // src: GUESS (medium)
                BSPathingLocation_assign((Rec*)&this->goal.location.location.x,
                                         (const Rec*)((char*)(*(void**)&this->goalArray) + ((unsigned long long)matchIndex << 6)));  // src: GUESS (confidence: medium) (read off the code: member none)
                this->goal.location.clientData = savedClient;
                float radius = *(float*)(((unsigned long long)this->chosenGoal << 6)  // src: GUESS (medium)
                                         + (char*)(*(void**)&this->goalArray) + 0x30);
                if (radius <= 0.0f) {
                    unsigned fb = 0x7F7FFFFFu;  // src: GUESS (low)
                    radius = *(float*)&fb;
                }
                this->goal.goalRadius = radius;
            }
        }
        if (*(void**)&this->goalLocationArray) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->goalLocationArray);
            this->goalLocationArray.size = 0;
        }
    }
    return 1;
}

namespace {
// the shared path of the request: assignment reads the source's reference first, then releases the old one
struct SharedPathRef1408e5a10 {
    volatile long* ptr;
    SharedPathRef1408e5a10& operator=(const SharedPathRef1408e5a10& other) {
        volatile long* incoming = other.ptr;
        volatile long* old = ptr;
        if (incoming != old) {
            if (incoming)
                _InterlockedIncrement(incoming);
            ptr = incoming;
            if (old && _InterlockedExchangeAdd(old, -1) == 1) {
                BSPathingSolution_dtor((char*)old);  // PathingTaskData::Clear
                operator_delete_sized((void*)old, 0xb0);
            }
        }
        return *this;
    }
};
}

// sub_1408e5a10  name: CombatPathingRequestMultiGoal::CopyTo  // src: LE_MAP (?CopyTo@CombatPathingRequestMultiGoal@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of CombatPathingRequestMultiGoal)
// body: MUDCRAB (skyrim/ai/combat/CombatPathingRequestMultiGoal_8e5a10.cpp)
long long CombatPathingRequestMultiGoal::CopyTo(long long apRequest /* name src: FO4_PDB */) {
    SKD_FN(1408e5a10);
    this->BSPathingRequest::CopyTo((BSPathingRequest*)apRequest);
    ((Struct_1408e5a10_apRequest*)apRequest)->actorHandle = this->actorHandle;
    ((Struct_1408e5a10_apRequest*)apRequest)->flags = this->flags;
    ((Struct_1408e5a10_apRequest*)apRequest)->searchRadius = this->searchRadius;
    *(SharedPathRef1408e5a10*)&((Struct_1408e5a10_apRequest*)apRequest)->updatingPath = *(const SharedPathRef1408e5a10*)&this->updatingPath;
    return CopyRecordArray((long long)this + 0x118, apRequest + 0x118);  // CopyRecordArray
}

// sub_1408e5ad0  name: CombatPathingRequestMultiGoal::SaveGame  // src: LE_MAP (?SaveGame@CombatPathingRequestMultiGoal@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of CombatPathingRequestMultiGoal)
// sub_1408e5ad0: serialize a1's entry table into a2 via a temp guard (EH-framed).
void CombatPathingRequestMultiGoal::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408e5ad0);
    this->CombatPathingRequest::SaveGame(apSaveGameBuffer);
    Guard guard((char*)apSaveGameBuffer);  // src: GUESS (high) RAII temp, dtor runs sub_1407ac2b0
    unsigned entryCount;  // src: GUESS (medium) count read from unk128
    if ((&this->goalArray) == nullptr)
        entryCount = 0;
    else
        entryCount = this->goalArray.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(apSaveGameBuffer, entryCount);
    if (entryCount) {
        size_t offset = 0;  // src: GUESS (medium) byte offset into entry table
        size_t remaining = entryCount;  // src: GUESS (medium) entries left
        do {
            Struct_1411b8320* entry = (Struct_1411b8320*)((char*)(*(void**)&this->goalArray) + offset);  // src: GUESS (medium) current 0x40-byte entry
            BSPathingLocation_Write(entry, guard.v);
            apSaveGameBuffer->SaveDataEndian(&entry->message, 4);
            apSaveGameBuffer->SaveDataEndian(&entry->unk38, 4);
            offset += 0x40;
            --remaining;
        } while (remaining != 0);
    }
    apSaveGameBuffer->SaveDataEndian(&this->chosenGoal, 4);
}

// sub_1408e5be0  name: CombatPathingRequestMultiGoal::LoadGame  // src: LE_MAP (?LoadGame@CombatPathingRequestMultiGoal@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of CombatPathingRequestMultiGoal)
// sub_1408e5be0: init per-entry records at this+0x118 from a2 via helper calls, then emit the tail field at this+0x148.
void CombatPathingRequestMultiGoal::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408e5be0);
    this->CombatPathingRequest::LoadGame(apLoadGameBuffer);  // base CombatPathingRequest::LoadGame
    Scope scope((void*)apLoadGameBuffer);  // src: GUESS (medium) RAII guard over the load buffer
    unsigned count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (medium) entry count read from the buffer
    BSTArray_SetSize_e8a90(&this->goalArray, count);  // BSTArray::Resize for the entry array
    if (count) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium) byte offset into the 0x40-byte entry array
        unsigned remaining = count;  // src: GUESS (medium) loop counter
        do {
            Struct_1408e5be0_entry* entry = (Struct_1408e5be0_entry*)((char*)(*(void**)&this->goalArray) + byteOffset);  // src: GUESS (medium) current entry record
            BSPathingLocation_Read(entry, scope.v);  // RefHandleSaveData::Load
            apLoadGameBuffer->LoadDataEndian(&entry->radius, 4);  // BGSLoadGameBuffer::LoadDataEndian
            apLoadGameBuffer->LoadDataEndian(&entry->cost, 4);  // BGSLoadGameBuffer::LoadDataEndian
            byteOffset += 0x40;
            --remaining;
        } while (remaining);
    }
    apLoadGameBuffer->LoadDataEndian(&this->chosenGoal, 4);  // BGSLoadGameBuffer::LoadDataEndian for tail field
}

// sub_1408e69d0  name: CombatPathingRequestMultiGoal::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathingRequestMultiGoal@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathingRequestMultiGoal)
// sub_1408e69d0: CombatPathingRequest scalar/base dtor body (vtable store, member teardown, optional sized delete).
CombatPathingRequestMultiGoal* CombatPathingRequestMultiGoal::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) (bit 0 gates the sized delete) */) {
    SKD_FN(1408e69d0);
    char* scratchSlot;  // src: GUESS (low)
    if (*(void**)&this->goalLocationArray) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->goalLocationArray);
        scratchSlot = (char*)&this->goalLocationArray.size;
        this->goalLocationArray.size = 0;
    } else {
        scratchSlot = (char*)&this->goalLocationArray.size;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    CombatPathingRequestMultiGoal_dtor(&this->goalArray);
    // vtable store for the CombatPathingRequest base
    *(void**)this = CombatPathingRequest_vftable;
    volatile long* refCounter = (volatile long*)this->updatingPath;  // src: GUESS (medium) (interlocked decrement target)
    if (refCounter && _InterlockedExchangeAdd(refCounter, -1) == 1) {
        BSPathingSolution_dtor((char*)refCounter);
        operator_delete_sized((void*)refCounter, 0xb0);
    }
    PathingRequest_dtor((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x150);
    return this;
}

// sub_1408ef250  name: CombatPathingRequestMultiGoal::CopyFrom  // src: GUESS (confidence: medium) (copies two arrays from src, returns self)
// Copies CombatPathingRequestMultiGoal state (two BSTArrays) from src into self and returns self.
CombatPathingRequestMultiGoal* CombatPathingRequestMultiGoal::CopyFrom(char* src /* src: GUESS (high) */) {
    SKD_FN(1408ef250);
    this->Construct_140887c50((CombatPathingRequest*)src);  // src: GUESS (low)
    *(void**)this = CombatPathingRequestMultiGoal_vftable;

    BSTArrayHeapAllocator_ctor((char*)&this->goalArray);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&this->goalArray.size);  // src: GUESS (low)
    {
        AllocFunctor f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&this->goalArray);  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&this->goalArray.size, (void***)&f, ((Struct_1408ef250_src*)src)->goalCount, 0x40);  // src: GUESS (low)
    }

    unsigned cnt = ((Struct_1408ef250_src*)src)->goalCount;  // src: GUESS (medium) count of 0x40-byte entries
    if (cnt) {
        Struct_1408ef250_d* d = ((Struct_1408ef250_src*)src)->goals;  // src: GUESS (medium) source entry cursor
        char* end = (char*)d + ((unsigned long long)cnt << 6);  // src: GUESS (medium) end of source entries
        if ((char*)d != end) {
            for (; (char*)d != end; ++d) {
                unsigned idx;  // src: GUESS (medium) allocated slot index
                {
                    AllocFunctor g((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&this->goalArray);  // src: GUESS (low)
                    idx = BSTArrayBase_AddUninitialized(&this->goalArray.size, (IAllocatorFunctor*)&g,  // src: GUESS (low)
                                                        this->goalArray.capacity, 0x40);
                }
                if (idx != 0xFFFFFFFFu) {
                    Struct_1408ef250_dst* dst = (Struct_1408ef250_dst*)((char*)(*(void**)&this->goalArray) + ((unsigned long long)idx << 6));  // src: GUESS (medium) destination entry
                    BSPathingLocation_ctor_b6600(dst, d);
                    dst->goalRadius = d->goalRadius;
                    dst->unk38 = d->unk38;
                }
            }
        }
    }

    BSTArrayHeapAllocator_ctor((char*)&this->goalLocationArray);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&this->goalLocationArray.size);  // src: GUESS (low)
    {
        AllocFunctor f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&this->goalLocationArray);  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&this->goalLocationArray.size, (void***)&f, ((Struct_1408ef250_src*)src)->goalLocationCount, 0x20);  // src: GUESS (low)
    }

    unsigned cnt2 = ((Struct_1408ef250_src*)src)->goalLocationCount;  // src: GUESS (medium) count of 0x20-byte entries
    if (cnt2) {
        Struct_1408ef250_e* e = ((Struct_1408ef250_src*)src)->goalLocations;  // src: GUESS (medium) source entry cursor
        char* end2 = (char*)e + ((unsigned long long)cnt2 << 5);  // src: GUESS (medium) end of source entries
        if ((char*)e != end2) {
            do {
                unsigned idx;  // src: GUESS (medium) allocated slot index
                {
                    AllocFunctor h((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&this->goalLocationArray);  // src: GUESS (low)
                    idx = BSTArrayBase_AddUninitialized(&this->goalLocationArray.size, (IAllocatorFunctor*)&h,  // src: GUESS (low)
                                                        this->goalLocationArray.capacity, 0x20);
                }
                if (idx != 0xFFFFFFFFu) {
                    Struct_1408ef250_dst* dst = (Struct_1408ef250_dst*)((char*)(*(void**)&this->goalLocationArray) + ((unsigned long long)idx << 5));  // src: GUESS (medium) destination entry
                    *(unsigned long long*)dst = *(unsigned long long*)e;
                    dst->triangleIndex = e->triangleIndex;
                    dst->locationX = e->locationX;
                    dst->locationY = e->locationY;
                    dst->locationZ = e->locationZ;
                }
                ++e;
            } while ((char*)e != end2);
        }
    }

    this->chosenGoal = ((Struct_1408ef250_src*)src)->chosenGoal;
    return this;  // src: GUESS (low)
}

// sub_1408e6c60  name: CombatPathingRequestMultiGoal::CreateBuilder  // src: LE_MAP (?CreateBuilder@CombatPathingRequestMultiGoal@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of CombatPathingRequestMultiGoal)
// sub_1408e6c60: cloned from sub_1408d5df0 (same instruction shape; address references re-pointed by shapeclone.py)
CombatPathBuilderT* CombatPathingRequestMultiGoal::CreateBuilder(void* arspSolution__p) {
    SKD_FN(1408e6c60);
    PathingRequest* source /* src: GUESS (medium) */ = this;
    Opaque_1408e6c60_ctx* arspSolution /* name src: FO4_PDB */ = (Opaque_1408e6c60_ctx*)arspSolution__p;
    int pendingReleases = 0;  // src: GUESS (medium) (bitmask of ref slots still owed a release)
    void* builder;  // src: GUESS (medium)
    long long refA = 0, refB = 0;  // src: GUESS (low)
    long long refC = 0, refD = 0;  // src: GUESS (low)
    Struct_1408e6c60_releaseTmp* releaseTmp;  // src: GUESS (low)
    Struct_1408e6c60_releaseTmp* releaseTmp2;  // src: GUESS (low)

    if (((((Struct_1408e6c60_source*)source)->flags) & 1) != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);  // src: GUESS (low)
        if (builder) {
            refD = (long long)source;
            _InterlockedIncrement((volatile long*)&source->_refCount);
            refC = (long long)source;
            _InterlockedIncrement((volatile long*)&source->_refCount);
            pendingReleases = 3;
            ((CombatPathBuilderStandard*)builder)->Construct(&refC, (volatile long**)arspSolution);
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            builder = 0;
        }
        if ((pendingReleases & 2) != 0) {
            pendingReleases &= ~2;
            releaseTmp = (Struct_1408e6c60_releaseTmp*)refC;
            if (refC) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408e6c60_refC*)refC)->refCount, -1) == 1)
                    ((PolymorphicObject*)releaseTmp)->DeletingDtor(1);
            }
        }
        if ((pendingReleases & 1) != 0 && refD &&
            _InterlockedExchangeAdd((volatile long*)((Struct_1408e6c60_refC*)refD)->refCount, -1) == 1) {
            releaseTmp2 = (Struct_1408e6c60_releaseTmp*)refD;
            ((PolymorphicObject*)releaseTmp2)->DeletingDtor(1);
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (low)
        if (builder) {
            refB = (long long)source;
            _InterlockedIncrement((volatile long*)&source->_refCount);
            refA = (long long)source;
            _InterlockedIncrement((volatile long*)&source->_refCount);
            pendingReleases = 0xC;
            CombatPathBuilderOpen_ctor(builder, &refA, arspSolution);  // src: GUESS (low)
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyLocation_CombatPathin_vftable;
        } else {
            builder = 0;
        }
        if ((pendingReleases & 8) != 0) {
            pendingReleases &= ~8;
            releaseTmp = (Struct_1408e6c60_releaseTmp*)refA;
            if (refA) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408e6c60_refC*)refA)->refCount, -1) == 1)
                    ((PolymorphicObject*)releaseTmp)->DeletingDtor(1);
            }
        }
        if ((pendingReleases & 4) != 0 && refB &&
            _InterlockedExchangeAdd((volatile long*)((Struct_1408e6c60_refC*)refB)->refCount, -1) == 1) {
            releaseTmp2 = (Struct_1408e6c60_releaseTmp*)refB;
            ((PolymorphicObject*)releaseTmp2)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}

// sub_1408e7c60  name: CombatPathingRequestMultiGoal::GetType  // src: LE_MAP (?GetType@CombatPathingRequestMultiGoal@@UBEIXZ, matched by vtable slot 0x1 of CombatPathingRequestMultiGoal)
// static
int CombatPathingRequestMultiGoal::GetType_1408e7c60() {
    SKD_FN(1408e7c60);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
        int threadGen = tlsBase->initThreadEpoch;  // src: GUESS (low)
        if (CombatPathUtilities_GetGoalIndex_guard <= threadGen)
            return CombatPathUtilities_GetGoalIndex_static_int;
        crt_Init_thread_header(&CombatPathUtilities_GetGoalIndex_guard);
        if (CombatPathUtilities_GetGoalIndex_guard != -1)
            return CombatPathUtilities_GetGoalIndex_static_int;
        unsigned cachedValue = 0;  // src: GUESS (medium)
        // sub_140ce2240 is BSCRC32::Calculate: hashes the fixed key string into the cached value.
        BSCRC32_GenerateCRC_e2240(&cachedValue, str_CombatPathingRequestMultiGoal, 0);
        CombatPathUtilities_GetGoalIndex_static_int = cachedValue;
        crt_Init_thread_footer(&CombatPathUtilities_GetGoalIndex_guard);
        return CombatPathUtilities_GetGoalIndex_static_int;
    } catch (...) {
        throw;
    }
}

// sub_1408e73c0  name: CombatPathingRequestMultiGoal::~CombatPathingRequestMultiGoal  // src: FO4_PDB (??1CombatPathingRequestMultiGoal@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 4.1)
// sub_1408e73c0: release a buffer of 0x40-byte elements at a1[0] (count at +0x10), then tail-call sub_140ce0f30.
long long CombatPathingRequestMultiGoal::Destruct_1408e73c0() {
    SKD_FN(1408e73c0);
    clib::BSTArray<void>* array /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    char* elements = (char*)array->data;  // src: GUESS (medium) element buffer, 0x40-byte stride
    unsigned int* count = &array->size;  // src: GUESS (medium) element count at +0x10
    if (elements) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                BSPathingLocation_dtor_b6ab0(elements);
                elements += 0x40;
                --remaining;
            } while (remaining);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(array);
        *count = 0;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(count);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
