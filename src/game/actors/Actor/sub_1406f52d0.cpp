// name: Actor::CollectNeighbours  // src: GUESS (confidence: low) (builds a position key from ref, runs a range-visitor callback into a scrap array, then links the res)
// sub_1406f52d0: builds a 3-float key + context record, dispatches via sub_1401ba6c0, links a node into a1's list.
#include "types/Struct_14022af40.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_140228200.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
struct TESDataHandler;

// Opaque_1406f52d0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f52d0_node;

// Opaque_1406f52d0_unusedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f52d0_unusedPtr;

namespace {
// Struct_1406f52d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f52d0_entry {
    unsigned char _pad_0[0x8];
    void* boundObject;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* extraData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f52d0_entry) == 0x20, "Struct_1406f52d0_entry layout");
}

namespace {
// Struct_1406f52d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of AIProcess at the same offsets
struct Struct_1406f52d0_list {
    unsigned char _pad_0[0x10];
    void* high;  // 10
    unsigned char _pad_18[0x8];
    void* package;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x38];
    void* objects;                        // 60
    void* objectsNext;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f52d0_list) == 0x70, "Struct_1406f52d0_list layout");
}
struct ScrapArray;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" InventoryEntryData* InventoryEntryData_ctor(InventoryEntryData* self, void* a, unsigned b);  // 140227ef0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char TESPackage_GetAcquireRadius(char* self, Actor* unused, float* out);  // 1404977a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void AIProcess_EvaluateOrderAcquireList_High(void** self, void* p);  // 1407035e0
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* a, TESObjectCELL* b, void* c, float d, void* e, float f, void* g, void* h);  // 1401ba6c0: 4th arg is a float (xmm3): retail passes the same radius as the 6th
extern "C" void AIProcessPriv_EvaluateReferenceforAcquire();  // 1406ef320

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" float DAT_14209f878;

