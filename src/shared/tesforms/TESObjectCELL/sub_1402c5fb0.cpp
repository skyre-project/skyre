// name: TESObjectCELL::RenderTestCell  // src: LE_MAP (?RenderTestCell@TESObjectCELL@@SAXPAV1@PAURENDER_TEST_DATA@1@PAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c5fb0: iterates navmesh/cell triangles or single point to run path/los check (sub_1402c63f0 / sub_1402cff30)
#include "types/SceneGraph.h"
#include "polymorphic_object.h"
#include "types/BGSLightingTemplate.h"
#include "types/Struct_1402c5890.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402c5fb0_elem1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c5fb0_elem1 {
    unsigned char _pad_0[0x48];
    unsigned char rotationFirst[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationSecond[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotationLast;                 // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c5fb0_elem1) == 0x6C, "Struct_1402c5fb0_elem1 layout");
}

namespace {
// Struct_1402c5fb0_elem3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c5fb0_elem3 {
    unsigned char _pad_0[0x48];
    unsigned char rotationFirst[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationSecond[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotationLast;                 // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c5fb0_elem3) == 0x6C, "Struct_1402c5fb0_elem3 layout");
}
struct SceneGraph;

// Opaque_1402c5fb0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5fb0_a2;

// Opaque_1402c5fb0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5fb0_a3;

// Opaque_1402c5fb0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5fb0_tmp;

// Opaque_1402c5fb0_tmp2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5fb0_tmp2;

namespace {
// Struct_1402c5fb0_elem0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c5fb0_elem0 {
    unsigned char _pad_0[0x6C];
    float posX;                        // 6C  src: GUESS (low)
    float posY;                        // 70  src: GUESS (low)
    float posZ;                        // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c5fb0_elem0) == 0x78, "Struct_1402c5fb0_elem0 layout");
}

extern "C" void TESObjectCELL_SaveRenderFailureData_Thunk();  // 1402c69f0
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void TESObjectCELL_TestRenderCostAt(void* self, const void* pt, const void* params);  // 1402c63f0
extern "C" void TESObjectCELL_RenderTestPos(TESObjectCELL* self, const void* visitor);  // 1402cff30

extern "C" float DAT_141824804;
extern "C" float DAT_141824810;
extern "C" __m128i DAT_141824820;
extern "C" SceneGraph* DAT_143230740;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    char pad[0x28];
    volatile long refCount;
    char pad34[4];
    float* verts;
    char pad40[0x10];
    uint16_t* tris;
    char pad58[8];
    uint32_t triCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            (*p->vtbl)(p, 1);
        }
    }
};

struct DefaultParams {
    uint32_t f0;
    uint32_t f1;
    uint32_t f2;
    uint32_t f3;
    __m128i f10;
    void (*fn)();
    uint64_t f28;
};

struct Visitor {
    void* a1;
    const void* params;
    uint8_t flag;
};

