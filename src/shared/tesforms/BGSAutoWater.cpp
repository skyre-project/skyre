// BGSAutoWater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAutoWater.h
#include "types/BSMultiBoundShape.h"
#include "ref_release.h"
#include "types/LandTextureLayerData.h"
#include "types/MemoryManager.h"
#include "types/BGSAutoWater.h"
#include "types/TESObjectCELL.h"
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include "types/TES.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "types/TESObjectLAND.h"
#include "types/TESWaterSystem.h"
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/NiSourceTexture.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1405210d0_AsNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405210d0_AsNode {
    unsigned char _pad_0[0x124];
    unsigned short childCount;  // 124  src: GUESS (medium)
};
}

namespace {
// Struct_140521a50_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140521a50_data_el {
    unsigned char rect[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140521a50_box_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140521a50_box_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140521a50_box_2) == 0x10, "Struct_140521a50_box_2 layout");
}

namespace {
// Struct_1405210d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405210d0_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405210d0_unk00) == 0x40, "Struct_1405210d0_unk00 layout");
}

namespace {
// Struct_140521a50_box: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140521a50_box {
    unsigned char _pad_0[0x1C];
    float centerX;                        // 1C  src: GUESS (medium)
    float centerY;                        // 20  src: GUESS (medium)
    float height;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0x4];
    float halfWidth;                        // 2C  src: GUESS (medium)
    float halfDepth;                        // 30  src: GUESS (medium)
    unsigned int halfHeight;                 // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140521a50_box) == 0x38, "Struct_140521a50_box layout");
}

namespace {
// Struct_1405210d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405210d0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405210d0_node) == 0x120, "Struct_1405210d0_node layout");
}

