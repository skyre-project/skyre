// BGSLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocation.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSLocation.cpp.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/ScrapHeap.h"
#include "types/BGSLocation.h"
#include "types/BSTEventSource.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/QueuedPromoteLocationReferencesTask.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "types/IOTask.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "mem_tag_ref8_release_rwlock.h"
#include <stdint.h>
#include "types/BSHandleRefObject.h"
#include "types/Character.h"
#include "types/Actor.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "skd_ints.h"

namespace {
// Struct_140299ca0_aOutArray_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140299ca0_aOutArray_el {
    unsigned char refData[0xC];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14029a4d0_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14029a4d0_entries {
    unsigned char _pad_0[0x8];
    unsigned int formID;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140299ca0_dst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140299ca0_dst {
    unsigned char _pad_0[0x8];
    unsigned int cellKey;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140299ca0_dst) == 0xC, "Struct_140299ca0_dst layout");
}

namespace {
// Struct_140299ca0_loc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140299ca0_loc {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140299ca0_loc) == 0x14, "Struct_140299ca0_loc layout");
}

namespace {
// Struct_14029abb0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029abb0_data {
    unsigned char _pad_0[0x8];
    unsigned char formID[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14029abb0_data) == 0x10, "Struct_14029abb0_data layout");
}

namespace {
struct Struct_140299ca0_node;
}