__forceinline char* getFirstElem(char* mgr) {
    if (*(uint16_t*)(mgr + 0x122))
        return **(char***)(mgr + 0x118);
    return nullptr;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1402c5fb0(TESObjectCELL* cell /* src: GUESS (medium) */, const void* renderParams /* src: GUESS (medium) */, const Opaque_1402c5fb0_a3* testPoint /* src: GUESS (medium) */) {
    if (!cell)
        return;

    BGSLightingTemplate* lightingTemplate = (BGSLightingTemplate*)cell->loadedData;
    if (!lightingTemplate || !lightingTemplate->sourceFiles.array)
        return;

    DefaultParams defParams;
    defParams.f0 = 0x4B0;
    defParams.f1 = 0xC3500;
    defParams.f2 = 0x64;
    defParams.f3 = 0xF;
    defParams.f10 = _mm_loadu_si128(&kInt4_ffffffff_0_8_0);
    defParams.fn = &TESObjectCELL_SaveRenderFailureData_Thunk;
    defParams.f28 = 0;

    const Opaque_1402c5fb0_a2* params = (Opaque_1402c5fb0_a2*)(renderParams ? renderParams : &defParams);

    SceneGraph* mgr = Main_spWorldRoot;
    Struct_1402c5fb0_elem0* elem0 = (Struct_1402c5fb0_elem0*)getFirstElem((char*)mgr);
    float s6c = elem0->posX;
    float s70 = elem0->posY;
    float s74 = elem0->posZ;

    Struct_1402c5fb0_elem1* elem1 = (Struct_1402c5fb0_elem1*)getFirstElem((char*)mgr);
    __m128 u48 = _mm_loadu_ps((const float*)&elem1->rotationFirst);
    __m128 u58 = _mm_loadu_ps((const float*)&elem1->rotationSecond);
    uint32_t u68 = elem1->rotationLast;

    if (testPoint) {
        TESObjectCELL_TestRenderCostAt(cell, testPoint, params);
    } else {
        Struct_1402c5890* arr = (Struct_1402c5890*)*(char**)&(*(clib::BSTScatterTable*)&cell->navMeshes).pad00;
        if (arr && arr->entryCount) {
            uint32_t i = 0;
            uint32_t count = 0;
            do {
                Opaque_1402c5fb0_tmp* tmp = nullptr;
                RefObj* obj = (RefObj*)*NavMeshArray_GetNavMeshByIndex((char*)arr, (void**)&tmp, i);
                if (obj)
                    _InterlockedIncrement(&obj->refCount);
                RefObj* oldTmp = (RefObj*)tmp;
                if (oldTmp && _InterlockedExchangeAdd(&oldTmp->refCount, -1) == 1)
                    ((PolymorphicObject*)oldTmp)->DeletingDtor(1);
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                ++i;
                count = arr->entryCount;
            } while (i < count);

            uint32_t j = 0;
            if (count) {
                float third = kFloat_0p333333;
                float zOff = kFloat_118;
                do {
                    RefPtr holder;
                    Opaque_1402c5fb0_tmp2* tmp2 = nullptr;
                    RefObj* obj = (RefObj*)*NavMeshArray_GetNavMeshByIndex((char*)arr, (void**)&tmp2, j);
                    holder.p = obj;
                    if (obj)
                        _InterlockedIncrement(&obj->refCount);
                    RefObj* oldTmp2 = (RefObj*)tmp2;
                    if (oldTmp2 && _InterlockedExchangeAdd(&oldTmp2->refCount, -1) == 1)
                        ((PolymorphicObject*)oldTmp2)->DeletingDtor(1);

                    obj = holder.p;
                    if (obj) {
                        uint16_t nTris = obj->triCount;
                        if (nTris) {
                            uintptr_t triByteOff = 0;
                            u64 rem = nTris;
                            do {
                                uint8_t* triBase = (uint8_t*)obj->tris;
                                float* verts = obj->verts;
                                uintptr_t firstVertex = 3u * (uintptr_t)*(uint16_t*)(triBase + triByteOff);
                                uintptr_t secondVertex = 3u * (uintptr_t)*(uint16_t*)(triBase + triByteOff + 2);
                                uintptr_t thirdVertex = 3u * (uintptr_t)*(uint16_t*)(triBase + triByteOff + 4);

                                float pt[4];
                                pt[0] = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * third;
                                pt[1] = (verts[firstVertex + 1] + verts[secondVertex + 1] + verts[thirdVertex + 1]) * third;
                                pt[2] = (verts[firstVertex + 2] + verts[secondVertex + 2] + verts[thirdVertex + 2]) * third + zOff;

                                TESObjectCELL_TestRenderCostAt(cell, pt, params);
                                triByteOff += 0x10;
                                --rem;
                            } while (rem);
                        }
                    }
                    ++j;
                } while (j < arr->entryCount);
            }
        } else {
            Visitor vis;
            vis.a1 = cell;
            vis.params = params;
            vis.flag = 1;
            TESObjectCELL_RenderTestPos(cell, &vis);
        }
    }

    Struct_1402c5fb0_elem0* elem2 = (Struct_1402c5fb0_elem0*)getFirstElem((char*)mgr);
    elem2->posX = s6c;
    elem2->posY = s70;
    elem2->posZ = s74;

    Struct_1402c5fb0_elem3* elem3 = (Struct_1402c5fb0_elem3*)getFirstElem((char*)mgr);
    _mm_storeu_ps((float*)&elem3->rotationFirst, u48);
    _mm_storeu_ps((float*)&elem3->rotationSecond, u58);
    elem3->rotationLast = u68;

    uint32_t zeroPair[2];
    zeroPair[0] = 0;
    zeroPair[1] = 0;
    NiAVObject* elem4 = (NiAVObject*)(mgr->children.freeIdx ? *(void***)mgr->children.data : nullptr);
    NiAVObject_Update((void**)elem4, zeroPair);
}
