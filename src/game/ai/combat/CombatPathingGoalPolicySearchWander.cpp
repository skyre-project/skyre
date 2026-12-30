// CombatPathingGoalPolicySearchWander: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicySearchWander.h
#include "types/CombatPathingGoalPolicySearchWander.h"
#include "global_names.h"  // global names
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/MemoryManager.h"
#include "types/Struct_141202bd0.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "polymorphic_object.h"
#include "types/BSPathingLOSGridMap.h"
#include "types/Struct_141202c70.h"
namespace {
// Struct_1408c9d50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c9d50_entry {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short flags;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    float locationX;                        // 10  src: GUESS (medium)
    float locationY;                        // 14  src: GUESS (medium)
    float locationZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c9d50_entry) == 0x20, "Struct_1408c9d50_entry layout");
}
namespace {
// Struct_1408c9d50_self_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408c9d50_self::unk28; class not known)
struct Struct_1408c9d50_self_unk28 {
    unsigned char _pad_0[0x168];
    void* unk168;  // 168
};
static_assert(sizeof(Struct_1408c9d50_self_unk28) == 0x170, "Struct_1408c9d50_self_unk28 layout");
}
namespace {
// Struct_1408c9d50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatPathingGoalPolicySearchWander at the same offsets
struct Struct_1408c9d50_self {
    unsigned char _pad_0[0x20];
    void* losMap;                         // 20
    Struct_1408c9d50_self_unk28* search;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c9d50_self) == 0x30, "Struct_1408c9d50_self layout");
}
namespace {
// Struct_1408c9d50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c9d50_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int triangleOffset;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c9d50_node) == 0x10, "Struct_1408c9d50_node layout");
}
namespace {
// Struct_1408c9d50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c9d50_table {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* triangleValues;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    unsigned int triangleCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408c9d50_table) == 0x58, "Struct_1408c9d50_table layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" float DAT_1420a3b80;
struct MemoryManager;
namespace {
// Struct_1408c9eb0_hostNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c9eb0_hostNode {
    unsigned char _pad_0[0xE0];
    unsigned char losGridMap[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c9eb0_hostNode) == 0xE8, "Struct_1408c9eb0_hostNode layout");
}
namespace {
// Struct_1408c9eb0_smartPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c9eb0_smartPtr {
    unsigned char _pad_0[0x160];
    char* combatController;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c9eb0_smartPtr) == 0x168, "Struct_1408c9eb0_smartPtr layout");
}
namespace {
// Struct_1408c9eb0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c9eb0_rec {
    unsigned char _pad_0[0x10];
    float targetX;                        // 10  src: GUESS (medium)
    float targetY;                        // 14  src: GUESS (medium)
    float targetZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408c9eb0_rec) == 0x20, "Struct_1408c9eb0_rec layout");
}
namespace {
// Struct_1408c9eb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatPathingGoalPolicySearchWander at the same offsets
struct Struct_1408c9eb0_self {
    unsigned char _pad_0[0x8];
    void* searchVolume;                        // 08
    float wanderX;                        // 10  src: GUESS (medium)
    float wanderY;                        // 14  src: GUESS (medium)
    float wanderZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* losMap;                        // 20
    void* search;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c9eb0_self) == 0x30, "Struct_1408c9eb0_self layout");
}
namespace {
// Struct_1408c9eb0_xform: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c9eb0_xform {
    unsigned char _pad_0[0x40];
    float originX;                        // 40  src: GUESS (medium)
    float originY;                        // 44  src: GUESS (medium)
    float originZ;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x24];
    float radius;  // 70  src: GUESS (low) (field of BSPathingLOSGridMap)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1408c9eb0_xform) == 0x78, "Struct_1408c9eb0_xform layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSTSmartPointer_CombatSearchVolume_assign(void* a, void* b);  // 1408ce8f0