namespace {
// Struct_140299ca0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140299ca0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140299ca0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140299ca0_node) == 0x10, "Struct_140299ca0_node layout");
}
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IOManager;
namespace {
// Struct_140299ca0_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140299ca0_map {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140299ca0_map) == 0x30, "Struct_140299ca0_map layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" void BSTArray_ConstructDefaultItems_9cf30(void* arr, unsigned idx, unsigned count);  // 14029cf30
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct TagScope_140299ca0 {
    unsigned old;
    __forceinline TagScope_140299ca0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x6b; }
    __forceinline ~TagScope_140299ca0() { core1_tlsAllocTag = old; }
};
struct AllocFunctor {  // retail's {BSTArrayAllocatorFunctor vtable, array}
    void* vt;
    void* owner;
};
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" long long QueuedPromoteReferencesTask_QueueMe(QueuedPromoteReferencesTask* p);  // 140204250
extern "C" char DAT_1417eeea8[];
extern "C" char DAT_1417fe698[];
extern "C" char DAT_14181d290[];
extern "C" volatile long DAT_14331f568;
namespace {
struct TagScope_14029a0d0 {
    unsigned old;
    __forceinline TagScope_14029a0d0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x6b; }
    __forceinline ~TagScope_14029a0d0() { core1_tlsAllocTag = old; }
};
}
extern "C" void BSTaskManager_CancelTask(void*, IOTask*, int);  // 140fc2e10
extern "C" IOManager* DAT_14331f570;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" char BGSLocation_FinishLoadingLocation_9bd10(void* src, void* dst);  // 14029bd10
namespace {
struct TagScope_14029a380 {
    unsigned old;
    __forceinline TagScope_14029a380(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14029a380() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" bool TESQuest_IsFormReserved(unsigned a1);  // 1403d5810
extern "C" unsigned char BGSLocation_IsRefDisabled(unsigned id);  // 14029ade0
extern "C" unsigned char Actor_ShouldReset(Actor* self, unsigned a, char flag);  // 1406a0e40
extern "C" unsigned Calendar_GetHoursPassed(void* g);  // 140646040
extern "C" unsigned char TESObjectCELL_CheckShouldReset(unsigned a, unsigned b, char c);  // 1402c4080
extern "C" bool BGSLocation_TryGetLocationPair(int id, int* out);  // 14029b0b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* DAT_1421a05d0;
extern "C" unsigned int DAT_14369a278;
extern "C" char vtbl_1417e16e8[];
extern "C" void* TESObjectREFR_GetLocationRefType(void* form);  // 140301f50
extern "C" void BGSLocation_FillUnloadedRefDataForRef(TESObjectREFR* form, void* dst);  // 14029a430
extern "C" void BSTArrayBase_RemoveRange_9ded0(void* arr, unsigned idx, unsigned count);  // 14029ded0
extern "C" unsigned TESObjectCELL_GetDataXandY(void* cell, void* x, void* y);  // 1402bc660
namespace {
struct Functor {
    void* vptr;  // src: GUESS (low) vtable pointer of the growth functor
    void* arr;  // src: GUESS (low) array base captured by the functor
    Functor(void* a) : vptr(vtbl_1417e16e8), arr(a) {}
};
struct Elem {
    void* obj;  // src: GUESS (medium) form object pointer
    unsigned id;  // src: GUESS (medium) form id
    unsigned parent;  // src: GUESS (medium) parent form id
    unsigned pos;  // src: GUESS (medium) packed cell position
    unsigned pad;  // src: GUESS (low) padding
};
struct TagScope_14029abb0 {
    unsigned* slot;  // src: GUESS (medium) TLS allocation tag slot
    unsigned old;  // src: GUESS (medium) previous tag value
    __forceinline TagScope_14029abb0() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x6b;
    }
    __forceinline ~TagScope_14029abb0() { *slot = old; }
};
}
extern "C" void* LocationCleared_GetEventSource(void* p);  // 14029d2a0
extern "C" void BSTEventSource_Event_SendEvent_9d060(void* r, void* buf);  // 14029d060

// sub_140299ca0  name: BGSLocation::LoadPersistentRefChunk  // src: LE_MAP (?LoadPersistentRefChunk@BGSLocation@@QAE_NAAV?$BSTArray@UUnloadedRefData@@VBSTArrayHeapAllocator@@@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140299ca0: BGSLocation: gather the persistent location reference records for this location into the BSTArray out
// (12-byte elements {u32 a, u32 b, u32 c}; defaults {0, 0, 0x7FFF7FFF}). Walks the record chain of the plugin file that
// owns the form (sub_1401e5ae0 -> sub_1401ce7e0 -> sub_1401ccd50): for every 'LCPR' subrecord (size / 12 entries) it reads
// the entries into a ScrapHeap buffer, byte-swaps them for big-endian files (+0x2E9), remaps the two FormIDs
// (sub_1401e6d00) and stores the entries not already present in the location's key map (self->overrideData object, hash map at
// +0x18) at the same index in out. Afterwards the runtime entries held at self->overrideData ({data, ..., count +0x10}) are
// appended. Returns whether out ended up non-empty. Runs under alloc tag 0x6B.
bool BGSLocation::LoadPersistentRefChunk(clib::BSTArray<void>* aOutArray /* name src: FO4_PDB */) {
    SKD_FN(140299ca0);
    TagScope_140299ca0 guard;  // src: GUESS (low)
    if (aOutArray->data) {
        BSTArrayHeapAllocator_Deallocate(aOutArray);
        aOutArray->size = 0;
    }
    TESFile* form = TESForm_GetFile(this, 0);  // src: GUESS (medium)
    if (form) {
        TESFile* file = form->GetThreadSafeFile(0x10000);  // src: GUESS (medium)
        if (file && file->FindForm(this)) {
            unsigned type = file->GetCurrentSubRecordType();  // src: GUESS (medium)
            while (type) {
                if (type == 0x5250434Cu) {
                    unsigned count = file->actualChunkSize / 12u;  // src: GUESS (medium)
                    if (count) {
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
                        unsigned* buf = (unsigned*)heap->Allocate(12ULL * count, 8);  // src: GUESS (medium)
                        file->ReadData(buf, 12 * count);

                        unsigned size = aOutArray->size;  // src: GUESS (medium)
                        bool ok = true;  // src: GUESS (medium)
                        if (count != size) {
                            unsigned cap = aOutArray->capacity;  // src: GUESS (medium)
                            if (count > cap) {
                                bool grown;  // src: GUESS (medium)
                                if (cap)
                                    grown = BSTArrayHeapAllocator_Reallocate((void**)aOutArray, count, size, 0, 0, 12);
                                else
                                    grown = BSTArrayHeapAllocator_Allocate((void**)aOutArray, count, 12);
                                if (!grown) {
                                    ok = false;
                                } else {
                                    unsigned cur = aOutArray->size;  // src: GUESS (medium)
                                    BSTArray_ConstructDefaultItems_9cf30(aOutArray, cur, count - cur);
                                }
                            } else if (count >= size) {
                                unsigned* e = (unsigned*)&((Struct_140299ca0_aOutArray_el*)(*(char**)aOutArray))[size];  // src: GUESS (medium)
                                for (unsigned n = count - size; n; --n) {  // src: GUESS (low)
                                    *(unsigned long long*)e = 0;
                                    e[2] = 0x7FFF7FFFu;
                                    e += 3;
                                }
                            }
                            if (ok)
                                aOutArray->size = count;
                        }

                        char* loc = (char*)this->overrideData;  // src: GUESS (medium)
                        Struct_140299ca0_map* map = (Struct_140299ca0_map*)(loc ? loc + 0x18 : 0);  // src: GUESS (medium)
                        unsigned* rec = buf;  // src: GUESS (medium)
                        for (u64 left = count; left; --left, rec += 3) {  // src: GUESS (low)
                            if (*(unsigned char*)&file->isBigEndian) {
                                rec[0] = _byteswap_ulong(rec[0]);
                                rec[1] = _byteswap_ulong(rec[1]);
                                rec[2] = _byteswap_ulong(rec[2]);
                            }
                            TESForm_AddCompileIndex(rec, file);
                            TESForm_AddCompileIndex(rec + 1, file);
                            bool present = false;  // src: GUESS (medium)
                            if (map) {
                                unsigned h;  // src: GUESS (low)
                                BSCRC32_CRC_4Bytes(&h, rec[0]);
                                char* tbl = (char*)map->table;  // src: GUESS (low)
                                if (tbl) {
                                    Struct_140299ca0_node* node = &((Struct_140299ca0_node*)tbl)[(h & (map->bucketCount - 1))];  // src: GUESS (low)
                                    if (node->next) {
                                        for (;;) {
                                            if (node->key == rec[0]) {
                                                present = true;
                                                break;
                                            }
                                            node = node->next;
                                            if ((char*)node == (char*)map->sentinel)
                                                break;
                                        }
                                    }
                                }
                            }
                            if (!present) {
                                unsigned* dst = (unsigned*)(*(char**)aOutArray + ((char*)rec - (char*)buf));  // src: GUESS (medium)
                                dst[0] = rec[0];
                                dst[1] = rec[1];
                                dst[2] = rec[2];
                            }
                        }

                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)buf);
                    }
                }
                if (!file->NextChunk())
                    break;
                type = file->GetCurrentSubRecordType();
            }
        }
    }

