// BSPathingLOSMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLOSMap.h
#include "types/BSPathingLOSMap.h"
#include <windows.h>
#include "types/BSNavmesh.h"
#include "types/NavMeshSearchLOSContext.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
#include "types/Struct_141203070.h"

namespace {
// Struct_141202cb0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141202cb0_i {
    unsigned char _pad_0[0x38];
    unsigned int triangleCount;                 // 38  src: GUESS (medium)
};
}
namespace {
// Struct_141202bd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141202bd0_self {
    unsigned char _pad_0[0xC];
    unsigned char tableSizes[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    char* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long tableEntries;           // 28  src: GUESS (medium)
    unsigned long long triangleScores;           // 30  src: GUESS (low) (field of BSPathingLOSMap)
    unsigned char _pad_38[0x18];
    unsigned long long totalTriangleCount;           // 50  src: GUESS (low) (field of BSPathingLOSMap)
    unsigned int unk58;                 // 58
    unsigned short unk5C;               // 5C
    unsigned char _pad_5E[0x2];
    unsigned int originX;                 // 60  src: GUESS (low)
    unsigned int originY;                 // 64  src: GUESS (low)
    unsigned int originZ;                 // 68  src: GUESS (low)
    float radius;                        // 6C  src: GUESS (medium)
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_141202bd0_self) == 0x78, "Struct_141202bd0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char DAT_14207b65c[];
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
// sub_141202c70: if this->+0x30 is non-null, call sub_1415a743c(p,1); then sub_1404ebbf0(this+0x38); tail-return sub_140293b10(this+8).
namespace {
// Struct_141202c70_self_2: the part of an object this function uses; src: SHAPE (a view, used as BSPathingLOSMap by the code it comes from or goes to, field names from there)
struct Struct_141202c70_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char navMeshesBuffer[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141202c70_self_2) == 0x40, "Struct_141202c70_self_2 layout");
}
namespace {
}
// Opaque_141202c70_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141202c70_child;
extern "C" void BSTArray_dtor_ebbf0(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" long long BSTHashMap_dtor_93b10(void* self);
namespace {
// Struct_141202cb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141202cb0_self {
    unsigned char _pad_0[0x8];
    unsigned char offsetTable[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141202cb0_self) == 0x10, "Struct_141202cb0_self layout");
}
namespace {
// Struct_141202cb0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202cb0_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141202cb0_arr) == 0x18, "Struct_141202cb0_arr layout");
}
namespace {
// Struct_141202cb0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202cb0_list {
    unsigned char _pad_0[0x8];
    void* navmeshes;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int navmeshCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141202cb0_list) == 0x20, "Struct_141202cb0_list layout");
}
namespace {
// Struct_141202cb0_slot_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141202cb0_slot::unk00; class not known)
struct Struct_141202cb0_slot_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141202cb0_slot_unk00) == 0x10, "Struct_141202cb0_slot_unk00 layout");
}
namespace {
// Struct_141202cb0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202cb0_slot {
    Struct_141202cb0_slot_unk00* navmesh; // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141202cb0_slot) == 0x8, "Struct_141202cb0_slot layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(void* table, void* key, void* value, void* inserted);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}
namespace {
// Struct_141202e40_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202e40_newRef {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141202e40_newRef) == 0xC, "Struct_141202e40_newRef layout");
}
namespace {
// Struct_141202e40_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202e40_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141202e40_oldRef) == 0x10, "Struct_141202e40_oldRef layout");
}
namespace {
// Struct_141202e40_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202e40_outRef {
    void* ptr;                          // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_141202e40_outRef) == 0x8, "Struct_141202e40_outRef layout");
}
namespace {
// Struct_141202e40_bucketNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141202e40_bucketNode {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int accumLength;                 // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141202e40_bucketNode) == 0x10, "Struct_141202e40_bucketNode layout");
}
namespace {
// Struct_141202e40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingLOSMap at the same offsets
struct Struct_141202e40_self {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* hashTable;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* navMeshesBuffer;                        // 38
    unsigned char _pad_40[0x8];
    unsigned int navMeshesSize;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_141202e40_self) == 0x50, "Struct_141202e40_self layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
namespace {
// Struct_141202f50_oldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141202f50_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141202f50_oldRef) == 0x10, "Struct_141202f50_oldRef layout");
}
namespace {
// Struct_141202f50_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202f50_newRef {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141202f50_newRef) == 0xC, "Struct_141202f50_newRef layout");
}
namespace {
// Struct_141202f50_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141202f50_outRef {
    void* ptr;                          // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_141202f50_outRef) == 0x8, "Struct_141202f50_outRef layout");
}
namespace {
// Struct_141202f50_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141202f50_e {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int matchOffset;                 // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141202f50_e) == 0x10, "Struct_141202f50_e layout");
}
namespace {
}
namespace {
// Struct_141203070_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203070_entry {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int offset;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141203070_entry) == 0x10, "Struct_141203070_entry layout");
}
namespace {
// Struct_141203070_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203070_table {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_141203070_table) == 0x38, "Struct_141203070_table layout");
}
namespace {
struct Obj141203110 {
    char pad0[0x30];
    signed char* data;
    char pad38[0x18];
    unsigned int count;
};
}

// sub_141202bd0  name: BSPathingLOSMap::BSPathingLOSMap  // src: LE_MAP (??0BSPathingLOSMap@@QAE@VNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141202bd0: init object (vtbl at +0x18, sub-objects at +0x38/+0x48, copies int3 + float to +0x60..+0x70)
char* BSPathingLOSMap::Construct_141202bd0(unsigned int* src /* src: GUESS (low) */, float value /* src: GUESS (medium) */) {
    SKD_FN(141202bd0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    *(unsigned long long*)((Struct_141202bd0_self*)self)->tableSizes = 0;
    ((Struct_141202bd0_self*)self)->lastFreeIndex = 0;
    ((Struct_141202bd0_self*)self)->sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;  // vtbl pointer
    ((Struct_141202bd0_self*)self)->tableEntries = 0;
    ((Struct_141202bd0_self*)self)->triangleScores = 0;
    {
        CALL(BSTArrayHeapAllocator_ctor(self + 0x38));  // src: GUESS (low)
        CALL(BSTArrayBase_ctor(self + 0x48));  // src: GUESS (low)
    }
    ((Struct_141202bd0_self*)self)->totalTriangleCount = 0;
    ((Struct_141202bd0_self*)self)->unk58 = 0;
    ((Struct_141202bd0_self*)self)->unk5C = 0;
    // copy three dwords from src, then the float value
    ((Struct_141202bd0_self*)self)->originX = src[0];
    ((Struct_141202bd0_self*)self)->originY = src[1];
    ((Struct_141202bd0_self*)self)->originZ = src[2];
    ((Struct_141202bd0_self*)self)->radius = value;
    ((Struct_141202bd0_self*)self)->unk70 = 0;
    return self;  // src: GUESS (low)
}

// sub_141202c70  name: BSPathingLOSMap::~BSPathingLOSMap  // src: FO4_PDB (??1BSPathingLOSMap@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.3 above the next one)
// sub_141202c70: if this->+0x30 is non-null, call sub_1415a743c(p,1); then sub_1404ebbf0(this+0x38); tail-return sub_140293b10(this+8).
long long BSPathingLOSMap::Destruct_141202c70() {
    SKD_FN(141202c70);
    BSPathingLOSMap* self /* src: GUESS (high) */ = this;
  // Offsets +0x30, +0x38 and +8 are not covered by NavMeshSearchLOS.h, so self stays char*.
  Opaque_141202c70_child* child = (Opaque_141202c70_child*)self->triangleScores;  // src: GUESS (medium) child object at +0x30; no header member yet
  if (child)
    operator_delete_sized(child, 1);
  BSTArray_dtor_ebbf0(((Struct_141202c70_self_2*)self)->navMeshesBuffer);
  return BSTHashMap_dtor_93b10(((Struct_141202c70_self_2*)self)->unk08);
}

// sub_141202cb0  name: BSPathingLOSMap::Setup  // src: LE_MAP (?Setup@BSPathingLOSMap@@QAE_NABV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141202cb0 -- (re)build a per-object byte map: for every object of the list a2 (data +8, count +0x18) record
// id (vfunc +8) -> its first byte offset in the scatter table at a1+8 (sub_140293160), advance the running size
// (a1+0x50) by the object's size (+0x38) and keep a counted reference to it (+8) in the BSTArray at a1+0x38; then
// replace the byte buffer at a1+0x30 by a fresh one of that size filled with 0x7f. Returns true.
// An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
bool BSPathingLOSMap::Setup(void* list__p) {
    SKD_FN(141202cb0);
    NavMeshSearchLOSContext* self /* src: GUESS (high) */ = (NavMeshSearchLOSContext*)this;
    Struct_141202cb0_list* list /* src: GUESS (medium) */ = (Struct_141202cb0_list*)list__p;
    unsigned* total = (unsigned*)&self->triangleCount;  // src: GUESS (medium) running size
    *total = 0;
    for (unsigned i = 0; i < list->navmeshCount; ++i) {  // src: GUESS (high) loop index
        BSNavmesh* obj = (BSNavmesh*)((char**)list->navmeshes)[i];  // src: GUESS (medium) list element
        int id = obj->QNavmeshID();  // src: GUESS (medium) object id
        char inserted;  // src: GUESS (low) out flag for table insert
        // BSTScatterTable<int,int>::InsertOrAssign: record id -> current offset
        BSTScatterTable_int_int_InsertOrAssign(((Struct_141202cb0_self*)self)->offsetTable, &id, total, &inserted);
        *total += ((Struct_141202cb0_i*)(((char**)list->navmeshes)[i]))->triangleCount;
        Struct_141202cb0_slot* slot = (Struct_141202cb0_slot*)((char**)list->navmeshes + i);  // src: GUESS (medium) element slot
        Struct_141202cb0_arr* arr = (Struct_141202cb0_arr*)&self->navmeshes;  // src: GUESS (medium) counted reference array
        Functor f = { vtbl_1417e16e8, (char*)arr };  // src: GUESS (medium) allocator functor
        // BSTArrayBase::ReserveSlot
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);  // src: GUESS (low) array slot index
        if (idx != 0xffffffffu) {
            ((char**)arr->entries)[idx] = (char*)slot->navmesh;
            if (slot->navmesh)
                _InterlockedIncrement((volatile long*)&slot->navmesh->unk08);
        }
    }
    if (void* old = self->cachedObject)  // src: GUESS (medium) previous buffer
        operator_delete_sized(old, 1);
    unsigned n = *total;  // src: GUESS (medium) new buffer size
    if (MemoryManager_Instance_uiinitFence != 2)
        // MemoryManager::OneTimeInit: lazy one-time setup of the allocator
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate the replacement buffer
    self->cachedObject = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    for (unsigned k = 0; k < *total; ++k)  // src: GUESS (high) loop index
        ((char*)self->cachedObject)[k] = 0x7f;
    return true;
}

// sub_141202e40  name: BSPathingLOSMap::GetNavMeshAndTriangleForIndex  // src: FO4_PDB (?GetNavMeshAndTriangleForIndex@BSPathingLOSMap@@QEBA_NIAEAV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEAG@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 8.9 above the next one)
// Hash-table lookup of a child node by virtual key; writes 16-bit remainder to *a4 and swaps refcounted ref in *a3.
char BSPathingLOSMap::GetNavMeshAndTriangleForIndex(unsigned position /* src: GUESS (low) */, void* outRef__p, unsigned short* outRemainder /* src: GUESS (medium) */) {
    SKD_FN(141202e40);
    Struct_141202e40_self* self /* src: GUESS (medium) */ = (Struct_141202e40_self*)this;
    Struct_141202e40_outRef* outRef /* src: GUESS (medium) */ = (Struct_141202e40_outRef*)outRef__p;
  unsigned short accumLength = 0;  // src: GUESS (low)
  unsigned childIndex = 0;  // src: GUESS (low)
  unsigned childHash;  // src: GUESS (low)
  if (self->navMeshesSize == 0) return 0;
  for (;;) {
    char* childNode = ((char**)self->navMeshesBuffer)[(unsigned long long)childIndex];  // src: GUESS (medium)
    unsigned childKey = (*(int (**)(void*))(*(char**)childNode + 8))(childNode);  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&childHash, childKey);
    char* hashTable = (char*)self->hashTable;  // src: GUESS (medium)
    if (!hashTable) return 0;
    // Bucket index is the hash masked by (bucketCount - 1).
    Struct_141202e40_bucketNode* bucketNode = (Struct_141202e40_bucketNode*)(hashTable + 0x10 * ((unsigned long long)(self->bucketCount - 1) & childHash));  // src: GUESS (medium)
    if (!bucketNode->next) return 0;
    while (bucketNode->key != childKey) {
      bucketNode = (Struct_141202e40_bucketNode*)bucketNode->next;
      if ((char*)bucketNode == (char*)self->sentinel) return 0;
    }
    if (bucketNode->accumLength <= position) {
      ++childIndex;
      accumLength = bucketNode->accumLength;
      if (childIndex < self->navMeshesSize) continue;
    }
    break;
  }
  *outRemainder = position - accumLength;
  Struct_141202e40_newRef* newRef = (Struct_141202e40_newRef*)((char**)self->navMeshesBuffer)[(unsigned long long)(childIndex - 1)];  // src: GUESS (medium)
  Struct_141202e40_oldRef* oldRef = (Struct_141202e40_oldRef*)outRef->ptr;  // src: GUESS (medium)
  if ((char*)newRef != (char*)oldRef) {
    // Take a reference on the new object before releasing the old one.
    if (newRef) _InterlockedIncrement((volatile long*)&newRef->refCount);
    outRef->ptr = newRef;
    if (oldRef) {
      if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
        ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
  }
  return 1;
}

// sub_141202f50  name: BSPathingLOSMap::GetUnseenNavMeshAndTriangle  // src: FO4_PDB (?GetUnseenNavMeshAndTriangle@BSPathingLOSMap@@QEBA_NAEAV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEAG@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 10.6)
// sub_141202f50: scan flagged indices, look up each object's key in a hash table, and on match write the 16-bit offset and swap the refcounted out-ptr.
char BSPathingLOSMap::GetUnseenNavMeshAndTriangle(void* outRef__p, unsigned short* outOffset /* src: GUESS (medium) */) {
    SKD_FN(141202f50);
    BSPathingLOSMap* self = this;
    Struct_141202f50_outRef* outRef /* src: GUESS (medium) */ = (Struct_141202f50_outRef*)outRef__p;
  unsigned i;  // src: GUESS (medium)
  if (self->navMeshesSize) {
    for (i = 0; i < self->totalTriangleCount; i++) {
      if (*(signed char*)((char*)self->triangleScores + i) <= 0 && self->navMeshesSize) {
        unsigned matchOffset = 0;  // src: GUESS (medium)
        unsigned k = 0;  // src: GUESS (medium)
        for (;;) {
          void* obj = ((void**)self->navMeshesBuffer)[k];  // src: GUESS (medium)
          unsigned key = (*(unsigned (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (medium)
          unsigned hash;  // src: GUESS (medium)
          BSCRC32_CRC_4Bytes(&hash, key);
          char* tbl = (char*)self->navMeshToOffsetMap.entries;  // src: GUESS (medium)
          if (!tbl) break;
          unsigned long long bucket = (unsigned long long)hash & (unsigned)(self->navMeshToOffsetMap.capacity - 1);  // src: GUESS (medium)
          Struct_141202f50_e* e = (Struct_141202f50_e*)(tbl + bucket * 0x10);  // src: GUESS (medium)
          if (!e->next) break;
          // Walk the collision chain (next pointer at +8) until the key matches or the chain ends.
          while (e->key != key) {
            e = (Struct_141202f50_e*)e->next;
            if ((char*)e == (char*)self->navMeshToOffsetMap.sentinel) goto next;
          }
          if (e->matchOffset <= i) {
            k++;
            matchOffset = e->matchOffset;
            if (k < (unsigned int)self->navMeshesSize) continue;
          }
          *outOffset = i - matchOffset;
          Struct_141202f50_newRef* newRef = (Struct_141202f50_newRef*)((void**)self->navMeshesBuffer)[k - 1];  // src: GUESS (medium)
          void* oldRef = outRef->ptr;  // src: GUESS (medium)
          if (newRef != oldRef) {
            // Take a ref on the new object before releasing the old one.
            if (newRef) _InterlockedIncrement((volatile long*)&newRef->refCount);
            outRef->ptr = newRef;
            if (oldRef) {
              if (_InterlockedExchangeAdd((volatile long*)((Struct_141202f50_oldRef*)oldRef)->refCount, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            }
          }
          return 1;
        }
      }
    next:;
    }
  }
  return 0;
}

// sub_141203070  name: BSPathingLOSMap::GetArrayForNavMesh  // src: LE_MAP (matched by reading the code, confidence: high: navmesh id gives offset in a hash map, added to the map's byte array; LE map)
// sub_141203070: hash-map lookup of key a2 in table a1; returns a1[+0x30] + entry value, or 0 if absent.
long long BSPathingLOSMap::GetArrayForNavMesh_03070(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(141203070);
    Struct_141203070* table /* src: GUESS (medium) */ = (Struct_141203070*)this;
  unsigned int hash;  // src: GUESS (medium)
  BSCRC32_CRC_4Bytes(&hash, key);
  char* buckets = (char*)table->unk28;  // src: GUESS (medium)
  if (!buckets)
    return 0;
  // bucket index = hash masked by (bucket count - 1); bucket count is at +0xC
  Struct_141203070_entry* entry = &((Struct_141203070_entry*)buckets)[(hash & (unsigned int)(table->unk0C - 1))];  // src: GUESS (medium)
  if (!entry->next)
    return 0;
  while (entry->key != key) {
    entry = (Struct_141203070_entry*)entry->next;
    // reached the sentinel end node: key not present
    if ((char*)entry == (char*)table->unk18)
      return 0;
  }
  return (long long)table->unk30 + (long long)entry->offset;
}

// sub_141203110  name: BSPathingLOSMap::ClearUnseenTriangles  // src: FO4_PDB (?ClearUnseenTriangles@BSPathingLOSMap@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 7.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clamps non-positive bytes in a buffer at +0x30 (size at +0x50) to 0x7F.
void BSPathingLOSMap::ClearUnseenTriangles() {
    SKD_FN(141203110);
    Obj141203110* losMap = (Obj141203110*)this;
    for (unsigned int i = 0; i < losMap->count; ++i) {
        if (losMap->data[i] <= 0) {
            losMap->data[i] = 0x7F;
        }
    }
}