extern "C" char* BSPathingLOSMap_ctor(void* obj, void* triple, float r);  // 141202bd0
extern "C" long long BSPathingLOSMap_dtor(void* obj);  // 141202c70
extern "C" char BSPathingLOSGridMap_SetLOSMapFromSeenTriangles(void* obj, void* slot);  // 141200650
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b5c730[];
namespace {
// Struct_1408ca110_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ca110_self {
    unsigned char _pad_0[0x10];
    unsigned char centerPosition[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ca110_self) == 0x18, "Struct_1408ca110_self layout");
}
// Opaque_1408ca110_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ca110_self;
namespace {
}
namespace {
// Struct_1408ce940_dstRc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce940_dstRc {
    char* unk00;  // 00
    unsigned char _pad_8[0x78];
    int refCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1408ce940_dstRc) == 0x88, "Struct_1408ce940_dstRc layout");
}
namespace {
// Struct_1408ce940_srcRc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce940_srcRc {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce940_srcRc) == 0x84, "Struct_1408ce940_srcRc layout");
}
namespace {
}
namespace {
// Struct_1408cfb00_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cfb00_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408cfb00_tlsBlock) == 0x2A10, "Struct_1408cfb00_tlsBlock layout");
}
extern "C" int DAT_14369a278;
extern "C" int DAT_1432556e8;
extern "C" int DAT_1432556e4;
extern "C" char DAT_141964bc8[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1408c9d50  name: CombatPathingGoalPolicySearchWander::IsGoal  // src: LE_MAP (?IsGoal@CombatPathingGoalPolicySearchWander@@QAE?AW4RESULT@CombatPathingGoalPolicy@@ABUBSFastNavmeshTriLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408c9d50: squared-distance gate, then hashed lookup of a keyed entry; returns 0/1/2.
int CombatPathingGoalPolicySearchWander::IsGoal(void* entry__p) {
    SKD_FN(1408c9d50);
    Struct_1408c9d50_self* self /* src: GUESS (high) */ = (Struct_1408c9d50_self*)this;
    Struct_1408c9d50_entry* entry /* src: GUESS (medium) */ = (Struct_1408c9d50_entry*)entry__p;
    float* target = (float*)self->search->unk168;  // src: GUESS (medium)
    float dy = entry->locationY - target[5];
    float dx = entry->locationX - target[4];
    float dz = entry->locationZ - target[6];
    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (high)
    // Outside the gate radius: nothing to do.
    if (distSq <= fCombatSearchWanderDistance * fCombatSearchWanderDistance)
        return 0;
    Struct_1408c9d50_table* table = (Struct_1408c9d50_table*)self->losMap;  // src: GUESS (medium)
    if (!table)
        return 1;
    unsigned short flags = entry->flags;  // src: GUESS (low)
    unsigned key = (*(unsigned (**)(void*))(*(char**)entry->navmesh + 8))(entry->navmesh);  // src: GUESS (medium)
    int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    if (!buckets)
        return 2;
    unsigned long long bucketIndex = (unsigned long long)(table->mapCapacity - 1) & (unsigned long long)(unsigned)hash;  // src: GUESS (medium)
    Struct_1408c9d50_node* node = (Struct_1408c9d50_node*)(buckets + 0x10 * bucketIndex);  // src: GUESS (medium)
    if (!node->next)
        return 2;
    // Walk the collision chain until the key matches or we wrap to the sentinel.
    while (node->key != key) {
        node = (Struct_1408c9d50_node*)node->next;
        if ((char*)node == (char*)table->sentinel)
            return 2;
    }
    unsigned index = node->triangleOffset + (unsigned)flags;  // src: GUESS (low)
    if (index < table->triangleCount && *(unsigned char*)((char*)table->triangleValues + index) != 0x7f)
        return 1;
    return 2;
}

// sub_1408c9eb0  name: CombatPathingGoalPolicySearchWander::Setup  // src: LE_MAP (?Setup@CombatPathingGoalPolicySearchWander@@QAEXPAVCombatNavmeshSearch@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408c9eb0: updates self cached handle/transform state from node (scene node), returns node->+0x168 record.
void* CombatPathingGoalPolicySearchWander::Setup(CombatNavmeshSearchT* node /* src: GUESS (medium) */) {
    SKD_FN(1408c9eb0);
    Struct_1408c9eb0_self* self /* src: GUESS (medium) */ = (Struct_1408c9eb0_self*)this;
    char* newObj = 0;  // src: GUESS (medium)
    if (!self->searchVolume) {
        TESObjectREFR* handleOut = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(self, &handleOut);
        TESObjectREFR* smartPtr = handleOut;  // src: GUESS (medium)
        if (smartPtr) {
            void** hostRec = (void**)((Struct_1408c9eb0_smartPtr*)smartPtr)->combatController;  // src: GUESS (low)
            if (hostRec) {
                Struct_1408c9eb0_hostNode* hostNode = (Struct_1408c9eb0_hostNode*)*hostRec;  // src: GUESS (low)
                if (hostNode)
                    BSTSmartPointer_CombatSearchVolume_assign(&self->searchVolume, &hostNode->losGridMap);
            }
        }
        if (smartPtr) {
            BSHandleRefObject* ptrBase = &static_cast<BSHandleRefObject&>(*smartPtr);  // src: GUESS (low)
            // release the smart pointer's refcount; destroy at last reference
            if ((_InterlockedExchangeAdd((volatile long*)&smartPtr->_refCount, -1) - 1 & 0x3FF) == 0)
                ptrBase->DeleteThis();
        }
    }
    if (self->searchVolume) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_141202bd0* obj = (Struct_141202bd0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
        if (obj) {
            Struct_1408c9eb0_xform* xform = (Struct_1408c9eb0_xform*)self->searchVolume;  // src: GUESS (medium)
            float tri[3];  // src: GUESS (medium)
            tri[0] = xform->originX;
            tri[1] = xform->originY;
            tri[2] = xform->originZ;
            newObj = BSPathingLOSMap_ctor(obj, tri, xform->radius);  // retail xmm2 = [xform+0x70]
        }
        char* oldObj = (char*)self->losMap;  // src: GUESS (medium)
        if (newObj != oldObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)(newObj + 0x70));
            self->losMap = newObj;
            // release the previous object; destroy at last reference
            if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 0x70), -1) == 1) {
                BSPathingLOSMap_dtor(oldObj);
                operator_delete_sized(oldObj, 0x78);
            }
        }
        BSPathingLOSGridMap_SetLOSMapFromSeenTriangles(self->searchVolume, &self->losMap);
    }
    float epsilon = fCombatSearchWanderDistance;  // src: GUESS (low)
    float negEps = -epsilon;  // src: GUESS (low)
    float dy = BSRandom_Float(negEps, epsilon);  // src: GUESS (low)
    float dx = BSRandom_Float(negEps, epsilon);  // src: GUESS (low)
    Struct_1408c9eb0_rec* rec = (Struct_1408c9eb0_rec*)node->request;  // src: GUESS (medium)
    self->wanderX = dx + rec->targetX;
    self->wanderY = dy + rec->targetY;
    self->wanderZ = rec->targetZ;
    self->search = node;
    return rec;  // src: GUESS (low)
}