namespace {
struct ScrapGuard {
    unsigned* p;
    __forceinline ScrapGuard(unsigned* b) : p(b) { BSTArrayBase_ctor((char*)b); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}

extern "C" void* sub_1406f52d0(Struct_1406f52d0_list* list /* src: GUESS (low) */, Actor* ref /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    InventoryEntryData* result = 0;  // src: GUESS (medium)
    if (list->high) {
        TESObjectCELL* cell = (TESObjectCELL*)*(void**)&ref->parentCell;  // src: GUESS (medium) parent cell at +0x60
        float key[3];  // src: GUESS (medium) 3-float position key
        key[0] = ref->data.location.x;
        key[1] = ref->data.location.y;
        key[2] = ref->data.location.z;
        // splitlocal_fix: retail stack record rsp+0x60..0x74 {rec +0x0, ctx +0x10} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v22[0x0 + 0x50];  // recneighbour: whole 0x50 record incl. recWord18, recWord20 and the scrap array (below)
        using slf_v22_t0 = unsigned long long[2];
        slf_v22_t0& rec = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v22_t0) <= 0x10, "splitlocal_fix: rec overruns its retail slot");
        using slf_v22_t1 = int;
        slf_v22_t1& ctx = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x0 + 0x10);  // src: GUESS (low)
        static_assert(sizeof(slf_v22_t1) <= 0x4, "splitlocal_fix: ctx overruns its retail slot");
        rec[0] = 0;
        rec[1] = 0;
        ctx = 0;
        // recneighbour: recWord18 / recWord20 and the scrap array are +0x18 .. +0x50 of the
        // record rec (retail rsp+0x60): the callback sub_1406ef320 fills the array through &rec and sub_1407035e0 reads
        // 0x44 bytes of it. As separate locals the callback wrote past our 0x20-byte record and sub_1407035e0 read garbage.
        unsigned long long& recWord18 = *reinterpret_cast<unsigned long long*>(slf_v22 + 0x18);  // src: GUESS (low)
        unsigned long long& recWord20 = *reinterpret_cast<unsigned long long*>(slf_v22 + 0x20);  // src: GUESS (low)
        recWord18 = 0;
        recWord20 = 0;
        // ONE 0x28 BSScrapArray (retail rsp0-0x60): {scrapAlloc, scrapData, scrapCap} + size block scrapSize at +0x18 (rsp0-0x48)
        struct SA {
            unsigned long long v26, v27;
            int v28;
            int pad;
            unsigned v29[4];
        };
        static_assert(sizeof(SA) == 0x28, "scrap array block");
        SA& scrap = *reinterpret_cast<SA*>(slf_v22 + 0x28);  // src: GUESS (medium)
        scrap.v26 = 0;
        scrap.v27 = 0;
        scrap.v28 = 0;
        unsigned long long& scrapAlloc = scrap.v26;  // src: GUESS (low)
        unsigned long long& scrapData = scrap.v27;  // src: GUESS (low)
        int& scrapCap = scrap.v28;  // src: GUESS (low)
        unsigned(&scrapSize)[4] = scrap.v29;  // src: GUESS (low)
        ScrapGuard guard(scrapSize);
        rec[0] = (unsigned long long)ref;
        ctx = flags;
        // splitlocal_fix: retail stack record rsp+0xf0..0x110 {radiusOut +0x0, tmpPtr +0x18} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v30[0x0 + 0x20];
        using slf_v30_t0 = float;
        slf_v30_t0& radiusOut = *reinterpret_cast<slf_v30_t0*>(slf_v30 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v30_t0) <= 0x18, "splitlocal_fix: radiusOut overruns its retail slot");
        using slf_v30_t1 = void*;
        slf_v30_t1& tmpPtr = *reinterpret_cast<slf_v30_t1*>(slf_v30 + 0x0 + 0x18);  // src: GUESS (low)
        static_assert(sizeof(slf_v30_t1) <= 0x8, "splitlocal_fix: tmpPtr overruns its retail slot");
        radiusOut = 0.0f;
        float radius;  // src: GUESS (medium)
        Opaque_1406f52d0_unusedPtr* unusedPtr;  // src: GUESS (low)
        tmpPtr = 0;
        if (list->package && TESPackage_GetAcquireRadius((char*)list->package, ref, &radiusOut)) {
            radius = radiusOut;
        } else {
            radius = fAIAcquireObjectDistance;
            radiusOut = radius;
        }
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, cell, key, radius, &ref->data.location, radius, (void*)AIProcessPriv_EvaluateReferenceforAcquire, rec);
        AIProcess_EvaluateOrderAcquireList_High((void**)list, rec);
        if (list->objectsNext || list->objects) {
            Struct_1406f52d0_entry* entry = (Struct_1406f52d0_entry*)list->objects;  // src: GUESS (low)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            InventoryEntryData* mem = (InventoryEntryData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
            tmpPtr = mem;
            if (mem)
                result = InventoryEntryData_ctor(mem, entry->boundObject, 1);
            else
                result = 0;
            Struct_140228200* slot = (Struct_140228200*)result->extraLists;  // src: GUESS (low)
            Struct_14022af40* head = (Struct_14022af40*)entry->extraData;  // src: GUESS (low)
            if (head) {
                if (slot->extraList) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Opaque_1406f52d0_node* node = (Opaque_1406f52d0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                    Struct_140228200* nodePtr = (Struct_140228200*)node;  // src: GUESS (low)
                    tmpPtr = node;
                    if (node) {
                        nodePtr->extraList = slot->extraList;
                        nodePtr->next = 0;
                    } else {
                        nodePtr = 0;
                    }
                    nodePtr->next = slot->next;
                    slot->next = nodePtr;
                    head = (Struct_14022af40*)entry->extraData;
                }
                slot->extraList = head;
            }
        }
        if (scrapData) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap);
            scrapSize[0] = 0;
        }
    }
    return result;
}