    Struct_140299ca0_loc* loc = (Struct_140299ca0_loc*)this->overrideData;  // src: GUESS (medium)
    if (loc) {
        unsigned cap = aOutArray->capacity;  // src: GUESS (medium)
        unsigned need = aOutArray->size + loc->count;  // src: GUESS (medium)
        if (need > cap) {
            AllocFunctor f;  // src: GUESS (low)
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.owner = aOutArray;
            BSTArrayBase_SetAllocSize(&aOutArray->size, &f, cap, need, 12);
            loc = (Struct_140299ca0_loc*)this->overrideData;
        }
        if (loc->count) {
            unsigned i = 0;  // src: GUESS (medium)
            do {
                char* src = *(char**)loc;  // src: GUESS (medium)
                AllocFunctor f;  // src: GUESS (low)
                f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.owner = aOutArray;
                unsigned idx = BSTArrayBase_AddUninitialized(&aOutArray->size, &f, aOutArray->capacity, 12);  // src: GUESS (medium)
                f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu) {
                    char* dst = (char*)&((Struct_140299ca0_aOutArray_el*)(*(char**)aOutArray))[idx];  // src: GUESS (medium)
                    *(unsigned long long*)dst = *(unsigned long long*)&((unsigned(*)[3])src)[i];
                    *(unsigned*)&((Struct_140299ca0_dst*)dst)->cellKey = ((unsigned(*)[3])src)[i][2];
                }
                ++i;
                loc = (Struct_140299ca0_loc*)this->overrideData;
            } while (i < loc->count);
        }
    }
    return aOutArray->size != 0;
}

