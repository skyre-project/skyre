// CombatPathingGoalPolicySearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicySearch.h
#include "types/CombatPathingGoalPolicySearch.h"
#include "types/NiRefObject.h"
#include "types/NavMeshSearchLOSContext.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/MemoryManager.h"
#include "types/Struct_1408c98c0.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/BSPathingLOSGridMap.h"
#include "types/Struct_1408ce460.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1408c9bc0_unk38_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c9bc0_unk38_2 {
    unsigned char _pad_0[0x70];
    unsigned char refCount[0x8];  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_1408c9bc0_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c9bc0_unk38 {
    unsigned char _pad_0[0x70];
    unsigned char refCount[0x8];  // 70  src: GUESS (medium)
};
}
namespace {
struct Struct_1408c98c0_owned;
}
namespace {
// Struct_1408c98c0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c98c0_resolved {
    unsigned char _pad_0[0x160];
    Struct_1408c98c0_owned* combatController;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c98c0_resolved) == 0x168, "Struct_1408c98c0_resolved layout");
}
namespace {
// Struct_1408c98c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c98c0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c98c0_unk20) == 0x10, "Struct_1408c98c0_unk20 layout");
}
namespace {
// Struct_1408c98c0_created: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c98c0_created {
    unsigned char _pad_0[0x70];
    unsigned char refCount[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c98c0_created) == 0x78, "Struct_1408c98c0_created layout");
}
namespace {
// Struct_1408c98c0_owned_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408c98c0_owned::unk00; class not known)
struct Struct_1408c98c0_owned_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c98c0_owned_unk00) == 0xE8, "Struct_1408c98c0_owned_unk00 layout");
}
namespace {
// Struct_1408c98c0_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c98c0_owned {
    Struct_1408c98c0_owned_unk00* combatGroup;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c98c0_owned) == 0x8, "Struct_1408c98c0_owned layout");
}
// Opaque_1408c98c0_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c98c0_allocated;
namespace {
// Struct_1408c98c0_cached: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c98c0_cached {
    unsigned char _pad_0[0x20];
    Struct_1408c98c0_unk20* handleRefObject;      // 20  src: GUESS (low)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x134];
    void* combatController;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c98c0_cached) == 0x168, "Struct_1408c98c0_cached layout");
}
namespace {
// Struct_1408c98c0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c98c0_data {
    unsigned char _pad_0[0x40];
    float originX;                        // 40  src: GUESS (medium)
    float originY;                        // 44  src: GUESS (medium)
    float originZ;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x24];
    float radius;  // 70  src: GUESS (low) (field of BSPathingLOSGridMap)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1408c98c0_data) == 0x78, "Struct_1408c98c0_data layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTSmartPointer_CombatSearchVolume_assign(char* a, char* b);  // 1408ce8f0