// sub_1408ca110  name: CombatPathingGoalPolicySearchWander::LoadGame  // src: FO4_PDB (?LoadGame@CombatPathingGoalPolicySearchWander@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.7)
// sub_1408ca110: calls sub_140442b40(a2,a1), then tail-calls sub_140637e70(a2, a1+0x10, 12).
// sub_140637e70 is BGSLoadGameBuffer::LoadDataEndian per known names; it reads 12 bytes into self+0x10.
void CombatPathingGoalPolicySearchWander::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (low) */) {
    SKD_FN(1408ca110);
    Opaque_1408ca110_self* self /* src: GUESS (low) */ = (Opaque_1408ca110_self*)this;
    loadBuffer->LoadFormID_140442b40((unsigned int*)self);
    // 12 bytes = one 3-float vector field, read straight into self+0x10
    return loadBuffer->LoadDataEndian(((Struct_1408ca110_self*)self)->centerPosition, 12u);
}

// sub_1408ce880  name: CombatPathingGoalPolicySearchWander::~CombatPathingGoalPolicySearchWander  // src: FO4_PDB (??1CombatPathingGoalPolicySearchWander@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 8.1)
long long CombatPathingGoalPolicySearchWander::Destruct_1408ce880() {
    SKD_FN(1408ce880);
    CombatPathingGoalPolicySearchWander* self /* src: GUESS (low) */ = this;
    long long result = 0;  // src: GUESS (medium) value of the last refcount decrement
    Struct_141202c70* subA = (Struct_141202c70*)self->losMap;  // src: GUESS (low) first refcounted sub-object
    if (subA) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&subA->refCount, -1);
        if ((int)result == 1) {
            BSPathingLOSMap_dtor(subA);
            operator_delete_sized(subA, 0x78);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    BSPathingLOSGridMap* subB = (BSPathingLOSGridMap*)self->searchVolume;  // src: GUESS (low) second refcounted sub-object [retyped subB -> BSPathingLOSGridMap: GUESS (confidence: medium), read off the code]
    if (subB) {
        // last reference: tail-call the object's virtual slot 0 (destructor-style release)
        if (_InterlockedExchangeAdd((volatile long*)&subB->refCount, -1) == 1)
            return (long long)((PolymorphicObject*)subB)->DeletingDtor(1);
    }
    return result;
}