namespace {
// Struct_1405210d0_rootObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405210d0_rootObject {
    Struct_1405210d0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1405210d0_rootObject) == 0x8, "Struct_1405210d0_rootObject layout");
}
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" __int64 sub_1402bf710(TESObjectCELL* self, __int64 a2);
extern "C" void BSTArray_ClearReleasingRefs(char* arr, char a2);  // 1405228d0
extern "C" int DAT_142079eb0;
extern "C" TES* DAT_1432303b8;
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1418000e0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1417f4248;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_143203f9c;
extern "C" float DAT_141b5be14;
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" char* TESObjectLAND_GetWorldOffsetForBlock(TESObjectLAND* a1, char* a2, int a3);  // 1402b2960
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSMultiBoundShape_ctor(char* self);  // 140fe4fb0
extern "C" unsigned sub_140522560(char* self, char* obj);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" long long BoundBuilder_AddPoint(char* a1, float** mergedBox);  // 140522960
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
namespace {
// BSTArray<Rect>: data +0, capacity +8, size +0x10
struct Arr {
    float* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};

inline float* endOf(Arr& a) { return a.size ? a.data + 4 * (uint64_t)a.size : nullptr; }

// new BSMultiBoundAABB: 0x40 bytes, base ctor sub_140fe4fb0, vtable 0x1418000e0
inline char* allocBox() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
}
}
namespace {
// Struct_1405212f0_shader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405212f0_shader {
    unsigned char _pad_0[0x88];
    unsigned int flags;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    int cellX;                          // 90  src: GUESS (medium)
    int cellY;                          // 94  src: GUESS (medium)
    int flowOffsetX;                          // 98  src: GUESS (medium)
    int flowOffsetY;                          // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0x18];
    unsigned char isFlowMapLoaded;  // B8  src: GUESS (medium)
    unsigned char _pad_B9[0x3];
};
static_assert(sizeof(Struct_1405212f0_shader) == 0xBC, "Struct_1405212f0_shader layout");
}
namespace {
// Struct_1405212f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405212f0_self {
    unsigned char _pad_0[0x1008];
    unsigned char flowMapQueue[0x8];  // 1008  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405212f0_self) == 0x1010, "Struct_1405212f0_self layout");
}
namespace {
// Struct_1405212f0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405212f0_slot {
    long long texture;                    // 00  src: GUESS (medium)
    int unk08;                          // 08
    int unk0C;                          // 0C
    long long unk10;                    // 10
    int destX;                          // 18  src: GUESS (low)
    int destY;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405212f0_slot) == 0x20, "Struct_1405212f0_slot layout");
}
struct Wrapper;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" unsigned int TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned int TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" bool TESWaterForm_TestFlags_07010(char* a);  // 140307010
extern "C" bool TESWaterForm_TestFlags_07060(char* a);  // 140307060
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
extern "C" int BSTextureDB_Request(const char* name, long long* out, bool p3, char p4, unsigned p5, unsigned p6, unsigned char p7);  // 140fd3840
extern "C" bool BSResource_IsTextureKnown(void* p1);  // 140fd6320
extern "C" Wrapper* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned height, long long data, int kind, unsigned fmt, char dynamic);  // 14100de60
extern "C" long long sub_14100f570(void* a1, long long* a2, int size, int flags);
extern "C" char* BSTLockFreeQueue_Pop(void* self);  // 140522810
extern "C" void BSLockFreeQueue_Enqueue_22720(void* self, void* item);  // 140522720
extern "C" NiSourceTexture* DAT_1433d3e60;
extern "C" char DAT_143331f40[];
// class: TESWaterSystem (te: singleton (methods retail calls on it))
namespace {

struct ScrapAlloc {
    unsigned long long ptr;
    __forceinline ScrapAlloc(unsigned int size, unsigned int align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapAlloc() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedString() {
        BSFixedString_Release(&data);
    }
};

struct StreamPtr {
    long long p;
    __forceinline StreamPtr() : p(0) {}
    __forceinline ~StreamPtr() {
        ReleasePooledNodeRef((NiRefObject*)p);
    }
};

}
namespace {
// Struct_140520cb0_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140520cb0_pool {
    unsigned char _pad_0[0x1000];
    unsigned char pendingQueue[0x810];       // 1000  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char freeChunks[0x8];         // 1810  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140520cb0_pool) == 0x1818, "Struct_140520cb0_pool layout");
}
namespace {
}
namespace {
// Struct_140520cb0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140520cb0_p {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_140520cb0_p) == 0x128, "Struct_140520cb0_p layout");
}
extern "C" char* sub_1405225d0(char* a);
extern "C" void sub_140522710(char* a);
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, ...);  // 140fc92c0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* DAT_1421a05e0;
namespace {

struct RefObj {
    void** vt;
    volatile long rc;
};

struct NiPtr {
    RefObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
    __forceinline void assign(RefObj* rhs) {
        RefObj* old = p;
        if (old != rhs) {
            if (rhs)
                _InterlockedIncrement(&rhs->rc);
            p = rhs;
            if (old) refs::Release((NiRefObject*)old);
        }
    }
};

struct LockFreeQueue {
    void* buf[256];
    volatile long r0;
    volatile long r1;
    volatile long tail;
    volatile long head;

    __forceinline LockFreeQueue() {
        memset(buf, 0, sizeof(buf));
        _ReadWriteBarrier();
        r0 = 0;
        tail = 0;
        r1 = 0;
        head = 0;
    }

    __forceinline void push(void* item) {
        long h;
        do {
            while (true) {
                h = head;
                if ((unsigned char)(h + 1) != (unsigned char)r1)
                    break;
                Sleep(0);
            }
        } while (_InterlockedCompareExchange(&head, h + 1, h) != h);

        buf[(unsigned char)h] = item;

        for (long t = tail; buf[(unsigned char)t] != nullptr; t = tail) {
            if (tail == head)
                break;
            if (_InterlockedCompareExchange(&tail, t + 1, t) != t)
                break;
        }
    }
};

struct Sub2028 {
    char pad[0x10];
    __forceinline Sub2028() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub2028() {}
};

struct Sub2038 {
    char pad[0x08];
    __forceinline Sub2038() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub2038() {}
};

struct Pair2028 : Sub2028 {
    Sub2038 b;
    __forceinline Pair2028() {}
    __forceinline ~Pair2028() {}
};

struct LoadArgs {
    int a0;
    int a1;
    int a2;
};

struct TagScope_140520cb0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140520cb0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_140520cb0() {
        *slot = old;
    }
};

}

