// NavMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMesh.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NavMesh.cpp.
#include "types/NavMesh.h"
#include "types/TES.h"
#include "types/Struct_1404c5d80.h"
#include "types/NavMeshInfoMap.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_1404bb920_nav: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bb920_nav {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x40];          // 28  src: SHAPE (embedded object: address only)
    void* entries;                        // 68  src: GUESS (low)
    unsigned char _pad_70[0x8];
    unsigned int extraEdgeCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1404bb920_nav) == 0x80, "Struct_1404bb920_nav layout");
}
// Opaque_1404bb920_casted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bb920_casted;
// Opaque_1404bb920_form: an object the code only passes on; src: SHAPE (class not known)
struct TES;
struct Opaque_1404bb920_form;
extern "C" void Pathing_GetFormByNumericID(char* a, char* b);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void BSNavmesh_DeleteExtraEdgeInfo(char* self, unsigned short removeIdx);
extern "C" void BSNavmeshInfo_RemoveAdjacentMeshByIndex(Struct_1404c5d80* self, unsigned short index);
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_1431ecc58;
extern "C" char* DAT_1431df208;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420f9e00[];
namespace {

struct ScrapAlloc {
    void* data;
    void* allocator;
    __forceinline ScrapAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ScrapAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ScrapSize {
    uint32_t size;
    uint32_t pad;
    __forceinline ScrapSize() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapSize() {
        BSTArrayBase_dtor_e0ca0(this);
    }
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

struct NavMeshPtr {
    char* p;
    __forceinline NavMeshPtr(char* init) : p(init) {
        if (init) {
            _InterlockedIncrement((volatile long*)(init + 0x30));
        }
    }
    __forceinline ~NavMeshPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 0x30), -1) == 1) {
                (**(void(__fastcall***)(char*, uint32_t))p)(p, 1);
            }
        }
    }
    __forceinline void reset(char* rhs) {
        if (rhs != p) {
            char* old = p;
            if (rhs) {
                _InterlockedIncrement((volatile long*)(rhs + 0x30));
            }
            p = rhs;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)(old + 0x30), -1) == 1) {
                    (**(void(__fastcall***)(char*, uint32_t))old)(old, 1);
                }
            }
        }
    }
};

}

// sub_1404bb920  name: NavMesh::FixPortalsFromNavMeshDeletion  // src: LE_MAP (?FixPortalsFromNavMeshDeletion@NavMesh@@SAXPAVNavMeshInfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404bb920: removes references to a deleted form/portal from NavMeshInfo and NavMesh objects
// static
void NavMesh::FixPortalsFromNavMeshDeletion_1404bb920(uint32_t* targetFormId /* src: GUESS (medium) compared against resolved form id and dereferenced as the id */) {
    SKD_FN(1404bb920);
    if (!targetFormId) {
        return;
    }

    ScrapArray infos;  // src: GUESS (low)

    NavMeshInfoMap* navMgr = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium) nav info manager singleton
    char* mapSub = (char*)&static_cast<BSNavmeshInfoMap&>(*navMgr);  // src: GUESS (low) embedded sub-table of the manager
    (*(void(__fastcall**)(char*, ScrapArray*))(*(void***)mapSub + 3))(mapSub, &infos);

    uint32_t infoIdx = 0;  // src: GUESS (low)
    uint32_t infoCount = infos.sz.size;  // src: GUESS (medium) number of collected entries
    if (infoCount) {
        for (; infoIdx < infoCount; ++infoIdx) {
            Struct_1404c5d80* info = (Struct_1404c5d80*)((char**)infos.data)[infoIdx];  // src: GUESS (medium) BSNavmeshInfo-like entry
            uint16_t pathIdx = 0;  // src: GUESS (medium) index into the entry's id list
            uint16_t pathCount = info->adjacentMeshCount;  // src: GUESS (medium) count of ids in the entry
            if (pathCount != 0) {
                do {
                    void* idGlobal = BSNavmeshInfoMap_pInstance;  // src: GUESS (low) global used to resolve ids
                    uint32_t* idList = (uint32_t*)info->adjacentMeshesA;  // src: GUESS (medium) id list pointer
                    uint32_t val = (idList && pathIdx < pathCount) ? idList[pathIdx] : 0;
                    void* res = (*(void*(__fastcall**)(void*, uint32_t))(*(void***)idGlobal + 2))(idGlobal, val);
                    if (res == targetFormId) {
                        uintptr_t raw = (uintptr_t)info->navMesh;
                        char* base = raw ? (char*)(raw - 0x28) : nullptr;  // src: GUESS (low) object base behind a 0x28 header
                        NavMeshPtr ptr(base);

                        if (!info->navMesh) {
                            uint32_t formId = info->unk00;  // src: GUESS (medium) form id stored at entry start
                            Opaque_1404bb920_form* form = (Opaque_1404bb920_form*)((void*(__fastcall*)(char*, uintptr_t))Pathing_GetFormByNumericID)(Pathing_pInstance, formId);
                            if (form) {
                                Opaque_1404bb920_casted* casted = (Opaque_1404bb920_casted*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420f9e00, 0);  // src: GUESS (medium) RTDynamicCast result
                                ptr.reset((char*)casted);
                            }
                        }

                        Struct_1404bb920_nav* nav = (Struct_1404bb920_nav*)ptr.p;  // src: GUESS (medium) NavMesh object
                        if (nav) {
                            (*(void(__fastcall**)(char*, bool))(*(void***)nav + 0x24))((char*)nav, true);
                            uint16_t k = 0;  // src: GUESS (medium) index into the nav entry table
                            if (nav->extraEdgeCount > 0) {
                                do {
                                    uint32_t* entries = (uint32_t*)nav->entries;  // src: GUESS (medium) entry table, stride 3
                                    if (entries[(uintptr_t)k * 3 + 1] == *targetFormId) {
                                        BSNavmesh_DeleteExtraEdgeInfo((char*)&nav->unk28, k);
                                        --k;
                                    }
                                    ++k;
                                } while ((uint32_t)k < nav->extraEdgeCount);
                            }
                        }

                        BSNavmeshInfo_RemoveAdjacentMeshByIndex(info, pathIdx);
                    } else {
                        ++pathIdx;
                    }
                    pathCount = info->adjacentMeshCount;
                } while (pathIdx < pathCount);
                infoCount = infos.sz.size;
            }
        }
    }
}