extern "C" void* BSPathingLOSMap_ctor(void* self, float* v, float r);  // 141202bd0
extern "C" void BSPathingLOSMap_dtor(void* self);  // 141202c70
extern "C" long long BSPathingLOSGridMap_SetLOSMapFromSeenTriangles(char* a, char* b);  // 141200650
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct BGSSaveGameBuffer;
namespace {
}
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
// 140639f00
typedef void* (*Emit5Fn)(char*, const void*, unsigned, int, int);
struct BGSLoadGameBuffer;
namespace {
}
extern "C" bool BSTArray12_Resize(void* p, unsigned int n);  // 1404f88d0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);  // 140637e70
namespace {
// Struct_1408c9bc0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c9bc0_newRef {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (low) (field of BSPathingLOSGridMap)
};
static_assert(sizeof(Struct_1408c9bc0_newRef) == 0x84, "Struct_1408c9bc0_newRef layout");
}
namespace {
// Struct_1408c9bc0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c9bc0_oldRef {
    char* unk00;  // 00
    unsigned char _pad_8[0x78];
    int refCount;  // 80  src: GUESS (low) (field of BSPathingLOSGridMap)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1408c9bc0_oldRef) == 0x88, "Struct_1408c9bc0_oldRef layout");
}
namespace {
}
namespace {
// Struct_1408c9bc0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c9bc0_src {
    unsigned int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (low)
    unsigned char ignoreLocationArray[0x18];          // 10  src: GUESS (low) (field of CombatPathingGoalPolicySearch)
    unsigned int searchLocation;                 // 28  src: GUESS (medium)
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    long long losMap;  // 38  src: GUESS (low) (field of CombatPathingGoalPolicySearch)
};
static_assert(sizeof(Struct_1408c9bc0_src) == 0x40, "Struct_1408c9bc0_src layout");
}
extern "C" char BSTArray_CopyTo_f8520(void*, void*);  // 1404f8520
namespace {
// Struct_1408ce7d0_sharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce7d0_sharedObj {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce7d0_sharedObj) == 0x74, "Struct_1408ce7d0_sharedObj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" int DAT_1432556d8;
extern "C" int DAT_1432556d4;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1419646d0[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1408c98c0  name: CombatPathingGoalPolicySearch::Setup  // src: FO4_PDB (order: between 1408c8990 and 1408c9b10; position, no other candidate close, 1 direct neighbour paired; FO4 size 332, here 387)
long long CombatPathingGoalPolicySearch::Setup(CombatNavmeshSearchT* ctx /* src: GUESS (low) */) {
    SKD_FN(1408c98c0);
    Struct_1408c98c0* self /* src: GUESS (medium) */ = (Struct_1408c98c0*)this;
    void* created = 0;  // src: GUESS (medium) result of sub_141202bd0
    Struct_1408c98c0_cached* cached = 0;  // src: GUESS (medium) resolved object at self+0x8 owner
    Struct_1408c98c0_owned* owned = 0;  // src: GUESS (low) cached sub-object from handle lookup
    Opaque_1408c98c0_allocated* allocated = 0;  // src: GUESS (medium) raw allocation from MemoryManager
    NavMeshSearchLOSContext* prevCached = 0;  // src: GUESS (medium) previous value of self+0x38
    long long ret = 0;  // src: GUESS (medium) return value
    if (self->LOSGridMap) goto L10;
    {
        Struct_1408c98c0_resolved* resolved = 0;  // src: GUESS (medium) out-param of sub_14018ff80
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)self, (char**)&resolved);
        cached = (Struct_1408c98c0_cached*)resolved;
        if (resolved) {
            owned = resolved->combatController;
            if (owned) {
                if (owned->combatGroup) BSTSmartPointer_CombatSearchVolume_assign((char*)&self->LOSGridMap, (char*)&owned->combatGroup->unkE0);
            }
        }
        // release the temporary reference taken by the handle lookup
        if (cached && ((_InterlockedExchangeAdd(&cached->refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&cached->handleRefObject)->DeleteThis();
        ret = (long long)self->LOSGridMap;
        if (!ret) {
            ctx->state = 2;
            // no volume resolved: flag the context and return the null result
            return ret;
        }
    }
L10:
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (Opaque_1408c98c0_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78ULL, 0, false);
    if (allocated) {
        Struct_1408c98c0_data* data = (Struct_1408c98c0_data*)*(char**)&self->LOSGridMap;  // src: GUESS (medium) object at self+0x8
        float pos[3];  // src: GUESS (medium) position copied from data+0x40
        pos[0] = data->originX;
        pos[1] = data->originY;
        pos[2] = data->originZ;
        created = BSPathingLOSMap_ctor(allocated, pos, data->radius);  // retail xmm2 = [data+0x70]
    }
    prevCached = self->LOSMap;
    if (created != prevCached) {
        if (created) _InterlockedIncrement((volatile long*)((Struct_1408c98c0_created*)created)->refCount);
        *(void**)&self->LOSMap = created;
        if (prevCached) {
            // drop the old sub-object's reference; free it when the count reaches zero
            if (_InterlockedExchangeAdd((volatile long*)&prevCached->refCount, -1) == 1) {
                BSPathingLOSMap_dtor(prevCached);
                operator_delete_sized(prevCached, 0x78u);
            }
        }
    }
    return BSPathingLOSGridMap_SetLOSMapFromSeenTriangles((char*)self->LOSGridMap, (char*)&self->LOSMap);
}

// sub_1408c9a50  name: CombatPathingGoalPolicySearch::SaveGame  // src: LE_MAP (?SaveGame@CombatPathingGoalPolicySearch@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408c9a50: serialize header + count-prefixed 12-byte records + trailing record into buf.
void* CombatPathingGoalPolicySearch::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408c9a50);
    CombatPathingGoalPolicySearch* src /* src: GUESS (medium) */ = this;
    unsigned header /* src: GUESS (medium) */ = src->actorHandle;
    buf->WriteObjectHandle(&header, 0);
    unsigned count /* src: GUESS (high) */;
    char* recordsField /* src: GUESS (low) */ = (char*)&src->ignoreLocationArray;
    if (recordsField == 0)
        count = 0;
    else
        count = src->ignoreLocationArray.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        size_t byteOff /* src: GUESS (high) */ = 0;
        do {
            ((Emit5Fn)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, (char*)src->ignoreLocationArray.data + byteOff, 12u, 4, 0);
            byteOff += 12;
            --count;
        } while (count);
    }
    return ((Emit5Fn)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->searchLocation, 12u, 4, 0);
}