// sub_1405210d0  name: BGSAutoWater::GeneratePlaceableWaterForCell  // src: COMMONLIB (CommonLibSSE-po3)
void BGSAutoWater::GeneratePlaceableWaterForCell(TESObjectCELL* cell /* src: GUESS (medium) */, char skipAttachUpdate /* src: GUESS (low) */) {
    SKD_FN(1405210d0);
    TagScope scope(0x24);
    int cellY;  // src: GUESS (medium)
    int cellX;  // src: GUESS (medium)

    if (!cell)
        return;
    if ((((uint8_t)*(char*)&cell->cellFlags >> 1) & 1) == 0)
        return;

    NiObject* cloneObj = this->defaultCellWaterObject->Clone();  // src: GUESS (medium)
    if (!cloneObj)
        return;

    typedef char*(__fastcall * VFunc18)(void*);
    typedef char*(__fastcall * VFunc38)(void*);

    Struct_1405210d0_rootObject* rootObject;  // src: GUESS (low)
    if ((char*)cloneObj->AsNode() &&
        ((Struct_1405210d0_AsNode*)(cloneObj->AsNode()))->childCount != 0) {
        Struct_1405210d0_node* node = (Struct_1405210d0_node*)(char*)cloneObj->AsNode();  // src: GUESS (medium)
        rootObject = (Struct_1405210d0_rootObject*)*(void**)node->children;
    } else {
        rootObject = nullptr;
    }

    BSGeometry* water = (BSGeometry*)((char*)((NiObject*)rootObject)->AsGeometry());  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    int32_t* shaderInts = (int32_t*)water->shaderProperty;  // src: GUESS (low)
    int gridSize = uGridsToLoad_General;  // src: GUESS (medium)

    TESObjectCELL_GetDataXandY((char*)cell, (char*)&cellX, (char*)&cellY);

    int gridX = g_tes->currentGridX;  // src: GUESS (medium)
    int gridY = g_tes->currentGridY;  // src: GUESS (medium)

    int halfGrid = floor(gridSize / 2);  // src: GUESS (medium)
    int offsetX = halfGrid - gridX + cellX;  // src: GUESS (medium)
    int offsetY = halfGrid - gridY + cellY;  // src: GUESS (medium)

    shaderInts[0x24] = cellX;
    shaderInts[0x25] = cellY;
    shaderInts[0x26] = ((*(int32_t*)&TESWaterSystem_pInstance->flowMapOffsetX) + offsetX + gridSize) % gridSize;
    shaderInts[0x27] = ((*(int32_t*)&TESWaterSystem_pInstance->flowMapOffsetY) + offsetY + gridSize) % gridSize;

    if (!skipAttachUpdate)
        this->LoadCellFlowMap(cell, water);

    this->GenerateMultibounds(cell);
    this->GeneratePlaceableWater(cell, (NiAVObject*)cloneObj);
    sub_1402bf710(cell, (__int64)cloneObj);
    BSTArray_ClearReleasingRefs((char*)&this->multiBounds, 1);
}