// sub_14029a0d0  name: BGSLocation::LoadLocation  // src: LE_MAP (?LoadLocation@BGSLocation@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14029a0d0: BGSLocation: the first caller to bump the pending counter (+0xC8, atomic) to 1 builds a
// QueuedPromoteLocationReferencesTask (0x58 bytes, MemoryManager DAT_14369a810, vtable chain BSTask -> QueuedPromoteReferencesTask
// -> QueuedPromoteLocationReferencesTask; +0x48 and +0x50 = this), swaps it into the refcounted task slot at +0xA8
// (releasing the previous one via its vslot 0 when it hits zero) and hands it to sub_140204250. Then recurses into the
// parent location at +0x48. Runs under alloc tag 0x6B; returns the saved tag.
unsigned int BGSLocation::LoadLocation() {
    SKD_FN(14029a0d0);
    TagScope_14029a0d0 guard;  // src: GUESS (medium)
    // pending counter at +0xC8 (loadedCount); only the first bump builds the task
    if (_InterlockedIncrement((volatile long*)&this->loadedCount) == 1) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        QueuedPromoteLocationReferencesTask* task = (QueuedPromoteLocationReferencesTask*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
        if (task) {
            *(void**)task = BSTask_vftable;
            task->refCount = 0;
            task->taskState = 0;
            *(unsigned long long*)&task->priority = 0;
            _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
            *(unsigned long long*)&task->priority = (*(unsigned long long*)&task->priority & 0xFFFFFFFFFF00FFFFULL) + 0x20000;
            *(void**)task = QueuedPromoteReferencesTask_vftable;
            BSTArrayHeapAllocator_ctor((char*)&task->refDataArray);
            BSTArrayBase_ctor((char*)&task->refDataArray.size);
            BSTArrayHeapAllocator_ctor((char*)&task->promotedRefsArray);
            BSTArrayBase_ctor((char*)&task->promotedRefsArray.size);
            *(char**)&task->owner = (char*)this;
            *(void**)task = QueuedPromoteLocationReferencesTask_vftable;
            task->location = this;
        }
        QueuedPromoteLocationReferencesTask* old = this->promoteRefsTask;  // src: GUESS (medium)
        if (old != task) {
            if (task)
                _InterlockedIncrement((volatile long*)&task->refCount);
            this->promoteRefsTask = task;
            if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        QueuedPromoteReferencesTask_QueueMe(this->promoteRefsTask);
    }
    BGSLocation* parent = this->parentLoc;  // src: GUESS (medium)
    if (parent)
        parent->LoadLocation();  // recurse up the parent chain (same first-bump rule applies)
    return guard.old;
}

// sub_14029a270  name: BGSLocation::UnloadLocation  // src: LE_MAP (?UnloadLocation@BGSLocation@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14029a270 -- counted-object release (rc at +0xc8) under TLS tag 0x6b; frees handle at +0xa8, table at +0xb0, recurses on +0x48.
void BGSLocation::UnloadLocation() {
    SKD_FN(14029a270);
    TagScope g(0x6b);  // src: GUESS (low) (scope guard for TLS tag)
    // last reference dropped: release promoted-refs task and table
    if (_InterlockedExchangeAdd((volatile long*)&this->loadedCount, -1) == 1) {
        if (this->promoteRefsTask) {
            BSTaskManager_CancelTask(pIOManager, this->promoteRefsTask, 0);
            QueuedPromoteLocationReferencesTask* q = this->promoteRefsTask;  // src: GUESS (low)
            if (q) {
                this->promoteRefsTask = 0;
                long old = _InterlockedExchangeAdd((volatile long*)&q->refCount, -1);  // src: GUESS (medium) (previous refcount value)
                if (old == 1) ((PolymorphicObject*)q)->DeletingDtor(old);
            }
        }
        if ((int)this->promotedRefs.size != 0) {
            BGSDynamicPersistenceManager_pInstance->DemoteReferences((char*)&this->promotedRefs, this);
            if (this->promotedRefs.data) {
                BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->promotedRefs);
                this->promotedRefs.size = 0;
            }
        }
    }
    // release parent location chain
    if (this->parentLoc) this->parentLoc->UnloadLocation();
}

// sub_14029a380  name: BGSLocation::FinishLoadingLocation  // src: FO4_PDB (order: between 140299ca0 and 14029a430; position, no other candidate close, 1 direct neighbour paired; FO4 size 200, here 161)
// Copies array from [self+0xA8]+0x30 into self+0xB0 and releases the refcounted object at [self+0xA8].
void BGSLocation::FinishLoadingLocation() {
    SKD_FN(14029a380);
    if (this->promoteRefsTask != nullptr) {
        TagScope_14029a380 scope(0x6b);  // src: GUESS (medium)
        BGSLocation_FinishLoadingLocation_9bd10(&this->promoteRefsTask->promotedRefsArray, &this->promotedRefs);
        QueuedPromoteLocationReferencesTask* obj = this->promoteRefsTask;  // src: GUESS (medium)
        if (obj) {
            this->promoteRefsTask = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
                obj->__vecDelDtor(1);
            }
        }
    }
}

