// TESRegionDataObjects: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataObjects.h
#include "types/TESRegion.h"
#include "polymorphic_object.h"
#include "types/TESRegionDataManager.h"
#include "types/Struct_140258710.h"
#include "types/MemoryManager.h"
#include "types/TESRegionData.h"
#include "types/TESRegionDataObjects.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESRegionObjectList.h"
#include "types/Struct_140258810.h"
#include "types/TESRegionObject.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_140252300_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140252300_records {
    unsigned char _pad_0[0x4];
    short parentIndex;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140252300_records) == 0x6, "Struct_140252300_records layout");
}

namespace {
// Struct_140252550_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140252550_entries {
    unsigned char _pad_0[0x4];
    unsigned char parentIndex[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140252550_entries) == 0x8, "Struct_140252550_entries layout");
}

namespace {
// Struct_140252300_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140252300_entryObj {
    unsigned char _pad_0[0x40];
    void* children;  // 40  src: GUESS (low) (field of TESRegionObject)
};
static_assert(sizeof(Struct_140252300_entryObj) == 0x48, "Struct_140252300_entryObj layout");
}

namespace {
// Struct_140252300_objTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140252300_objTable {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140252300_objTable) == 0x8, "Struct_140252300_objTable layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* TESRegionObjectList_ctor(void* p, bool b);  // 140258710
extern "C" char DAT_141809b88[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* TESRegionData_ctor_4fe90(char* a, char* b);  // 14024fe90
extern "C" void TESRegionData_dtor_4fec0(void** a);  // 14024fec0
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void TESRegionObjectList_Add(Struct_140258810* a, void* b);
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
namespace {
__forceinline unsigned long long satmul(unsigned long long a, unsigned long long b) {
    unsigned long long hi;
    unsigned long long lo = _umul128(a, b, &hi);
    return hi ? ~0ULL : lo;
}
}
extern "C" void sub_140257220(void* p);
namespace {
unsigned long long satmul_140252550(unsigned long long a, unsigned long long b) {
    unsigned long long hi;
    unsigned long long lo = _umul128(a, b, &hi);
    return hi ? ~0ULL : lo;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140252110  name: TESRegionDataObjects::TESRegionDataObjects  // src: FO4_PDB (??0TESRegionDataObjects@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.3 above the next one)
TESRegionDataObjects* TESRegionDataObjects::Construct_140252110() {
    SKD_FN(140252110);
    try {
        this->Construct();  // src: GUESS (low)
        (*(void**)this) = TESRegionDataObjects_vftable;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140258710* allocated = (Struct_140258710*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (allocated)
            allocated = (Struct_140258710*)TESRegionObjectList_ctor(allocated, true);
        this->objects = (TESRegionObjectList*)allocated;
        this->generatedObjects = false;  // clear flag byte at +0x18
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402521a0  name: TESRegionDataObjects::TESRegionDataObjects  // src: FO4_PDB (order: between 140251f50 and 1402522c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 67, here 82)
// Copy-constructs a TESRegionDataObjects: base ctor, vtable, pointer field via sub_140258d90, byte copy.
TESRegionDataObjects* TESRegionDataObjects::Construct_1402521a0(TESRegionDataObjects* src /* src: GUESS (high) */) {
    SKD_FN(1402521a0);
    TESRegionData_ctor_4fe90((char*)this, (char*)src);
    (*(void**)this) = TESRegionDataObjects_vftable;
    // objects pointer is deep-copied through the helper, not shared
    this->objects = src->objects->Copy(0);
    this->generatedObjects = src->generatedObjects;
    return this;
}

// sub_140252200  name: TESRegionDataObjects::TESRegionDataObjects  // src: FO4_PDB (order: between 140251f50 and 1402522c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 168, here 177)
// sub_140252200: constructs a TESRegionDataObjects-style wrapper from a source object, with a lazily-allocated fallback.
TESRegionDataObjects* TESRegionDataObjects::Construct_140252200(TESRegionDataObjects* src /* src: GUESS (medium) */) {
    SKD_FN(140252200);
    TESRegionData_ctor_4fe90((char*)this, (char*)src);
    (*(void**)(this)) = TESRegionDataObjects_vftable;
    if ((unsigned)src->GetType() == 2) {
        // source already owns its objects list: share it (sub_140258d90 = TESRegionObjectList::Copy)
        this->objects = src->objects->Copy(0);
        this->generatedObjects = src->generatedObjects;
    } else {
        // no shared list: allocate a fresh one on demand (sub_140cde250 = MemoryManager::GetThreadScrapHeap)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140258710* obj = (Struct_140258710*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (obj)
            obj = (Struct_140258710*)TESRegionObjectList_ctor(obj, 1);
        this->objects = (TESRegionObjectList*)obj;
        this->generatedObjects = 0;
    }
    return this;
}

// sub_1402522c0  name: TESRegionDataObjects::~TESRegionDataObjects  // src: FO4_PDB (TESRegionDataObjects::~TESRegionDataObjects, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.944), agrees with candidate rank 1)
// sub_1402522c0: TESRegionDataObjects dtor; releases member at +0x10 (vcall slot 0, deleting=1), then base dtor sub_14024fec0.
void TESRegionDataObjects::Destruct() {
    SKD_FN(1402522c0);
    (*(void**)this) = TESRegionDataObjects_vftable;
    TESRegionObjectList* objects = this->objects;
    if (objects)
        ((void (*)(void*, int))(*(const TESRegionObjectList_vtbl**)(objects))->vf0)(objects, 1);
    TESRegionData_dtor_4fec0((void**)this);
}

// sub_140252300  name: TESRegionDataObjects::LoadRegionDataObjectsOld  // src: FO4_PDB (TESRegionDataObjects::LoadRegionDataObjectsOld, Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
// sub_140252300: validate a2 (tag 0x424F4452), build per-entry object table from a2+0x2A0 records.
char TESRegionDataObjects::LoadRegionDataObjectsOld(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140252300);
    if (!apFile || apFile->GetCurrentSubRecordType() != 0x424F4452u)
        return 0;
    unsigned chunkSize = apFile->actualChunkSize;  // src: GUESS (high) record data size
    unsigned entryCount = chunkSize / 0x18;  // src: GUESS (high) 0x18-byte records
    if (!entryCount)
        return 1;
    if (g_pTESDataHandler) {
        TESRegionDataManager* mgr = g_pTESDataHandler->regionDataManager;  // src: GUESS (low) manager holder
        if (mgr) {
            if (mgr->GetLastLoadedRegion()) {
                TESRegionDataManager* obj = g_pTESDataHandler->regionDataManager;  // src: GUESS (low) manager object
                TESRegion* lastRegion = obj->GetLastLoadedRegion();  // src: GUESS (low) last loaded region
                ((void (*)(TESRegion*))(*(TESRegion_vtbl**)lastRegion)->GetFormEditorID)(lastRegion);  // TESForm slot 0x32 (result unused)
            }
        }
    }
    if (chunkSize % 0x18)
        return 0;
    Struct_140252300_records* records = (Struct_140252300_records*)MemoryManager_Allocate_0ba30(satmul(entryCount, 0x18));  // src: GUESS (medium) raw record buffer
    apFile->ReadData(records, chunkSize);
    Struct_140252300_objTable* objTable = (Struct_140252300_objTable*)MemoryManager_Allocate_0ba30(satmul(entryCount, 8));  // src: GUESS (medium) per-entry object pointers
    crt_memset(objTable, 0, 4 * entryCount);
    unsigned entryIndex = 0;  // src: GUESS (high) loop counter
    TESRegionObject** slot = (TESRegionObject**)objTable;  // src: GUESS (high) current table slot
    short* rec = &records->parentIndex;  // src: GUESS (high) current record cursor
    do {
        short recordIndex = *rec;  // src: GUESS (medium) index into objTable
        Struct_140252300_entryObj* entryObj = 0;  // src: GUESS (medium) referenced object, may be null
        if (recordIndex >= 0)
            entryObj = (Struct_140252300_entryObj*)((void**)objTable)[recordIndex];
        if (recordIndex < 0 || entryObj) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            TESRegionObject* mem = (TESRegionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) allocation for new object
            TESRegionObject* newObj = 0;  // src: GUESS (medium) constructed object
            if (mem)
                newObj = mem->Construct_140257730((char*)entryObj, (char*)records + 0x18 * entryIndex);
            *slot = newObj;
            if (newObj && ((unsigned long long (*)(TESRegionObject*))(*(TESRegionObject_vtbl**)newObj)->GetObjectA)(newObj)) {
                if (entryObj) {
                    TESRegionObjectList_Add((Struct_140258810*)(entryObj->children), *slot);
                } else {
                    Struct_140258810* owner = (Struct_140258810*)(((unsigned long long (*)(char*))(*(const TESRegionDataObjects_vtbl**)this)->GetObjectList)((char*)this));  // src: GUESS (low) owner from this vtbl
                    TESRegionObjectList_Add(owner, *slot);
                }
            } else {
                if (*slot)
                    ((void (*)(TESRegionObject*, int))(*(TESRegionObject_vtbl**)*slot)->vf0)(*slot, 1);
                *slot = 0;
            }
        }
        entryIndex = entryIndex + 1;
        rec += 0xC;
        ++slot;
    } while (entryIndex < entryCount);
    MemoryManager_Free_0bac0(records);
    MemoryManager_Free_0bac0(objTable);
    return 1;
}

// sub_140252550  name: TESRegionDataObjects::LoadRegionDataObjects  // src: FO4_PDB (order: between 140252300 and 1402527a0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 647, here 584)
// Validates a 0x544F4452 tagged container, builds per-entry records (0x34 stride) and a pointer table, binds them, returns success.
char TESRegionDataObjects::LoadRegionDataObjects(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(140252550);
    if (!file || file->GetCurrentSubRecordType() != 0x544F4452)
        return 0;
    unsigned chunkSize = file->actualChunkSize;  // src: GUESS (low)
    unsigned entryCount = chunkSize / 0x34;  // src: GUESS (high)
    if (!entryCount)
        return 1;
    if (g_pTESDataHandler) {
        TESRegionDataManager* owner = g_pTESDataHandler->regionDataManager;  // src: GUESS (low)
        if (owner && owner->GetLastLoadedRegion()) {
            TESRegionDataManager* ownerObj = g_pTESDataHandler->regionDataManager;  // src: GUESS (low)
            TESRegion* ownerChild = ownerObj->GetLastLoadedRegion();  // src: GUESS (low)
            ownerChild->GetFormEditorID();
        }
    }
    if (chunkSize % 0x34)
        return 0;
    Struct_140252550_entries* entries = (Struct_140252550_entries*)MemoryManager_Allocate_0ba30(satmul_140252550(entryCount, 0x34));  // src: GUESS (medium)
    file->ReadData(entries, chunkSize);  // src: GUESS (low)
    void* indexTable = MemoryManager_Allocate_0ba30(satmul_140252550(entryCount, 8));  // src: GUESS (medium)
    void* indexTableBase = indexTable;  // src: GUESS (medium)
    memset(indexTable, 0, 4 * entryCount);
    unsigned i = 0;  // src: GUESS (high)
    void** slot = (void**)indexTable;  // src: GUESS (medium)
    char* idPtr = (char*)&entries->parentIndex;  // src: GUESS (medium)
    do {
        if (*(unsigned char*)&file->isBigEndian)
            sub_140257220((char*)entries + 0x34 * i);
        Struct_140252300_entryObj* parent;  // src: GUESS (medium)
        short entryIndex = *(short*)idPtr;  // src: GUESS (medium)
        if (entryIndex < 0) {
            parent = 0;
        } else {
            parent = (Struct_140252300_entryObj*)((void**)indexTable)[entryIndex];
            if (!parent)
                goto LABEL_NEXT;
        }
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        TESRegionObject* recMem = (TESRegionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        TESRegionObject* rec = recMem ? recMem->Construct_140257960((char*)parent, (char*)entries + 0x34 * i) : 0;  // src: GUESS (medium)
        *slot = rec;
        if (rec && ((char (*)(void*))(*(TESRegionObject_vtbl**)rec)->GetObjectA)(rec)) {
            if (parent) {
                TESRegionObjectList_Add((Struct_140258810*)(parent->children), *slot);
            } else {
                Struct_140258810* target = (Struct_140258810*)(((void* (*)(void*))(*(const TESRegionDataObjects_vtbl**)this)->GetObjectList)(this));  // src: GUESS (low)
                TESRegionObjectList_Add(target, *slot);
            }
        } else {
            if (*slot)
                ((PolymorphicObject*)(*slot))->DeletingDtor(1);
            *slot = 0;
        }
    LABEL_NEXT:
        ++i;
        idPtr += 0x34;
        ++slot;
        indexTable = indexTableBase;
    } while (i < entryCount);
    MemoryManager_Free_0bac0(entries);
    MemoryManager_Free_0bac0(indexTableBase);
    return 1;
}

// sub_1402527a0  name: TESRegionDataObjects::ConstructSelf  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of TESRegionData; the name our header has for it from CommonLib; LE: Copy)
// sub_1402527a0: lazy-init MM alloc of 0x20-byte TESRegionDataObjects, copy-construct from a1, set vtable/fields.
TESRegionDataObjects* TESRegionDataObjects::Clone() {
    SKD_FN(1402527a0);
    TESRegionDataObjects* copy;  // src: GUESS (medium) new object built from this
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    copy = (TESRegionDataObjects*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
    if (!copy)
        return nullptr;
    TESRegionData_ctor_4fe90((char*)copy, (char*)this);
    (*(void**)(copy)) = TESRegionDataObjects_vftable;
    copy->objects = this->objects->Copy(0);
    copy->generatedObjects = this->generatedObjects;
    return copy;
}

// sub_140252850  name: TESRegionDataObjects::Blend  // src: FO4_PDB (TESRegionDataObjects::Blend, vtable sim 0.94)
// sub_140252850: calls a1->vfunc+0x20() to get obj, calls obj->vfunc+0x30(obj, a2, 2), returns obj.
void* TESRegionDataObjects::CreateAndInit(TESRegionData* apRegionData /* src: FO4_PDB */ /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140252850);
    // ConstructSelf returns the object, but the slot is typed void in the header, so keep the cast.
    void* obj = ((void* (*)(void*))(*(const TESRegionDataObjects_vtbl**)this)->ConstructSelf)(this);  // src: GUESS (medium)
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x30))(obj, apRegionData, 2);
    return obj;  // src: GUESS (low)
}

// sub_140252b10  name: TESRegionDataObjects::`scalar deleting destructor'  // src: FO4_PDB (TESRegionDataObjects::`scalar deleting destructor', vtable sim 0.82)
// sub_140252b10: TESRegionDataObjects-style dtor: set vtable, release child at +0x10, base dtor, optional free (0x20 bytes).
TESRegionDataObjects* TESRegionDataObjects::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140252b10);
    (*(void**)this) = TESRegionDataObjects_vftable;
    TESRegionObjectList* objectList = this->objects;  // src: GUESS (medium) child released below
    if (objectList)
        ((void (*)(void*, int))(*(const TESRegionObjectList_vtbl**)(objectList))->vf0)(objectList, 1);
    TESRegionData_dtor_4fec0((void**)this);
    if (freeFlag & 1)  // bit 0 requests freeing the object's memory
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140252b70  name: TESRegionDataObjects::GetGeneratedObjects  // src: FO4_PDB (order: between 140252890 and 140252e20; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
unsigned int TESRegionDataObjects::GetGeneratedObjects_140252b70() {
    SKD_FN(140252b70);
    return this->generatedObjects;
}

// sub_140252b90  name: TESRegionDataObjects::GetObjectList  // src: FO4_PDB (order: between 140252890 and 140252e20; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
TESRegionObjectList* TESRegionDataObjects::GetObjectList_140252b90() {
    SKD_FN(140252b90);
    return this->objects;
}

// sub_140252ba0  name: TESRegionDataObjects::SetGeneratedObjects  // src: FO4_PDB (order: between 140252890 and 140252e20; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 4, here 4)
void TESRegionDataObjects::SetGeneratedObjects_140252ba0(unsigned char b) {
    SKD_FN(140252ba0);
    *(unsigned char*)&this->generatedObjects = b;
}