// sub_140521a50  name: BGSAutoWater::GenerateMultibounds  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140521a50: build the BSMultiBoundAABB occlusion/water boxes for a loaded cell (cellObj) and append them to the
// BSTArray at waterOwner+0x2028. If the cell's own height (sub_1402b0850 +4) is below the cell water height, a single box
// is made at the cell origin. Otherwise the 4 x 0x121 height-field samples under the water height are merged into
// a list of padded 2D rects (16-byte {minx,miny,maxx,maxy} entries in a scratch BSTArray) and one box per rect is
// created (centre / half extents, refcount taken on insertion).
void BGSAutoWater::GenerateMultibounds(TESObjectCELL* cellObj /* src: GUESS (medium) */) {
    SKD_FN(140521a50);
    TESObjectLAND* cell = cellObj->GetLand();
    float height = TESObjectCELL_GetExteriorWaterHeight(cellObj);
    if (!cell || !(height > kFloat_NegMax)) return;

    LandTextureLayerData* hadLand = cell->loadedData;
    if (!hadLand) cell->LoadVertices(false, 1);

    float info[4];
    cell->GetMinMaxLandHeight((char*)info);
    if (info[1] < height) {
        float org[4];
        TESObjectLAND_GetWorldOffsetForBlock(cell, (char*)org, 0);
        float ox = org[0], oy = org[1];
        Struct_140521a50_box* box = (Struct_140521a50_box*)allocBox();
        if (box) {
            BSMultiBoundShape_ctor((char*)box);
            *(void**)box = vtbl_1418000e0;
            box->centerX = ox;
            box->centerY = oy;
            box->height = height;
            box->halfWidth = 2048.0f;
            *(uint64_t*)&box->halfDepth = 0x45000000;
        }
        sub_140522560((char*)&this->multiBounds, (char*)box);
    } else {
        float loc[3];
        loc[0] = NiPoint3_ZERO;
        loc[1] = g_HighProcessData_ctor_float;
        loc[2] = g_HighProcessData_ctor_float_2;

        Arr rects;
        BSTArrayHeapAllocator_ctor((char*)&rects);
        BSTArrayBase_ctor((char*)&rects.size);
        rects.size = 0;
        {
            Functor f;
            f.vt = vtbl_1417e16e8;
            f.arr = &rects;
            BSTArrayBase_InitialReserve(&rects.size, &f, 8, 0x10);
            f.vt = vtbl_1417e1408;
        }

        for (unsigned quad = 0; quad < 4; quad++) {
            float off[3];
            TESObjectLAND_GetWorldOffsetForBlock(cell, (char*)off, quad);
            for (unsigned j = 0; j < 0x121; j++) {
                cell->GetVertex(quad, j, loc);
                if (loc[2] >= height) continue;
                float px = loc[0] + off[0];
                loc[0] = px;
                float py = loc[1] + off[1];
                loc[1] = py;
                loc[2] = loc[2] + off[2];

                bool found = false;
                float* it = rects.size ? rects.data : nullptr;
                float* cur = nullptr;
                for (;;) {
                    cur = it;
                    if (it == endOf(rects) || found) break;
                    float minx = it[0], miny = it[1], maxx = it[2], maxy = it[3];
                    if (px > maxx || px < minx || py > maxy || py < miny) {
                        it += 4;
                        continue;
                    }
                    found = true;
                    bool changed = false;
                    float pad = g_BGSAutoWater_GenerateMultibounds_float;
                    float hiX = px + pad, loX = px - pad, hiY = py + pad, loY = py - pad;
                    if (hiX > maxx) {
                        it[2] = hiX;
                        px = loc[0];
                        py = loc[1];
                        changed = true;
                    } else if (loX < minx) {
                        it[0] = loX;
                        px = loc[0];
                        py = loc[1];
                        changed = true;
                    }
                    if (hiY > maxy) {
                        it[3] = hiY;
                        py = loc[1];
                        px = loc[0];
                    } else if (loY < miny) {
                        it[1] = loY;
                        py = loc[1];
                        px = loc[0];
                    } else if (!changed) {
                        it += 4;
                        continue;
                    }
                    if (rects.size > 1) {
                        BoundBuilder_AddPoint((char*)&rects, &cur);
                        py = loc[1];
                        px = loc[0];
                    }
                    it += 4;
                }
                if (!found) {
                    float pad = g_BGSAutoWater_GenerateMultibounds_float;
                    Functor f;
                    f.vt = vtbl_1417e16e8;
                    f.arr = &rects;
                    unsigned idx = BSTArrayBase_AddUninitialized(&rects.size, &f, rects.cap, 0x10);
                    f.vt = vtbl_1417e1408;
                    float* dst = (float*)&((Struct_140521a50_data_el*)rects.data)[(uint64_t)idx];
                    dst[0] = px - pad;
                    dst[1] = py - pad;
                    dst[2] = px + pad;
                    dst[3] = py + pad;
                }
            }
        }

        float* r = rects.size ? rects.data : nullptr;
        for (;; r += 4) {
            if (r == endOf(rects)) break;
            Struct_140521a50_box* box = (Struct_140521a50_box*)allocBox();
            if (box) {
                float half = kFloat_0p5_copy3;
                float hh = (r[3] - r[1]) * half;
                float hw = (r[2] - r[0]) * half;
                float cy = (r[3] + r[1]) * half;
                float cx = (r[0] + r[2]) * half;
                BSMultiBoundShape_ctor((char*)box);
                *(void**)box = vtbl_1418000e0;
                box->centerX = cx;
                box->centerY = cy;
                box->height = height;
                box->halfWidth = hw;
                box->halfDepth = hh;
                box->halfHeight = 0;
            }
            BSMultiBoundShape* list = (BSMultiBoundShape*)&this->multiBounds;
            Functor f;
            f.vt = vtbl_1417e16e8;
            f.arr = list;
            unsigned idx = BSTArrayBase_AddUninitialized(&list->cullResult, &f, list->_refCount, 8);
            f.vt = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                (*(char***)list)[idx] = (char*)box;
                if (box) _InterlockedIncrement((volatile long*)((Struct_140521a50_box_2*)box)->refCount);
            }
        }

        if (rects.data) {
            BSTArrayHeapAllocator_Deallocate(&rects);
            rects.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&rects.size);
        BSTArrayHeapAllocator_dtor(&rects);
    }
    if (!hadLand) cell->UnLoadVertices();
}