// sub_14029a4d0  name: BGSLocation::HasRefType  // src: LE_MAP (?HasRefType@BGSLocation@@QBE_NPAVBGSLocationRefType@@PAI@Z, grow rv6 G3)
unsigned char BGSLocation::HasRefType(BGSKeyword* key /* src: GUESS (medium) */, unsigned int* outCount /* src: GUESS (medium) */) {
    SKD_FN(14029a4d0);
    unsigned char found = 0;  // src: GUESS (medium)
    if (outCount)
        *outCount = 0;
    unsigned count = this->specialRefs.size;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        // Walk entries; stop at the first failure unless the caller wants a match count.
        while (!found || outCount) {
            char* entries = (char*)this->specialRefs.data;  // src: GUESS (medium)
            if (*(long long*)(entries + offset) == (long long)key) {
                unsigned formId = ((Struct_14029a4d0_entries*)((char*)entries + offset))->formID;  // src: GUESS (medium)
                if (!TESQuest_IsFormReserved(formId) && !BGSLocation_IsRefDisabled(formId)) {
                    bool ok = false;  // src: GUESS (medium)
                    long long out64 = 0;  // src: GUESS (low)
                    if (BGSLocation_TryGetLocationPair(formId, (int*)&out64) && (out64 & 1)) {
                        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
                        if (form) {
                            Actor* ref = 0;  // src: GUESS (medium)
                            if (form->AsReference2())
                                ref = (Actor*)form;
                            if (ref) {
                                // Take a temporary reference while the object is inspected.
                                _InterlockedIncrement((volatile long*)&ref->_refCount);
                                Character* target = 0;  // src: GUESS (low)
                                if (ref->formType == 0x3e)
                                    target = (Character*)ref;
                                if (target) {
                                    unsigned handle = Calendar_GetHoursPassed(Calendar_pInstance);  // src: GUESS (low)
                                    ok = Actor_ShouldReset(target, handle, 0) == 0;
                                }
                            }
                            // Drop the temporary reference; release through vtbl slot 1 when the count reaches zero.
                            if (ref && ((_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3FF) == 0)
                                static_cast<BSHandleRefObject&>(*ref).DeleteThis();
                        } else {
                            unsigned handle = Calendar_GetHoursPassed(Calendar_pInstance);  // src: GUESS (low)
                            ok = TESObjectCELL_CheckShouldReset(handle, out64 >> 32, 1) == 0;
                        }
                    }
                    if (!ok)
                        found = 1;
                }
                if (outCount)
                    ++*outCount;
            }
            ++index;
            offset += 0x18;
            if (index >= count)
                break;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_14029a690  name: BGSLocation::IsRefAtLocation  // src: FO4_PDB (BGSLocation::IsRefAtLocation, loose hash (mnemonics + operand kinds), unique on both sides)
unsigned char BGSLocation::IsRefAtLocation(TESObjectREFR* ref /* src: GUESS (medium) */, char useEditorLocation /* src: GUESS (low) */) {
    SKD_FN(14029a690);
    unsigned char found = 0;  // src: GUESS (medium)
    if (ref) {
        // editor this when the flag is set, otherwise the current this
        BGSLocation* loc = useEditorLocation  // src: GUESS (medium)
                               ? ref->GetEditorLocation1()
                               : ref->GetCurrentLocation();
        while (loc) {
            if (found)
                break;
            if (loc == this)
                found = 1;
            else
                loc = loc->parentLoc;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_14029abb0  name: BGSLocation::AddSpecialRef  // src: LE_MAP (?AddSpecialRef@BGSLocation@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14029abb0: update/append the record of form a2 in the 0x18-byte-entry array at a1+0x70 (data +0x70,
// capacity +0x78, size +0x80) under module-TLS allocation tag 0x6b. Entries are {void* obj (sub_140301f50), u32 formId,
// u32 parentId, u32 packedCell(short x<<16 | y), u32 pad}. When a2 has flag bit 0: an existing entry with the same
// form id is replaced (obj + sub_14029a430 refresh) or, when a2 has flag bit 5 / no object, removed
// (sub_14029ded0); otherwise (or when no entry matched) a new entry is appended via sub_140ce0a20.
void BGSLocation::AddSpecialRef(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(14029abb0);
    TagScope_14029abb0 tag;  // src: GUESS (low) RAII allocation tag scope
    if (!refr)
        return;
    unsigned* sizePtr = &this->specialRefs.size;  // src: GUESS (high) entry count at +0x80
    if (*(unsigned char*)&refr->formFlags & 1) {
        bool done = false;  // src: GUESS (high) set when an existing entry was handled
        unsigned i = 0;  // src: GUESS (high) loop index
        if (*sizePtr) {
            do {
                if (done)
                    break;
                unsigned long long off = (unsigned long long)i * 0x18;  // src: GUESS (medium) byte offset of entry i
                if (*(unsigned*)(off + (char*)((Struct_14029abb0_data*)this->specialRefs.data)->formID) == refr->formID) {
                    if ((refr->formFlags & 0x20) || !TESObjectREFR_GetLocationRefType(refr)) {
                        BSTArrayBase_RemoveRange_9ded0(&this->specialRefs, i, 1);
                    } else {
                        char* data = (char*)this->specialRefs.data;  // src: GUESS (high) entry array base
                        *(void**)(off + data) = TESObjectREFR_GetLocationRefType(refr);
                        BGSLocation_FillUnloadedRefDataForRef(refr, (char*)((Struct_14029abb0_data*)this->specialRefs.data)->formID + off);
                    }
                    done = true;
                }
                ++i;
            } while (i < *sizePtr);
            if (done)
                return;
        }
    }
    if (!TESObjectREFR_GetLocationRefType(refr))
        return;

    Elem entry;  // src: GUESS (medium) record being built
    entry.obj = TESObjectREFR_GetLocationRefType(refr);
    entry.id = refr->formID;
    TESWorldSpace* parentForm = refr->GetWorldSpace();  // src: GUESS (medium) parent form lookup
    TESObjectCELL* cell = refr->parentCell;  // src: GUESS (medium) cell of the reference
    bool havePos = false;  // src: GUESS (high) set when packed cell position was computed
    if (parentForm) {
        entry.parent = parentForm->formID;
        if (cell && !(*(unsigned char*)&cell->cellFlags & 1)) {
            int x, y;  // src: GUESS (medium) cell coordinates; sub_1402bc660 writes full dwords
            TESObjectCELL_GetDataXandY(cell, &x, &y);
            entry.pos = ((unsigned)(int)(short)x << 16) | (unsigned short)y;
            havePos = true;
        }
    } else if (cell && (*(unsigned char*)&cell->cellFlags & 1)) {
        entry.parent = cell->formID;
    } else {
        entry.parent = 0;
    }
    if (!havePos)
        entry.pos = 0x7fff7fff;
    entry.pad = 0;

    Functor functor((char*)&this->specialRefs);  // src: GUESS (medium) growth callback over the entry array
    unsigned idx = BSTArrayBase_AddUninitialized(&this->specialRefs.size, &functor, this->specialRefs.capacity, 0x18);  // src: GUESS (medium) index of appended entry
    if (idx != 0xFFFFFFFF) {
        char* data = (char*)this->specialRefs.data;  // src: GUESS (high) entry array base
        *(Elem*)(data + (unsigned long long)idx * 0x18) = entry;
    }
}

// sub_14029bc00  name: BGSLocation::SendLocationClearedEvent  // src: GUESS (confidence: medium) (gets LocationCleared event source via accessor, then calls SendEvent with a 32-byte payload)
void BGSLocation::SendLocationClearedEvent() {
    SKD_FN(14029bc00);
    unsigned char eventData[32];  // src: GUESS (low) (32-byte event payload buffer)
    BSTEventSource* eventSource = (BSTEventSource*)LocationCleared_GetEventSource(this);  // src: GUESS (medium) (returned by LocationCleared::GetEventSource)
    BSTEventSource_Event_SendEvent_9d060(eventSource, eventData);  // SendEvent on the event source
}
