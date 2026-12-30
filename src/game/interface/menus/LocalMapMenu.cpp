// LocalMapMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapMenu.h
#include "types/LocalMapMenu.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/GridCellArray.h"
#include "types/MemoryManager.h"
#include "types/TESFullName.h"
#include "types/ScrapHeap.h"
#include "types/TESForm.h"
#include "types/TES.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/MapMarkerData.h"
namespace {
// Struct_140993880_cell_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140993880_cell_2 {
    unsigned char _pad_0[0x120];
    unsigned char spinLock[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_140993880_cell_2) == 0x128, "Struct_140993880_cell_2 layout");
}
namespace {
// Struct_140993880_cell2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993880_cell2 {
    unsigned char _pad_0[0x90];
    unsigned char references[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int lock;                // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140993880_cell2) == 0x124, "Struct_140993880_cell2 layout");
}
namespace {
// Struct_140993880_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993880_r {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140993880_r) == 0x28, "Struct_140993880_r layout");
}
namespace {
// Struct_140993880_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993880_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140993880_refObj) == 0x10, "Struct_140993880_refObj layout");
}
namespace {
// Struct_140993880_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140993880_cell {
    unsigned char _pad_0[0x44];
    unsigned char cellState;  // 44  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_45[0x4F];
    unsigned int referenceCapacity;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x18];
    void* table;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140993880_cell) == 0xB8, "Struct_140993880_cell layout");
}
namespace {
// Struct_140993880_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140993880_elem {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x20];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140993880_elem) == 0x48, "Struct_140993880_elem layout");
}
namespace {
// Struct_140993880_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140993880_refr {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140993880_refr) == 0x5C, "Struct_140993880_refr layout");
}
namespace {
}
// Opaque_140993880_lockGuard1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140993880_lockGuard1;
// Opaque_140993880_lockGuard2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140993880_lockGuard2;
// Opaque_140993880_pCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140993880_pCtx;
typedef uint64_t u64;
struct TESObjectREFR;
struct TargetList;
struct InputArray;
struct MemoryManager;
struct ScrapHeap;
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* MapMarkerData_ctor(void* self);  // 140190870
extern "C" __int64 MapMarkerData_SetLocationName(__int64 self, __int64 a2);  // 140190aa0
extern "C" void MapMarkerData_SetVisible(char* self, char flag);  // 140190b10
extern "C" bool MapMarkerData_GetTravelLoc(char* a);  // 140190b40
extern "C" unsigned int MapMarkerData_SetMarkerType(char* a, char* b);  // 140190bd0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" unsigned long long GridCellArray_Get(char* a, char* b, char* c);  // 140227120
extern "C" float sub_140277ad0(void* self);
extern "C" unsigned int TESObjectCELL_GetSeenValue(float* a1);  // 1402c9140
extern "C" unsigned BSTArray_AppendAndInit(char* array, int* src, int a3, int a4);  // 1409956a0
extern "C" void LocalMapMenu_CollectCellMarkers(void* hashTable, void* contextSlot);  // 140995750
extern "C" TESFullName* TESFullName_ctor_95970(void* self, void* other);  // 140995970
extern "C" void sub_140995be0(char** slot);
extern "C" char* sub_140999120(char* record, int* srcId, TESFullName* a3, int value);
extern "C" char* MapMarker_ctor(char* record, unsigned* nameId, int a3, int a4, char* name);  // 140999200
extern "C" void MapMenu_AddMarkersWithoutDuplicates(TargetList* a1, InputArray* a2, int a3);  // 140999330
extern "C" int* MapMarker_UpdatePlayerSetMarker(int* out, long long* recs);  // 140999c60
extern "C" unsigned MapMenuMarker_GetFrame(char* self);  // 14099a3b0
extern "C" char* sub_14099a4d0(char* a);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void operator_delete_sized(__int64 aw1, size_t sz);  // 1415a743c
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e1430;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_1418e0cd0;
extern "C" double DAT_141985d60;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5c730;
extern "C" char* DAT_1420accf8;
extern "C" char* DAT_1420ad2f8;
extern "C" unsigned int DAT_14219e55c;
extern "C" TES* DAT_1432303b8;
extern "C" int DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ListNode {
    ListNode* next;
    ListNode* prev;
    char* refr;
};