// sub_1408c9b10  name: CombatPathingGoalPolicySearch::LoadGame  // src: FO4_PDB (CombatPathingGoalPolicySearch::LoadGame, grow rv6 G1)
// sub_1408c9b10: serialise count-prefixed 12-byte record array plus trailing 12-byte field
void* CombatPathingGoalPolicySearch::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408c9b10);
    CombatPathingGoalPolicySearch* obj /* src: GUESS (medium) */ = this;
    apLoadGameBuffer->LoadFormID_140442b40((unsigned int*)obj);
    unsigned count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (high) record count prefix
    BSTArray12_Resize(&obj->ignoreLocationArray, count);
    if (count) {
        u64 offset = 0;  // src: GUESS (high) byte offset into record array
        do {
            apLoadGameBuffer->LoadDataEndian((char*)obj->ignoreLocationArray.data + offset, 12);
            offset += 12;
            --count;
        } while (count);
    }
    // trailing 12-byte field at +0x28; the call's result is returned as-is
    return ((void* (*)(char*, void*, unsigned))BGSLoadGameBuffer_LoadDataEndian)((char*)apLoadGameBuffer, &obj->searchLocation, 12);
}

// sub_1408c9bc0  name: CombatPathingGoalPolicySearch::operator=  // src: LE_MAP (??4CombatPathingGoalPolicySearch@@QAEXABV0@@Z, grow rv6 G1)
long long CombatPathingGoalPolicySearch::sub_1408c9bc0(void* arPolicy__p) {
    SKD_FN(1408c9bc0);
    CombatPathingGoalPolicySearch* dst /* src: GUESS (medium) */ = this;
    Struct_1408c9bc0_src* arPolicy /* name src: FO4_PDB */ = (Struct_1408c9bc0_src*)arPolicy__p;
    dst->actorHandle = arPolicy->actorHandle;
    Struct_1408c9bc0_newRef* newRef = (Struct_1408c9bc0_newRef*)arPolicy->ref;  // src: GUESS (medium)
    Struct_1408c9bc0_oldRef* oldRef = (Struct_1408c9bc0_oldRef*)dst->losGridMap;  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef) {
        // refcount lives at +0x80 for this block
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        dst->losGridMap = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    BSTArray_CopyTo_f8520(&arPolicy->ignoreLocationArray, &dst->ignoreLocationArray);
    dst->searchLocation = arPolicy->searchLocation;
    dst->unk2C = arPolicy->unk2C;
    dst->unk30 = arPolicy->unk30;
    long long result = arPolicy->losMap;  // src: GUESS (low)
    char* oldTail = (char*)dst->losMap;  // src: GUESS (low)
    if ((char*)result != oldTail) {
        // refcount lives at +0x70 for this block
        if (result)
            _InterlockedIncrement((volatile long*)&((Struct_1408c9bc0_unk38_2*)result)->refCount[0]);
        *(long long*)&dst->losMap = result;
        if (oldTail) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_1408c9bc0_unk38*)oldTail)->refCount[0], -1) == 1) {
                ((long long (*)(void*))BSPathingLOSMap_dtor)(oldTail);
                return ((long long (*)(void*, int))operator_delete_sized)(oldTail, 0x78);
            }
        }
    }
    return result;
}