// sub_1405212f0  name: BGSAutoWater::LoadCellFlowMap  // src: GUESS (confidence: medium) (builds global FlowMap texture, streams "Textures\Water\...\Flow.x.y.dds", sets shader flags; caller )
// sub_1405212f0: initializes the global FlowMap texture if needed and queues cell flowmap DDS streaming.
void BGSAutoWater::LoadCellFlowMap(TESObjectCELL* cellRef /* src: GUESS (low) */, BSGeometry* geometry /* src: GUESS (medium) */) {
    SKD_FN(1405212f0);
    TESFile* file;  // src: GUESS (medium) (fileName read at +0x58)
    TESForm* cellInfo;  // src: GUESS (low)
    if (cellRef) {
        file = TESForm_GetFile(cellRef, 0);
        cellInfo = cellRef->GetWaterType();
    } else {
        file = nullptr;
        cellInfo = nullptr;
    }

    bool isValid = TESWaterForm_TestFlags_07010((char*)cellInfo);  // src: GUESS (low)
    bool isRigid = TESWaterForm_TestFlags_07060((char*)cellInfo);  // src: GUESS (low)
    BSShaderProperty* shader = geometry->shaderProperty;  // src: GUESS (medium) (BSShaderProperty, offsets unmapped)

    if (!isValid || !shader || ((Struct_1405212f0_shader*)shader)->isFlowMapLoaded != 0)
        return;

    int gridSize = uGridsToLoad_General;  // src: GUESS (high) (cell grid dimension)
    int texDim = gridSize << 6;  // src: GUESS (high)

    if (!g_pRefObj_9) {
        unsigned int byteSize = (texDim * texDim) << 2;
        ScrapAlloc mem(byteSize, 8);
        memset((void*)mem.ptr, 0, byteSize);

        Wrapper* flowTex = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, texDim, texDim, mem.ptr, 0, 0x1C, 1);  // src: GUESS (medium)
        sub_14100f570(BSGraphics_gRenderer, (long long*)flowTex, 0x1C, 0);

        {
            FixedString fs("FlowMap");
            NiSourceTexture* newTex = NiSourceTexture_Create_f3b40(&fs.data);  // src: GUESS (medium)
            NiSourceTexture* oldTex = g_pRefObj_9;  // src: GUESS (medium)
            if (((char*)oldTex) != (char*)newTex) {
                if (newTex)
                    _InterlockedIncrement((volatile long*)&newTex->_refCount);
                g_pRefObj_9 = newTex;
                if (oldTex && _InterlockedExchangeAdd((volatile long*)&oldTex->_refCount, -1) == 1) {
                    oldTex->DeleteThis();
                }
            }
        }

        g_pRefObj_9->rendererTexture = flowTex;
    }

    unsigned int cellY = TESObjectCELL_GetDataY((char*)cellRef);  // src: GUESS (medium)
    unsigned int cellX = TESObjectCELL_GetDataX((char*)cellRef);  // src: GUESS (medium)

    char buffer[0x108];  // src: GUESS (medium) (DDS path)
    crt_sprintf_s_18990(buffer, 0x104, "%s\\Water\\%s\\Flow.%d.%d.dds", "Textures", file->fileName, cellX, cellY);

    if (!BSResource_IsTextureKnown(buffer))
        return;

    unsigned int spinCount = 0;  // src: GUESS (medium)
    StreamPtr sp;
    BSTextureDB_Request(buffer, &sp.p, true, 0, 3, 0, 0);

    Struct_1405212f0_slot* slot = (Struct_1405212f0_slot*)BSTLockFreeQueue_Pop(this->flowMapSlotPool);  // src: GUESS (low)
    while (!slot) {
        DWORD sleepMs;
        if (spinCount >= 10000) {
            sleepMs = 1;
        } else {
            ++spinCount;
            sleepMs = 0;
        }
        Sleep(sleepMs);
        slot = (Struct_1405212f0_slot*)BSTLockFreeQueue_Pop(this->flowMapSlotPool);
    }

    NiRefObject* oldNode = (NiRefObject*)(slot->texture);  // src: GUESS (low)
    s64 newNode = sp.p;  // src: GUESS (low)
    if (newNode != (long long)oldNode) {
        sp.p = 0;
        slot->texture = newNode;
        ReleasePooledNodeRef(oldNode);
    }

    slot->unk10 = 0x40;
    slot->unk08 = 0;
    slot->unk0C = 0x40;

    int curGrid = uGridsToLoad_General;  // src: GUESS (medium)
    int coordX, coordY;  // src: GUESS (medium) (cell coordinates)
    TESObjectCELL_GetDataXandY((char*)cellRef, (char*)&coordX, (char*)&coordY);

    TES* tes = g_tes;  // src: GUESS (high) (TES singleton)
    int offX = tes->currentGridX;  // src: GUESS (medium)
    int offY = tes->currentGridY;  // src: GUESS (medium)

    int half = floor(curGrid / 2);  // src: GUESS (medium)
    int dx = half - offX + coordX;  // src: GUESS (medium)
    int dy = half - offY + coordY;  // src: GUESS (medium)

    ((Struct_1405212f0_shader*)shader)->cellX = coordX;
    ((Struct_1405212f0_shader*)shader)->cellY = coordY;

    int remX = ((*(int*)&TESWaterSystem_pInstance->flowMapOffsetX) + dx + curGrid) % curGrid;  // src: GUESS (medium)
    ((Struct_1405212f0_shader*)shader)->flowOffsetX = remX;

    int remY = ((*(int*)&TESWaterSystem_pInstance->flowMapOffsetY) + dy + curGrid) % curGrid;  // src: GUESS (medium)
    ((Struct_1405212f0_shader*)shader)->flowOffsetY = remY;

    slot->destX = remX << 6;
    slot->destY = ((gridSize - ((Struct_1405212f0_shader*)shader)->flowOffsetY) << 6) - 0x40;

    BSLockFreeQueue_Enqueue_22720(((Struct_1405212f0_self*)this)->flowMapQueue, slot);

    unsigned int flags = ((Struct_1405212f0_shader*)shader)->flags | 0x8000u;  // src: GUESS (low)
    ((Struct_1405212f0_shader*)shader)->flags = flags;
    if (isRigid) {
        ((Struct_1405212f0_shader*)shader)->flags = flags | 0x10000u;
    }
    ((Struct_1405212f0_shader*)shader)->isFlowMapLoaded = 1;
}