struct ScrapVec {
    void* allocator;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct TransformOut {
    float m00, m01, m02;
    float m10, m11, m12;
    float m20, m21, m22;
    float px, py, pz;
    float scale;
};

struct FullNameObj {
    void* vtbl;
    void* str;
    uint8_t b10;
    uint8_t b11;
    uint16_t w12;
    uint32_t pad14;
    ~FullNameObj() {
        ((MapMarkerData*)((TESFullName*)&vtbl))->Destruct();
    }
};

struct GFxVal {
    void* unk0;
    uint32_t type;
    uint32_t padC;
    union {
        const char* str;
        double num;
        bool b;
        u64 raw;
    };
};

static __forceinline void UnlockSpin(char* lock) {
    if (lock) {
        _mm_lfence();
        if (*(uint32_t*)lock == GetCurrentThreadId()) {
            if (*(int32_t*)(lock + 4) == 1) {
                *(uint32_t*)lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 4));
            }
        }
    }
}

}
// sub_1409946a0: computes normalized safe-zone / screen corner coordinates into four float[2] out-params
struct BSScaleformManager;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" float GetAspectRatioAdjustedValue_703b0(void*);  // 1411703b0
extern "C" float GetAspectRatioAdjustedValue_70400(void*);  // 141170400

// sub_140993880  name: LocalMapMenu::ResetMarkers  // src: LE_MAP (?ResetMarkers@LocalMapMenu@@QAEXXZ, matched by unique string "PlayerLocationMarkerType")
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140993880 (MapMenu marker list rebuild and GFx array update).
void LocalMapMenu::ResetMarkers() {
    SKD_FN(140993880);
    LocalMapMenu* menu = this;
    int stateBits = 0;
    u64 tmpSlot = 0;

    char** arr = *(char***)menu;
    if (arr) {
        unsigned int count = menu->markerCount;
        if (count) {
            u64 rem = count;
            char** cur = arr;
            do {
                TESFullName* p = (TESFullName*)(*cur);
                if (p) {
                    ((MapMarkerData*)p)->Destruct();
                    operator_delete_sized((__int64)p, 0x18);
                }
                BSFixedString_Release(cur + 2);
                cur += 7;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)menu);
        menu->markerCount = 0;
    }

    if ((menu->markerDataType & 0x8F) == 7) {
        GFxValue_ObjectInterface_RemoveElements(menu->markerDataInterface, (char*)menu->markerDataHandle, 0, -1);
    }

    if (!menu->isLocalMapShown)
        return;
    if (!menu->movieView)
        return;
    if (((menu->mapClipType & 0x8F) - 6) > 2)
        return;

    ListNode* listHead = nullptr;
    TES* tes = g_tes;
    TESObjectCELL* interiorCell = (TESObjectCELL*)(*(char**)&tes->interiorCell);
    if (interiorCell) {
        interiorCell->VisitEntries((u64*)&listHead);
    } else {
        GridCellArray* grid = tes->gridCells;
        if (grid) {
            unsigned int x = 0;
            unsigned int dim = grid->length;
            if (dim) {
                do {
                    unsigned int y = 0;
                    for (unsigned int curDim = dim; y < curDim; curDim = grid->length) {
                        Struct_140993880_cell* cell = (Struct_140993880_cell*)*(char**)GridCellArray_Get((char*)grid, (char*)(uintptr_t)x, (char*)(uintptr_t)y);
                        if (cell && cell->cellState == 7) {
                            ((TESObjectCELL*)cell)->VisitEntries((u64*)&listHead);
                        }
                        ++y;
                    }
                    ++x;
                    dim = grid->length;
                } while (x < dim);
            }
        }
    }

    ListNode* head = listHead;
    ListNode* node = head ? head->next : nullptr;
    while (node != head) {
        Struct_140993880_refr* refr = (Struct_140993880_refr*)node->refr;
        if (refr) {
            if ((int)TESObjectCELL_GetSeenValue(&refr->locationX) <= 0) {
                ListNode* nextNode = node->next;
                node->prev->next = nextNode;
                node->next->prev = node->prev;
                node->prev = nullptr;
                node->next = nullptr;
                Struct_140993880_r* r = (Struct_140993880_r*)node->refr;
                if (r) {
                    Struct_140993880_refObj* refObj = (Struct_140993880_refObj*)&r->handleRefObject;
                    if ((_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1 & 0x3FF) == 0) {
                        ((NiRefObject*)refObj)->DeleteThis();
                    }
                }
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                ScrapHeap* sh = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                sh->Deallocate((u64)node);
                node = nextNode;
                head = listHead;
                continue;
            }
            head = listHead;
        }
        node = node->next;
    }

    TESForm* form13F = BGSDefaultObjectManager_GetDefaultObject(0x13F);
    if (form13F) {
        float radius = sub_140277ad0(form13F);
        if (radius > 0.0f) {
            Struct_140993880_cell* cell = (Struct_140993880_cell*)*(char**)&g_tes->interiorCell;
            if (cell) {
                unsigned int matchCount = 0;
                Opaque_140993880_lockGuard1* lockGuard1 = nullptr;
                BSAutoLock_BSSpinLock_ctor((void**)&lockGuard1, (volatile unsigned long*)((Struct_140993880_cell_2*)cell)->spinLock);

                u64* curEntry = nullptr;
                u64* endEntry = nullptr;
                u64* table = (u64*)cell->table;
                if (table) {
                    endEntry = table + 2ULL * cell->referenceCapacity;
                    uint8_t found = 0;
                    curEntry = table;
                    while (curEntry < endEntry) {
                        if (curEntry[1]) {
                            found = 1;
                        } else {
                            curEntry += 2;
                        }
                        if (found)
                            break;
                    }
                }
                u64* stopEntry = table ? (table + 2ULL * cell->referenceCapacity) : nullptr;
                while (curEntry != stopEntry) {
                    Struct_140993880_elem* elem = (Struct_140993880_elem*)*curEntry;
                    if (elem->baseForm == ((void*)form13F) && ((elem->formFlags >> 11) & 1) == 0) {
                        ++matchCount;
                    }
                    do {
                        curEntry += 2;
                    } while (curEntry < endEntry && !curEntry[1]);
                }

                UnlockSpin((char*)lockGuard1);

                if (matchCount) {
                    ScrapVec scrapVec;
                    scrapVec.allocator = nullptr;
                    scrapVec.data = nullptr;
                    scrapVec.capacity = 0;
                    BSTArrayBase_ctor((char*)&scrapVec.size);

                    void* functor[2];
                    functor[0] = &vtbl_1417efb40;
                    functor[1] = &scrapVec;
                    BSTArrayBase_InitialReserve(&scrapVec.size, (void***)functor, matchCount, 8);
                    functor[0] = &vtbl_1417e1408;

                    void* ctx[2];
                    ctx[0] = &scrapVec;
                    ctx[1] = form13F;

                    Struct_140993880_cell2* cell2 = (Struct_140993880_cell2*)*(char**)&g_tes->interiorCell;
                    Opaque_140993880_lockGuard2* lockGuard2 = nullptr;
                    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard2, (volatile unsigned long*)&cell2->lock);
                    Opaque_140993880_pCtx* pCtx = (Opaque_140993880_pCtx*)ctx;
                    LocalMapMenu_CollectCellMarkers(&cell2->references, &pCtx);
                    UnlockSpin((char*)lockGuard2);

                    ListNode* keepHead = listHead;
                    ListNode* it = keepHead ? keepHead->next : nullptr;
                    if (it != keepHead) {
                        float negMask = kMask_AllS_copy3;
                        float scaleFactor = kFloat_0p01_copy3;
                        do {
                            Struct_140993880_refr* refr = (Struct_140993880_refr*)it->refr;
                            if (refr) {
                                float ry = refr->locationY;
                                float rx = refr->locationX;
                                float radSq = radius * radius;
                                float halfDiag = radius * kFloat_0p7071068;
                                bool keep = true;
                                char** bIt = scrapVec.size ? scrapVec.data : nullptr;
                                while (true) {
                                    bool cont = false;
                                    if (keep) {
                                        stateBits |= 1;
                                        char** bEnd = scrapVec.size ? (scrapVec.data + scrapVec.size) : nullptr;
                                        if (bIt != bEnd)
                                            cont = true;
                                    }
                                    if (stateBits & 1)
                                        stateBits &= ~1;
                                    if (!cont)
                                        break;

                                    TESObjectREFR* vol = (TESObjectREFR*)*bIt;
                                    float vScale = (float)vol->refScale * scaleFactor;
                                    float dx = rx - vol->data.location.x;
                                    float dy = ry - vol->data.location.y;
                                    if ((dy * dy + dx * dx) <= (vScale * radSq * vScale)) {
                                        TransformOut tf;
                                        tf.px = 0.0f;
                                        tf.py = 0.0f;
                                        tf.pz = 0.0f;
                                        vol->GetTransform(&tf);
                                        float invScale = kFloat_1_copy10 / tf.scale;
                                        float npx = -tf.px;
                                        float npy = -tf.py;
                                        float npz = -tf.pz;
                                        float lx = ((npy * tf.m10 + npx * tf.m00 + npz * tf.m20) + (rx * tf.m00 + ry * tf.m10)) * invScale;
                                        float ly = ((npy * tf.m11 + npx * tf.m01 + npz * tf.m21) + (rx * tf.m01 + ry * tf.m11)) * invScale;
                                        float negHalf = -halfDiag;
                                        if (lx >= negHalf && lx <= halfDiag && ly >= negHalf && ly <= halfDiag) {
                                            keep = false;
                                            ++bIt;
                                            continue;
                                        }
                                        keep = true;
                                    }
                                    ++bIt;
                                }
                                if (keep) {
                                    unsigned int handleOut = 0;
                                    unsigned int* pHandle = ((TESObjectREFR*)refr)->GetHandle(&handleOut);
                                    BSTArray_AppendAndInit((char*)menu, (int*)pHandle, 0, 1);
                                }
                            }
                            it = it->next;
                        } while (it != listHead);
                    }

                    if (scrapVec.data) {
                        BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrapVec);
                        scrapVec.size = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&scrapVec.size);
                    goto after_markers;
                }
            }
        }
    }

    {
        ListNode* fallbackHead = listHead;
        ListNode* it = fallbackHead ? fallbackHead->next : nullptr;
        while (it != fallbackHead) {
            TESObjectREFR* refr = (TESObjectREFR*)it->refr;
            if (refr) {
                unsigned int handleOut = 0;
                unsigned int* pHandle = refr->GetHandle(&handleOut);
                BSTArray_AppendAndInit((char*)menu, (int*)pHandle, 0, 1);
                fallbackHead = listHead;
            }
            it = it->next;
        }
    }

