// name: NavMesh_RemapPortalTriangles  // src: GUESS (confidence: low) (remaps triangle form ids and indices from src ref to dst ref across navmesh infos, then calls NavMes)
// sub_1404bbe00: updates portal navmesh triangle links across adjacent navmeshes
#include "types/TES.h"
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/Struct_1404b9ca0.h"
#include "types/NavMeshInfoMap.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404bbe00_mgrVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bbe00_mgrVtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bbe00_mgrVtbl) == 0x28, "Struct_1404bbe00_mgrVtbl layout");
}

namespace {
// Struct_1404bbe00_navData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bbe00_navData {
    char* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned char refCount[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* edgeLinks;                        // 68  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    unsigned int triCount;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1404bbe00_navData) == 0x80, "Struct_1404bbe00_navData layout");
}

// Opaque_1404bbe00_idList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bbe00_idList;

// Opaque_1404bbe00_lookupRes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bbe00_lookupRes;

namespace {
// Struct_1404bbe00_srcRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404bbe00_srcRef::unk00; class not known)
struct Struct_1404bbe00_srcRef_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bbe00_srcRef_unk00) == 0x30, "Struct_1404bbe00_srcRef_unk00 layout");
}

namespace {
// Struct_1404bbe00_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bbe00_srcRef {
    Struct_1404bbe00_srcRef_unk00* navMesh;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bbe00_srcRef) == 0x8, "Struct_1404bbe00_srcRef layout");
}

namespace {
// Struct_1404bbe00_triElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bbe00_triElem {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404bbe00_triElem) == 0x10, "Struct_1404bbe00_triElem layout");
}

struct TES;
namespace {
// Struct_1404bbe00_navInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404bbe00_navInfo {
    unsigned char _pad_0[0x18];
    void* idList;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x2];
    unsigned short count;  // 22  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* navMesh;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bbe00_navInfo) == 0x30, "Struct_1404bbe00_navInfo layout");
}

extern "C" void NavMeshInfo_CreateFromNavMesh(char* self, char* nav);  // 1404c2bd0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0

extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_1431ecc58;

namespace {

struct ScrapAlloc {
    void* data;
    void* allocator;
    __forceinline ScrapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ScrapAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ScrapSize {
    uint32_t size;
    uint32_t pad[3];
    __forceinline ScrapSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ScrapSize() { BSTArrayBase_dtor_e0ca0(); }
};

struct ScrapArray : ScrapAlloc {
    ScrapSize sz;
    __forceinline ScrapArray() : ScrapAlloc(), sz() {}
    __forceinline ~ScrapArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            sz.size = 0;
        }
    }
};

struct NavPtr {
    char* p;
    __forceinline NavPtr(char* raw) : p(nullptr) {
        char* adj = raw ? (raw - 0x28) : nullptr;
        if (adj) {
            _InterlockedIncrement((volatile long*)(adj + 0x30));
            p = adj;
        }
    }
    __forceinline ~NavPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 0x30), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ShortArr {
    void* vt;
    uint16_t* data;
    void* unk10;
    uint32_t size;
};

__forceinline uint32_t FindShort(ShortArr* a, uint16_t* pv) {
    uint32_t idx = 0xFFFFFFFF;
    uint32_t n = a->size;
    uint32_t i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i] != *pv)
                idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_1404bbe00(Struct_1404bbe00_srcRef* srcRef /* src: GUESS (low) */, ShortArr* srcIdx /* src: GUESS (low) */,
                              Struct_1404b9ca0** dstRef /* src: GUESS (low) */, ShortArr* dstIdx /* src: GUESS (low) */) {
    if (!BSNavmesh_QNavmeshInfo((char*)&srcRef->navMesh->unk28))
        return;

    ScrapArray arr;  // src: GUESS (medium) result list of navmesh infos

    char* navMgr = (char*)g_tes->GetNavMeshInfoMap() + 0x20;  // src: GUESS (medium) manager at +0x20
    Struct_1404bbe00_mgrVtbl* mgrVtbl = (Struct_1404bbe00_mgrVtbl*)*(void**)navMgr;  // src: GUESS (medium) manager vtable
    unsigned long long navKey = BSNavmesh_QNavmeshInfo((char*)&srcRef->navMesh->unk28);  // src: GUESS (medium) lookup key
    (*(void (**)(char*, unsigned long long, void*))mgrVtbl->unk20)(navMgr, navKey, &arr);

    for (uint32_t i = 0; i < arr.sz.size; ++i) {  // src: GUESS (medium) index over found infos
        Struct_1404bbe00_navInfo* navInfo = (Struct_1404bbe00_navInfo*)((char**)arr.data)[i];  // src: GUESS (medium) navmesh info entry
        uint16_t entryIdx = 0;  // src: GUESS (low) per-entry loop index
        uint16_t count = navInfo->count;  // src: GUESS (medium) entry count
        if (count) {
            do {
                Opaque_1404bbe00_idList* idList = (Opaque_1404bbe00_idList*)navInfo->idList;  // src: GUESS (low) id list
                uint32_t lookupId = (idList && entryIdx < count) ? ((uint32_t*)idList)[entryIdx] : 0;  // src: GUESS (low) id
                char* lookupObj = BSNavmeshInfoMap_pInstance;  // src: GUESS (low) lookup object
                Opaque_1404bbe00_lookupRes* lookupRes = (Opaque_1404bbe00_lookupRes*)((BSNavmeshInfoMap*)lookupObj)->GetNavmeshInfo(lookupId);  // src: GUESS (low) lookup result
                if ((unsigned long long)lookupRes == BSNavmesh_QNavmeshInfo((char*)&srcRef->navMesh->unk28)) {
                    NavPtr nav((char*)navInfo->navMesh);
                    Struct_1404bbe00_navData* navData = (Struct_1404bbe00_navData*)nav.p;  // src: GUESS (medium) navmesh data
                    uint32_t triCount = navData->triCount;  // src: GUESS (medium) triangle count
                    for (uint32_t triIdx = 0; triIdx < triCount; ++triIdx) {  // src: GUESS (medium) triangle index
                        Struct_1404bbe00_triElem* triElem = (Struct_1404bbe00_triElem*)(navData->edgeLinks + 0xC * (uint16_t)triIdx);  // src: GUESS (medium) triangle record
                        char* srcForm = (char*)&srcRef->navMesh->unk28;  // src: GUESS (low) source form handle
                        uint32_t srcId = (*(uint32_t (**)(char*))(*(char**)srcForm + 8))(srcForm);  // src: GUESS (low) source id
                        if (triElem->navmeshId == srcId) {
                            uint32_t foundIdx = FindShort(srcIdx, &triElem->triangleIndex);  // src: GUESS (low) found index
                            if (foundIdx != 0xFFFFFFFF) {
                                char* dstForm = (char*)*dstRef + 0x28;  // src: GUESS (low) destination form handle
                                triElem->navmeshId = (*(uint32_t (**)(char*))(*(char**)dstForm + 8))(dstForm);
                                triElem->triangleIndex = dstIdx->data[foundIdx];
                            }
                        }
                        triCount = navData->triCount;
                    }
                    if (_InterlockedExchangeAdd((volatile long*)&navData->refCount, -1) == 1) {
                        ((PolymorphicObject*)navData)->DeletingDtor(1);
                    }
                    nav.p = nullptr;
                }
                ++entryIdx;
                count = navInfo->count;
            } while (entryIdx < count);
        }

        NavPtr navRef2((char*)navInfo->navMesh);  // src: GUESS (medium) navmesh ref for update
        NavMeshInfo_CreateFromNavMesh((char*)navInfo, navRef2.p);
    }
}