// sub_1408ce7d0  name: CombatPathingGoalPolicySearch::~CombatPathingGoalPolicySearch  // src: FO4_PDB (??1CombatPathingGoalPolicySearch@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 13.1)
void CombatPathingGoalPolicySearch::Destruct_1408ce7d0() {
    SKD_FN(1408ce7d0);
    Struct_1408ce460* self /* src: GUESS (medium) */ = (Struct_1408ce460*)this;
    try {
        // Drop the reference on the shared object at +0x38; free it when the count hits zero.
        Struct_1408ce7d0_sharedObj* sharedObj = (Struct_1408ce7d0_sharedObj*)*(char**)&self->losMap;  // src: GUESS (low)
        if (sharedObj && _InterlockedExchangeAdd((volatile long*)&sharedObj->refCount, -1) == 1) {
            ((long long (*)(void* p))BSPathingLOSMap_dtor)(sharedObj);  // destructor (NavMeshSearchLOS::~NavMeshSearchLOS)
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(sharedObj, 0x78u);  // free storage, size 0x78
        }
        // Free the array buffer at +0x10 and reset its count at +0x20 if it was allocated.
        if (self->points) {
            BSTArrayHeapAllocator_Deallocate(&self->points);  // BSTArrayBase::FreeBuffer
            self->pointCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pointCount);
        BSTArrayHeapAllocator_dtor(&self->points);
        // Release the owner object at +0x8 via its vtable slot 0 once the count hits zero.
        BSPathingLOSGridMap* ownerObj = (BSPathingLOSGridMap*)*(char**)&self->losGridMap;  // src: GUESS (low) [retyped ownerObj -> BSPathingLOSGridMap: GUESS (confidence: medium), read off the code]
        if (ownerObj) {
            if (_InterlockedExchangeAdd((volatile long*)&ownerObj->refCount, -1) == 1)
                ((PolymorphicObject*)ownerObj)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
}

// sub_1408cfa70  name: CombatPathingGoalPolicySearch::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicySearch@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingGoalPolicySearch::GetClassType() {
    SKD_FN(1408cfa70);
    try {
        int epoch = CombatPathingGoalPolicySearch_GetClassType_guard;  // src: GUESS (low)
        // per-thread block looked up through the TLS array
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        // fast path: the cached value is still valid for this thread's epoch
        if (epoch <= tlsBlock->initThreadEpoch)
            return CombatPathingGoalPolicySearch_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicySearch_GetClassType_guard);
        if (CombatPathingGoalPolicySearch_GetClassType_guard != -1)
            return CombatPathingGoalPolicySearch_GetClassType_static_int;
        // value is produced once, then published under the guard
        unsigned value = 0;  // src: GUESS (low)
        BSCRC32_GenerateCRC_e2240(&value, str_CombatPathingGoalPolicySearch, 0);
        CombatPathingGoalPolicySearch_GetClassType_static_int = value;
        crt_Init_thread_footer(&CombatPathingGoalPolicySearch_GetClassType_guard);
        return CombatPathingGoalPolicySearch_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