after_markers:
    sub_140995be0((char**)&listHead);

    char* str1 = sPlayerSetMarkerName;
    unsigned int markerHandle = BSUntypedPointerHandle_16_10_hNull;
    void* heapFunc1[2];
    heapFunc1[0] = &vtbl_1417e16e8;
    heapFunc1[1] = menu;
    unsigned int idx1 = BSTArrayBase_AddUninitialized(&menu->markerCount, (IAllocatorFunctor*)heapFunc1, menu->unk08, 0x38);
    heapFunc1[0] = &vtbl_1417e1408;
    if (idx1 != 0xFFFFFFFF) {
        char* elem = *(char**)menu + 0x38ULL * idx1;
        unsigned int tmpId = markerHandle;
        MapMarker_ctor(elem, &tmpId, 2, 1, str1);
    }

    int dummyOut[2];
    MapMarker_UpdatePlayerSetMarker(dummyOut, (long long*)menu);
    MapMenu_AddMarkersWithoutDuplicates((TargetList*)menu, (InputArray*)(g_pPlayer + 0x590), 1);

    FullNameObj fnSrc;
    MapMarkerData_ctor(&fnSrc);
    MapMarkerData_SetMarkerType((char*)&fnSrc, (char*)0x42);
    MapMarkerData_SetVisible((char*)&fnSrc, 1);
    MapMarkerData_SetLocationName((__int64)&fnSrc, (__int64)sCurrentLocation);

    {
        FullNameObj fnCopy;
        tmpSlot = (u64)&fnCopy;
        fnCopy.vtbl = &vtbl_1417e1430;
        BSFixedString_ctor_b1040(&fnCopy.str, &fnSrc.str);
        fnCopy.b10 = fnSrc.b10;
        fnCopy.b11 = fnSrc.b11;
        fnCopy.w12 = fnSrc.w12;
        tmpSlot = (u64)&fnCopy;

        int playerHandle = hPlayer;
        void* heapFunc2[2];
        heapFunc2[0] = &vtbl_1417e16e8;
        heapFunc2[1] = menu;
        unsigned int idx2 = BSTArrayBase_AddUninitialized(&menu->markerCount, (IAllocatorFunctor*)heapFunc2, menu->unk08, 0x38);
        heapFunc2[0] = &vtbl_1417e1408;
        if (idx2 != 0xFFFFFFFF) {
            char buf[272];
            TESFullName* res = TESFullName_ctor_95970(buf, &fnCopy);
            char* elem = *(char**)menu + 0x38ULL * idx2;
            int tmpId2 = playerHandle;
            sub_140999120(elem, &tmpId2, res, 3);
            ((MapMarkerData*)res)->Destruct();
        }
    }

    if ((menu->markerDataType & 0x8F) == 7) {
        unsigned int total = menu->markerCount;
        GFxValue_ObjectInterface_SetArraySize((long long)menu->markerDataInterface, menu->markerDataHandle, total * 3);
        unsigned int i = 0;
        if (menu->markerCount) {
            unsigned int slotIdx = 2;
            do {
                Struct_140993880_elem* elem = (Struct_140993880_elem*)(*(char**)menu + 0x38ULL * i);
                char** pName = (char**)sub_14099a4d0((char*)elem);
                char* nameStr = SkipIDTagPrefix(pName);

                GFxVal vName;
                vName.unk0 = nullptr;
                vName.type = 4;
                vName.str = nameStr;
                GFxValue_ObjectInterface_SetElement((long long*)menu->markerDataInterface, menu->markerDataHandle, slotIdx - 2, (__int64)&vName);
                if (vName.type & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(vName.unk0, (char*)&vName, (int*)vName.raw);
                }

                int mType = MapMenuMarker_GetFrame((char*)elem);
                GFxVal vType;
                vType.unk0 = nullptr;
                vType.type = 3;
                vType.num = mType;
                GFxValue_ObjectInterface_SetElement((long long*)menu->markerDataInterface, menu->markerDataHandle, slotIdx - 1, (__int64)&vType);
                if (vType.type & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(vType.unk0, (char*)&vType, (int*)vType.raw);
                }

                bool flag = (elem->unk1C == 0) && (elem->unk18 == 0) && (!*(char**)elem || !MapMarkerData_GetTravelLoc(*(char**)elem));
                GFxVal vFlag;
                vFlag.unk0 = nullptr;
                vFlag.type = 2;
                vFlag.b = flag;
                GFxValue_ObjectInterface_SetElement((long long*)menu->markerDataInterface, menu->markerDataHandle, slotIdx, (__int64)&vFlag);
                if (vFlag.type & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(vFlag.unk0, (char*)&vFlag, (int*)vFlag.raw);
                }

                ++i;
                slotIdx += 3;
            } while (i < menu->markerCount);
        }
    }

    GFxVal vNumMarkers;
    vNumMarkers.unk0 = nullptr;
    vNumMarkers.type = 3;
    vNumMarkers.num = menu->markerCount;
    GFxValue_ObjectInterface_Invoke(
        (void**)menu->mapClipInterface,
        menu->mapClipObject,
        0,
        "SetNumMarkers",
        (char*)&vNumMarkers,
        1,
        (menu->mapClipType & 0x8F) == 8);

    GFxVal vPlayerLoc;
    vPlayerLoc.unk0 = nullptr;
    vPlayerLoc.type = 3;
    vPlayerLoc.num = kDouble_66;
    GFxValue_ObjectInterface_SetMember(
        (void**)menu->mapClipInterface,
        menu->mapClipObject,
        "PlayerLocationMarkerType",
        &vPlayerLoc,
        (menu->mapClipType & 0x8F) == 8);
    if (vPlayerLoc.type & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(vPlayerLoc.unk0, (char*)&vPlayerLoc, (int*)vPlayerLoc.raw);
    }
    if (vNumMarkers.type & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(vNumMarkers.unk0, (char*)&vNumMarkers, (int*)vNumMarkers.raw);
        vNumMarkers.unk0 = nullptr;
    }
}