// sub_140520cb0  name: BGSAutoWater::BGSAutoWater  // src: LE_MAP (??0BGSAutoWater@@QAE@XZ, matched by unique string "%s?Water?DefaultProceduralWater.NIF")
// Reconstruct sub_140520cb0: water procedural/ripple manager constructor
void* BGSAutoWater::Construct() {
    SKD_FN(140520cb0);
    BGSAutoWater* self /* src: GUESS (high) */ = this;
    __assume(self != nullptr);
    BGSAutoWater_pInstance = self;

    Struct_140520cb0_pool* pool = (Struct_140520cb0_pool*)&self->flowMapSlotPool;  // src: GUESS (medium) 0x80 chunks of 0x20 bytes
    EHVectorConstructorIterator(
        pool,
        0x20,
        0x80,
        (void(__cdecl*)(void*))sub_1405225d0,
        (void(__cdecl*)(void*))sub_140522710);

    LockFreeQueue* unusedQueue = new ((char*)&pool->pendingQueue) LockFreeQueue();  // src: GUESS (low) constructed but never used
    (void)unusedQueue;
    LockFreeQueue* freeChunks = new ((char*)&pool->freeChunks) LockFreeQueue();  // src: GUESS (medium) filled with pool chunks

    char* chunk = (char*)pool;  // src: GUESS (medium)
    size_t remaining = 0x80;  // src: GUESS (high)
    do {
        freeChunks->push(chunk);
        chunk += 0x20;
        --remaining;
    } while (remaining);

    new ((char*)&self->multiBounds) Pair2028();

    NiPtr* proceduralWaterNode = new ((char*)&self->defaultCellWaterObject) NiPtr();  // src: GUESS (low)
    NiPtr* rippleNode = new ((char*)&self->defaultCellWaterRipplesObject) NiPtr();  // src: GUESS (medium)

    TagScope_140520cb0 tagScope(0x24);  // src: GUESS (high) RAII tag restore

    NiPtr loadedNif;  // src: GUESS (medium)
    char nifPath[0x104];  // src: GUESS (high)

    crt_sprintf_s_18990(nifPath, 0x104, "%s\\Water\\DefaultProceduralWater.NIF", "Meshes");
    LoadArgs waterLoadArgs;  // src: GUESS (medium)
    waterLoadArgs.a0 = 0;
    waterLoadArgs.a1 = 3;
    waterLoadArgs.a2 = 0x1010001;
    BSModelDB_Demand_c92c0(nifPath, (char**)&loadedNif.p, &waterLoadArgs);

    RefObj* childNode = nullptr;  // src: GUESS (medium)
    if (loadedNif.p && ((Struct_140520cb0_p*)loadedNif.p)->childCount != 0) {
        childNode = *(RefObj**)((Struct_140520cb0_p*)loadedNif.p)->childArray;
    }
    proceduralWaterNode->assign(childNode);

    crt_sprintf_s_18990(nifPath, 0x104, "%s\\Water\\DefaultWaterRipples.NIF", "Meshes");
    LoadArgs rippleLoadArgs;  // src: GUESS (medium)
    rippleLoadArgs.a0 = 0;
    rippleLoadArgs.a1 = 3;
    rippleLoadArgs.a2 = 0x1010001;
    BSModelDB_Demand_c92c0(nifPath, (char**)&loadedNif.p, &rippleLoadArgs);

    rippleNode->assign(loadedNif.p);

    return self;  // src: GUESS (low)
}