// sub_1408ce940  name: CombatPathingGoalPolicySearchWander::operator=  // src: FO4_PDB (CombatPathingGoalPolicySearchWander::operator=, grow rv6 G1)
char* CombatPathingGoalPolicySearchWander::sub_1408ce940(void* src__p) {
    SKD_FN(1408ce940);
    CombatPathingGoalPolicySearchWander* dst /* src: GUESS (high) */ = this;
    CombatPathingGoalPolicySearchWander* src /* src: GUESS (high) */ = (CombatPathingGoalPolicySearchWander*)src__p;
    long neg = -1;  // src: GUESS (high) (decrement delta for _InterlockedExchangeAdd)
    dst->unk00 = src->unk00;
    Struct_1408ce940_srcRc* srcRc = (Struct_1408ce940_srcRc*)src->searchVolume;  // src: GUESS (medium)
    Struct_1408ce940_dstRc* dstRc = (Struct_1408ce940_dstRc*)dst->searchVolume;  // src: GUESS (medium)
    if ((char*)srcRc != (char*)dstRc) {
        if (srcRc)
            _InterlockedIncrement((volatile long*)&srcRc->refCount);
        dst->searchVolume = srcRc;
        if (dstRc && _InterlockedExchangeAdd((volatile long*)&dstRc->refCount, neg) == 1)
            ((PolymorphicObject*)dstRc)->DeletingDtor(1);
    }
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    Struct_141202c70* srcRc2 = (Struct_141202c70*)src->losMap;  // src: GUESS (medium)
    Struct_141202c70* dstRc2 = (Struct_141202c70*)dst->losMap;  // src: GUESS (medium)
    if (srcRc2 != dstRc2) {
        if (srcRc2)
            _InterlockedIncrement((volatile long*)&srcRc2->refCount);
        dst->losMap = srcRc2;
        if (dstRc2 && _InterlockedExchangeAdd((volatile long*)&dstRc2->refCount, neg) == 1) {
            BSPathingLOSMap_dtor(dstRc2);
            int code = neg + 0x77;  // src: GUESS (low) (constant offset passed to callee)
            operator_delete_sized(dstRc2, code);
        }
    }
    dst->unk28 = src->unk28;
    return (char*)dst;  // src: GUESS (low)
}

// sub_1408cfb00  name: CombatPathingGoalPolicySearchWander::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicySearchWander@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingGoalPolicySearchWander::GetClassType() {
    SKD_FN(1408cfb00);
    try {
        char* tlsSlots = (char*)__readgsqword(0x58);  // src: GUESS (high) (gs:0x58 is the TLS slot array)
        Struct_1408cfb00_tlsBlock* tlsBlock = (Struct_1408cfb00_tlsBlock*)*(char**)(tlsSlots + (unsigned long long)(unsigned)g_tls_index * 8);  // src: GUESS (medium) (per-thread block for this module)
        // Fast path: the per-thread generation already covers the guard.
        if (CombatPathingGoalPolicySearchWander_GetClassType_guard <= tlsBlock->initThreadEpoch)
            return CombatPathingGoalPolicySearchWander_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicySearchWander_GetClassType_guard);
        if (CombatPathingGoalPolicySearchWander_GetClassType_guard != -1)
            return CombatPathingGoalPolicySearchWander_GetClassType_static_int;
        unsigned cachedId = 0;  // src: GUESS (medium) (out-param filled from the named string)
        BSCRC32_GenerateCRC_e2240(&cachedId, str_CombatPathingGoalPolicySearchWander, 0);
        CombatPathingGoalPolicySearchWander_GetClassType_static_int = cachedId;
        crt_Init_thread_footer(&CombatPathingGoalPolicySearchWander_GetClassType_guard);
        return CombatPathingGoalPolicySearchWander_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