// sub_1409946a0  name: LocalMapMenu::GetPinMarkerExtents  // src: LE_MAP (?GetPinMarkerExtents@LocalMapMenu@@SAXAAVNiPoint2@@000@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.4)
// sub_1409946a0: computes normalized safe-zone / screen corner coordinates into four float[2] out-params
// static
// body: MUDCRAB (unmapped/support/FreeFunction_9946a0.cpp)
void LocalMapMenu::GetPinMarkerExtents(float* rightBottomNorm /* src: GUESS (medium) */, float* topLeftNorm /* src: GUESS (medium) */, float* insetBottomRight /* src: GUESS (medium) */, float* insetTopLeft /* src: GUESS (medium) */) {
    SKD_FN(1409946a0);
    float safeX = GetAspectRatioAdjustedValue_703b0(BSScaleformManager_pInstance);  // src: GUESS (medium)
    float safeY = GetAspectRatioAdjustedValue_70400(BSScaleformManager_pInstance);  // src: GUESS (medium)

    float w = static_cast<float>(g_BSGraphics_Renderer_Init_07b70_int_33);  // src: GUESS (medium)
    float h = static_cast<float>(g_BSGraphics_Renderer_Init_07b70_int_34);  // src: GUESS (medium)

    float bottomY = h - safeY;  // src: GUESS (high)
    float rightX = w - safeX;  // src: GUESS (high)

    rightBottomNorm[0] = rightX / w;
    rightBottomNorm[1] = bottomY / h;
    topLeftNorm[0] = safeX / w;
    topLeftNorm[1] = safeY / h;
    // 20-unit inset from the right/bottom safe edge
    insetBottomRight[0] = (rightX - 20.0f) / w;
    insetBottomRight[1] = (bottomY - 20.0f) / h;
    // 20-unit inset from the left/top safe edge
    insetTopLeft[0] = (safeX + 20.0f) / w;
    insetTopLeft[1] = (safeY + 20.0f) / h;
}
