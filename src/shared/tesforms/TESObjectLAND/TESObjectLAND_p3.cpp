// TESObjectLAND: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESObjectLAND.cpp.
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "ref_release.h"
#include "types/Struct_1402aa440.h"
#include "types/TESForm.h"
#include "types/QueuedFile.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectLAND.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/LandTextureLayerData.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESLandTexture.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/NiAlphaProperty.h"
#include "types/BSEffectShaderProperty.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/BGSTextureSet.h"
#include "array_element.h"

namespace {
// Struct_1402aabd0_baseTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402aabd0_baseTable_h {
    unsigned char _pad_0[0x4890];
    unsigned char unk4890[0x8];  // 4890
};
}

namespace {
// Struct_1402aabd0_layerTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402aabd0_layerTable_h {
    unsigned char _pad_0[0x48B0];
    unsigned char unk48B0[0x8];  // 48B0
};
}

namespace {
// Struct_1402b5d50_table_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b5d50_table_h {
    unsigned char _pad_0[0x48B0];
    unsigned char unk48B0[0x8];  // 48B0
};
}

namespace {
// Struct_1402b5d50_table_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b5d50_table_hh {
    unsigned char _pad_0[0x48D8];
    unsigned char unk48D8[0x8];  // 48D8
};
}

namespace {
// Struct_BigObj_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BigObj_p {
    void* unk00;                        // 00
    unsigned char _pad_8[0x4858];       // 08
};
}

namespace {
// Struct_1402b2a80_loadedData_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1402b2a80_loadedData_b {
    unsigned char _pad_0[0x2D48];
    unsigned char unk2D48;              // 2D48
    unsigned char unk2D49;              // 2D49
    unsigned char unk2D4A;              // 2D4A
    unsigned char _pad_2D4B[0xD89];
    unsigned char unk3AD4;              // 3AD4
    unsigned char unk3AD5;              // 3AD5
    unsigned char unk3AD6;              // 3AD6
};
}

namespace {
// Struct_1402b2a80_d: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1402b2a80_d {
    unsigned char _pad_0[0x48B0];
    unsigned long long unk48B0;         // 48B0
    unsigned long long unk48B8;         // 48B8
    unsigned long long unk48C0;         // 48C0
    unsigned long long unk48C8;         // 48C8
    unsigned long long unk48D0;         // 48D0
    unsigned long long unk48D8;         // 48D8
};
}

namespace {
// Struct_1402b5d50_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b5d50_table_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_1402a9070_BigObj_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a9070_BigObj_p {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402a9070_BigObj_p) == 0x38, "Struct_1402a9070_BigObj_p layout");
}

namespace {
// Struct_1402b2a80_loadedData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b2a80_loadedData {
    unsigned char _pad_0[0x1230];
    unsigned char percentArrays[0x8];  // 1230  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESObjectLAND::LoadedLandData::pPercentArrays)
};
static_assert(sizeof(Struct_1402b2a80_loadedData) == 0x1238, "Struct_1402b2a80_loadedData layout");
}

struct TESDataHandler;

// Opaque_1402aa440_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402aa440_aux;

// Opaque_1402aaa70_lookupCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402aaa70_lookupCtx;

// Opaque_1402ab6c0_texture: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ab6c0_texture;
// Opaque_1410184e0_a12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_a12;

// Opaque_1402ac260_geom: an object the code only passes on; src: SHAPE (class not known)
extern "C" char DAT_141820c00[];
extern "C" char DAT_141820de0[];
extern "C" char DAT_141820bc8[];
extern "C" int DAT_1431dee7c;
extern "C" unsigned int DAT_14369a278;
extern "C" void TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" void TESForm_ClearData();  // 1401e36b0
namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    explicit TagScope(unsigned int v) {
        p = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *p;
        *p = v;
    }
    ~TagScope() { *p = old; }
};
}
struct ArrData {
    void* data;
    unsigned count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" char DAT_1420bce08[];
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_1402aa210 {
    unsigned* p;
    unsigned old;
    TagScope_1402aa210(unsigned v) : p(&g_tlsTag), old(*p) { *p = v; }
    ~TagScope_1402aa210() { *p = old; }
};
}
namespace {
// Struct_1402aa440_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402aa440_out {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1402aa440_out) == 0x40, "Struct_1402aa440_out layout");
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void TESObjectCELL_GetDataXandY(void* obj, int* sx, int* sy) throw(...);  // 1402bc660
extern "C" TESObjectLAND* TESObjectCELL_GetLand_bcbf0(void* x);  // 1402bcbf0
extern "C" TESObjectCELL* TESDataHandler_GetCellFromCellCoord(void* table, int x, int y, TESWorldSpace* zone, int zero);  // 1401bb4e0
extern "C" void TESObjectLAND_LoadVertices(void* obj, int a, int b);  // 1402ad4b0
namespace {
void* pick(void* table /* src: GUESS (medium) */, int x /* src: GUESS (medium) */, int y /* src: GUESS (medium) */,
           void* zone /* src: GUESS (medium) */, bool canCreate /* src: GUESS (medium) */,
           unsigned char* aux /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */) {
    void* l1 = TESDataHandler_GetCellFromCellCoord(table, x, y, (TESWorldSpace*)zone, 0);  // src: GUESS (low)
    if (!l1)
        return nullptr;
    TESObjectLAND* first = TESObjectCELL_GetLand_bcbf0(l1);  // src: GUESS (low)
    LandTextureLayerData* firstField = first->loadedData;  // src: GUESS (medium)
    TESObjectLAND* second = TESObjectCELL_GetLand_bcbf0(l1);  // src: GUESS (low)
    if (firstField)
        return second;
    if (second->loadedData != nullptr || !canCreate || !aux)
        return nullptr;
    TESObjectLAND* c = TESObjectCELL_GetLand_bcbf0(l1);  // src: GUESS (low)
    TESObjectLAND_LoadVertices(c, 0, 1);
    aux[idx] = 1;
    return c;
}
}
extern "C" unsigned long long TESObjectLAND_GetCoordData_aeef0(TESObjectLAND* self, float* outTile, float* worldPos, unsigned int flags);  // 1402aeef0
struct Q {
    char pad0[0x18];
    unsigned char t;
    char pad1[0x30 - 0x19];
    long long q;
    unsigned d;
    unsigned short u;
    unsigned short pad2;
    char tail[0x10];  // +0x40..0x50: sub_1402aeef0 writes to +0x4e (retail room 0x50)
};
static_assert(sizeof(Q) == 0x50, "retail size");
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESObjectLAND_RemoveTextureFromArrays(unsigned int block, unsigned int slot, void* grid);  // 1402b5d50
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" int TESObjectLAND_FindFreeLayerSlot(TESObjectLAND* a1, unsigned char a2);  // 1402aad90
extern "C" float TESObjectLAND_GetTexturePercent(TESObjectLAND* a1, unsigned char a2, unsigned short a3, unsigned short a4);  // 1402aaf00
extern "C" void TESObjectLAND_AdjustTextureArrays(TESObjectLAND* a1);  // 1402aafe0
extern "C" float TESObjectLAND_GetTextureUsePercent(void* a1, unsigned char a2, unsigned short a3);  // 1402ac1d0
namespace {
struct LandData {
    uint8_t pad0[0x1230];
    uint8_t alphas[4][0x121][6];
    uint8_t pad2d48[0x1910];  // retail: base textures at +0x4890, additive at +0x48b0 (ours had both 0x1910 early: +0x2f80)
    uint8_t pad4658[0x238];
    void* baseTex[4];
    void* addTex[4][6];
};
static_assert(__builtin_offsetof(LandData, baseTex) == 0x4890 && __builtin_offsetof(LandData, addTex) == 0x48b0,
              "retail: cmp r15,[rdx+r12*8+0x4890]; lea rbp,[rcx+0x48b0]");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int DAT_14207b8c8;
extern "C" int DAT_14207b8e0;
extern "C" int DAT_14207b8f8;
extern "C" int DAT_14207b910;
extern "C" int DAT_14207b928;
extern "C" int DAT_14207b940;
extern "C" char vtbl_1417ff478[];
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" float TESObjectLAND_GetWorldCellY(TESObjectLAND* self);  // 1402ad1c0
extern "C" float TESObjectLAND_GetWorldCellX(TESObjectLAND* self);  // 1402ad160
extern "C" float TESWorldSpace_GetDefaultLandHeight(TESWorldSpace* self) throw(...);  // 14030de30
extern "C" void* BSGraphics_CreateLines(int a1, void* a2, unsigned a3, float* a4, long long a5, long long a6, long long a7, long long a8, long long a9, void* a10, long long a11, Opaque_1410184e0_a12* a12, long long a13, long long a14, long long a15);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSEffectShaderProperty* BSEffectShaderProperty_ctor(char* self);  // 141529a00
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET* self);  // 140eeb940
extern "C" unsigned long long BSShaderProperty_SetFlags(char* self, char bit, char on);  // 1414e7ef0
extern "C" void NiAVObject_Update(char* self, void* arg);  // 140ee0930
extern "C" int TESObjectCELL_GetDataX(void*);  // 1402bc620
extern "C" int TESObjectCELL_GetDataY(void*);  // 1402bc640
extern "C" TESWorldSpace* TESWorldSpace_GetParentWorld(void*, int);  // 14030e050
extern "C" __declspec(thread) char tls_5d9;
extern "C" __declspec(thread) char tls_5da;
extern "C" LandTextureLayerData* TESObjectLAND_GetPooledLoadedData() throw(...);  // 1402b4820
namespace {
struct TagScope_1402b2a80 {
    unsigned old;
    __forceinline TagScope_1402b2a80(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402b2a80() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_1402aee30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aee30_entry {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1402aee30_entry) == 0xF8, "Struct_1402aee30_entry layout");
}
extern "C" char DAT_1431def28[];
extern "C" bool TESObjectCELL_GetHideLand(TESObjectCELL* obj, unsigned int idx);  // 1402bf880
extern "C" const clib::NiColorA DAT_1420ceed0;
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
// fmodf
namespace {
const float kTriangleSize = 128.0f;  // world units between two vertices
const int kQuadVertices = 17 * 17;

// TESObjectLAND::COORD_DATA: where a place is on the land; src: LE_MAP (the name, from GetCoordData), SHAPE (the members)
struct Struct_1402b09e0_coordinates {
    unsigned char unk00[0x18];
    int quad;  // 18
    unsigned char unk1C[0x14];
    clib::NiPoint3 unk30 = {0.0f, 0.0f, 0.0f};  // 30
    int unk3C;                                  // 3C
    int corners[3];                             // 40
    bool unk4C;                                 // 4C
    bool unk4D;                                 // 4D

    __forceinline Struct_1402b09e0_coordinates() {}
};
static_assert(sizeof(Struct_1402b09e0_coordinates) == 0x50, "Struct_1402b09e0_coordinates layout");

struct ColorBytes {
    unsigned char red, green, blue;
};

// LoadedLandData; src: SHAPE
struct Struct_1402b09e0_loadedLand {
    unsigned char unk0000[0x2D48];
    ColorBytes colors[4][kQuadVertices];  // 2D48
};

extern "C" bool TESObjectLAND_GetCoordData_aeef0(const TESObjectLAND* self, Struct_1402b09e0_coordinates* result, const clib::NiPoint3* position, unsigned int flags);  // 1402aeef0: TESObjectLAND::GetCoordData

__forceinline clib::NiColorA ToColor(const ColorBytes& bytes) {
    const float scale = 1.0f / 255.0f;
    return {bytes.red * scale, bytes.green * scale, bytes.blue * scale, 1.0f};
}

__forceinline clib::NiColorA CornerColor(const TESObjectLAND* land, const Struct_1402b09e0_coordinates& place, int corner) {
    if (!land->loadedData)
        return NiColorA_WHITE;
    return ToColor(((const Struct_1402b09e0_loadedLand*)land->loadedData)->colors[place.quad][place.corners[corner]]);
}

__forceinline clib::NiColorA operator*(const clib::NiColorA& color, float scale) {
    return {color.red * scale, color.green * scale, color.blue * scale, color.alpha * scale};
}

__forceinline clib::NiColorA operator+(const clib::NiColorA& left, const clib::NiColorA& right) {
    return {left.red + right.red, left.green + right.green, left.blue + right.blue, left.alpha + right.alpha};
}
}
// sub_1402b24d0 -- rectangle containment test: a point (pt[0],pt[1]) offset by cell coords (+0x49bc/+0x49b8 from the
// +0x40 object, else sub_1402bc640/sub_1402bc620 of the +0x30 object), scaled <<12 and padded by 2048, must lie
// inside the int rect box[0..3] (xmin, ymin, ... as in the decomp). Null box -> true.
namespace {
// Struct_1402b24d0_cellObj: a record only this function uses, as far as it is known; src: SHAPE (used as LandTextureLayerData by the code it comes from or goes to, field names from there)
struct Struct_1402b24d0_cellObj {
    unsigned char _pad_0[0x49B8];
    int cellX;                        // 49B8
    int cellY;                        // 49BC
};
static_assert(sizeof(Struct_1402b24d0_cellObj) == 0x49C0, "Struct_1402b24d0_cellObj layout");
}
namespace {
}
extern "C" char* sub_1402b5ed0(char* self /* src: GUESS (medium) */);
extern "C" long long NiPointerRelease_b5fc0(void** self /* src: GUESS (medium) */);  // 1402b5fc0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_141820be0[];
extern "C" void** DAT_14207b800;
extern "C" int DAT_1431dee80;
extern "C" int DAT_1431dee84;
extern "C" void* DAT_1431dee88;
extern "C" void* DAT_1431def00;
extern "C" volatile long DAT_1431def18;
extern "C" volatile long DAT_1431def1c;
namespace {

struct RefTarget {
    void** vtbl;
    volatile long refCount;
};

struct Elem {
    RefTarget* p;
    __forceinline Elem() {
        sub_1402b5ed0((char*)this);
    }
    __forceinline ~Elem() {
        NiPointerRelease_b5fc0((void**)this);
    }
};

struct MoppCode {
    void* vtbl;
    uint32_t memSizeAndFlags;
    uint32_t pad0C;
    __m128 info;
    void* data;
    uint32_t size;
    uint32_t capAndFlags;
    uint8_t buildType;
    uint8_t pad31[7];

    __forceinline MoppCode() {
        memSizeAndFlags = 0x1FFFF;
        vtbl = vtbl_141820be0;
        data = nullptr;
        size = 0;
        capAndFlags = 0x80000000;
        info = _mm_setzero_ps();
        buildType = 2;
    }
    __forceinline ~MoppCode() {
        hkReferencedObject_AddReference((char*)this);
    }
};

struct BigObj {
    void* ptrs0[0x90C];
    Elem elems[4];
    uint64_t field_4880;
    uint32_t field_4888;
    uint32_t field_488C;
    void* ptrs_4890[4];
    char pad_48B0[0xC0];
    MoppCode mopp;
    // (no pad_49A8: the 16-aligned MoppCode already ends at +0x49b0; with it field_49B0..next sat 8 bytes high
    //  and the object was 0x49e0 where retail allocates 0x49d0)
    uint64_t field_49B0;
    uint64_t field_49B8;
    uint32_t field_49C0;
    uint32_t pad_49C4;
    void* next;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BigObj() {
        EHVectorConstructorIterator(
            elems,
            8,
            4,
            (void(__cdecl*)(void*))sub_1402b5ed0,
            (void(__cdecl*)(void*))NiPointerRelease_b5fc0);
        _ReadWriteBarrier();
        field_4880 = 0;
        field_4888 = 0x7F7FFFFF;
        field_488C = 0xFF7FFFFF;
        new (&mopp) MoppCode();
        field_49B0 = 0;
        field_49B8 = 0;
        field_49C0 = 0;
        _ReadWriteBarrier();

        // release each Elem's reference target and reset the slot
        char* p = (char*)elems;
        size_t cnt = 4;
        do {
            *(void**)&((Struct_BigObj_p*)p)[-1].unk00 = nullptr;
            RefTarget* r = *(RefTarget**)p;
            if (r) {
                *(RefTarget**)p = nullptr;
                if (_InterlockedExchangeAdd(&r->refCount, -1) == 1) {
                    ((NiRefObject*)r)->DeleteThis();
                }
            }
            ((Struct_1402a9070_BigObj_p*)p)->unk30 = pDefText;
            p += 8;
            --cnt;
        } while (cnt);

        hkReferencedObject_AddReference((char*)&mopp);
    }
};

}
struct TESObjectCELL;
// Opaque_1402aedd0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402aedd0_other;
namespace {
// Struct_1402aedd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aedd0_self {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* parentCell;  // 30  // src: FO4_PDB (confidence: high) (TESObjectLAND::pParentCell)
};
static_assert(sizeof(Struct_1402aedd0_self) == 0x38, "Struct_1402aedd0_self layout");
}
namespace {
// Struct_1402b06c0_entryTable: a record only this function uses, as far as it is known; src: SHAPE (used as LandTextureLayerData by the code it comes from or goes to, field names from there)
struct Struct_1402b06c0_entryTable {
    unsigned char _pad_0[0x49C0];
    float baseHeight;  // 49C0
};
static_assert(sizeof(Struct_1402b06c0_entryTable) == 0x49C4, "Struct_1402b06c0_entryTable layout");
}
namespace {
// Struct_1402b06c0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b06c0_owner {
    unsigned char _pad_0[0x40];
    char unk40;  // 40
    unsigned char _pad_41[0xE7];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_1402b06c0_owner) == 0x130, "Struct_1402b06c0_owner layout");
}
namespace {
}
extern "C" char DAT_1431dee78[];
extern "C" void TESObjectLAND_LoadedLandData_InitSDM(void);
extern "C" void TESObjectLAND_LoadedLandData_KillSDM(void);
struct BSTriShape;
namespace {
// Struct_1402b3740_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b3740_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402b3740_vt) == 0x10, "Struct_1402b3740_vt layout");
}
namespace {
// Struct_1402b3740_quadNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b3740_quadNode {
    unsigned char _pad_0[0x6C];
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
};
static_assert(sizeof(Struct_1402b3740_quadNode) == 0x78, "Struct_1402b3740_quadNode layout");
}
namespace {
// Struct_1402b3740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b3740_self {
    unsigned char _pad_0[0x40];
    void* loadedData;  // 40  // src: FO4_PDB (confidence: medium) (TESObjectLAND::pLoadedData)
};
static_assert(sizeof(Struct_1402b3740_self) == 0x48, "Struct_1402b3740_self layout");
}
namespace {
struct RefObj {
    Struct_1402b3740_vt* vt;
    volatile long rc;
};

struct TagScope_1402b3740 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402b3740(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_1402b3740() {
        *slot = old;
    }
};
}
extern "C" BSTriShape* TESObjectLAND_CreateGeometry(void* data, unsigned int quad);

// sub_1402a9070  name: TESObjectLAND::~TESObjectLAND  // src: FO4_PDB (order: between 1402a8e70 and 1402a9130; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 165, here 179)
// TESObjectLAND dtor: vptr setup, TLS-tagged base teardown, refcount release at +0x38, tail-call base dtor.
void TESObjectLAND::Destruct() {
    SKD_FN(1402a9070);
    (*(void**)this) = TESObjectLAND_vftable;
    (*(void**)((char*)(this) + 0x20)) = TESObjectLAND_vftable;
    {
        TagScope tagScope(0x6c);  // scoped TLS tag while base teardown runs (src: GUESS (low))
        this->UnLoadVertices();
        --TESObjectLAND_iLANDsinuse;
        TESForm_ClearData();
    }
    QueuedFile* queued = this->queuedTextures;  // src: GUESS (medium)
    if (queued && _InterlockedExchangeAdd((volatile long*)&queued->refCount, -1) == 1)
        queued->__vecDelDtor(1);
    (*(void**)((char*)(this) + 0x20)) = TESObjectLAND_vftable_TESChildCell;
    (*(void**)((char*)(this) + 0x20)) = TESChildCell_vftable;
    TESForm_dtor_e3350(this);
}

// sub_1402aa210  name: TESObjectLAND::ReadMoppCodeFromBuffer  // src: LE_MAP (?ReadMoppCodeFromBuffer@TESObjectLAND@@QAE_NPADIPAVhkpMoppCode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.6, 2.6 above the next one)
// sub_1402aa210: 16-byte header copy + grow-and-append of the tail into a counted array; sets TLS tag 0x39 for the duration.
char TESObjectLAND::ReadMoppCodeFromBuffer(const char* src /* src: GUESS (high) */, unsigned srcSize /* src: GUESS (high) */, char* dst /* src: GUESS (high) */) {
    SKD_FN(1402aa210);
    TagScope_1402aa210 tag(0x39);  // TLS tag held for the whole copy
    char ok = 0;  // src: GUESS (high)
    if (src && srcSize && dst && srcSize > 0x10) {
        // fixed 16-byte header copied into dst+0x10
        _mm_storeu_si128((__m128i*)(dst + 0x10), _mm_loadu_si128((const __m128i*)src));
        unsigned tailSize = srcSize - 0x10;  // src: GUESS (high)
        if (tailSize != 0) {
            const char* tail = src + 0x10;  // src: GUESS (high)
            ArrData* arr = (ArrData*)(dst + 0x20);  // src: GUESS (medium)
            int cap = arr->cap & 0x3FFFFFFF;  // src: GUESS (medium)
            if (cap < (int)tailSize) {
                int doubled = 2 * cap;  // src: GUESS (high)
                unsigned newCap = tailSize;  // src: GUESS (high)
                // grow to at least tailSize, using doubling when that is larger
                if ((int)tailSize < doubled)
                    newCap = doubled;
                hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, arr, newCap, 1);
            }
            arr->count = tailSize;
            crt_memcpy(arr->data, tail, tailSize);
            ok = 1;
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_1402aa440  name: TESObjectLAND::FillLands8  // src: FO4_PDB (?FillLands8@TESObjectLAND@@QEAAXPEAULANDS8@@_NPEA_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 13.2)
// sub_1402aa440 -- PARTIAL. Fill eight neighbour-cell slots (out[0..7]) around the centre cell (sx, sy) from the
// grid table DAT_14219ded8: centre comes from the +0x40 object's +0x49b8/+0x49bc, else sub_1402bc660 of the +0x30
// object, else (0,0). Each slot is one lookup via sub_1401bb4e0; a missing grid object is created (sub_1402ad4b0)
// only when the caller allows it and marks aux[idx]. Offsets in order: (-1,+1) (0,+1) (+1,+1) (-1,0) (+1,0)
// (-1,-1) (0,-1) (+1,-1).
void TESObjectLAND::FillLands8(Struct_1402aa440* out__p, char canCreate /* src: GUESS (medium) */, Opaque_1402aa440_aux* aux /* src: GUESS (medium) */) {
    SKD_FN(1402aa440);
    Struct_1402aa440* out /* src: GUESS (high) */ = out__p;
    if (!out)
        return;

    int sx = 0;  // src: GUESS (medium)
    int sy = 0;  // src: GUESS (medium)
    LandTextureLayerData* landData = this->loadedData;  // src: GUESS (medium)
    if (landData) {
        sx = landData->cellX;
        sy = landData->cellY;
    } else if (this->parentCell) {
        TESObjectCELL_GetDataXandY(this->parentCell, &sx, &sy);
    }

    TESWorldSpace* zone = nullptr;  // src: GUESS (medium)
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
    if (cell && !(*(unsigned char*)&cell->cellFlags & 1))
        zone = cell->worldSpace;

    short cx = sx;  // src: GUESS (medium)
    short cy = sy;  // src: GUESS (medium)
    bool allowCreate = canCreate != 0;  // src: GUESS (medium)
    out->unk00 = pick(g_pTESDataHandler, (short)(cx - 1), (short)(cy + 1), zone, allowCreate, (unsigned char*)aux, 0);
    out->unk08 = pick(g_pTESDataHandler, cx, (short)(cy + 1), zone, allowCreate, (unsigned char*)aux, 1);
    out->unk10 = pick(g_pTESDataHandler, (short)(cx + 1), (short)(cy + 1), zone, allowCreate, (unsigned char*)aux, 2);
    out->unk18 = pick(g_pTESDataHandler, (short)(cx - 1), cy, zone, allowCreate, (unsigned char*)aux, 3);
    out->unk20 = pick(g_pTESDataHandler, (short)(cx + 1), cy, zone, allowCreate, (unsigned char*)aux, 4);
    out->unk28 = pick(g_pTESDataHandler, (short)(cx - 1), (short)(cy - 1), zone, allowCreate, (unsigned char*)aux, 5);
    out->unk30 = pick(g_pTESDataHandler, cx, (short)(cy - 1), zone, allowCreate, (unsigned char*)aux, 6);
    out->unk38 = pick(g_pTESDataHandler, (short)(cx + 1), (short)(cy - 1), zone, allowCreate, (unsigned char*)aux, 7);
}

// sub_1402aaa70  name: TESObjectLAND::GetMainTexture  // src: LE_MAP (?GetMainTexture@TESObjectLAND@@QAEPAVTESLandTexture@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402aaa70 -- pick the dominant of 6 blend weights for a cell (or the base entry) from a lookup table
TESForm* TESObjectLAND::GetMainTexture(Opaque_1402aaa70_lookupCtx* lookupCtx /* src: GUESS (low) */) {
    SKD_FN(1402aaa70);
    TESForm* form /* src: GUESS (medium) */ = 0;  // src: GUESS (confidence: low) (read off the code: form -> TESForm)
    Q blend /* src: GUESS (medium) */;
    blend.q = 0;
    blend.d = 0;
    char blendOk = TESObjectLAND_GetCoordData_aeef0(this, (float*)&blend, (float*)lookupCtx, 6);  // src: GUESS (medium)
    if (blendOk && blend.t < 4 && blend.u < 0x121) {
        unsigned negMaxBits = 0xFF7FFFFF;  // bit pattern of -FLT_MAX, initial best (src: GUESS (low))
        float bestWeight = *(float*)&negMaxBits;  // src: GUESS (medium)
        float weightSum = 0.0f;  // src: GUESS (medium)
        unsigned short bestIdx = 0;  // src: GUESS (medium)
        unsigned short idx = 0;  // src: GUESS (medium)
        do {
            float weight = 0.0f;  // src: GUESS (medium)
            if (idx < 5 && this->loadedData != nullptr) {
                weight = (float)((unsigned char(*)[6])this->loadedData)[(unsigned long long)blend.t * 0x121 + (unsigned long long)blend.u + 0x308][idx] *
                         0.003921569f;
            }
            weightSum = weightSum + weight;
            unsigned short nextIdx = idx;  // src: GUESS (medium)
            if (weight <= bestWeight) {
                nextIdx = bestIdx;
                weight = bestWeight;
            }
            bestWeight = weight;
            bestIdx = nextIdx;
            ++idx;
        } while (idx < 6);
        if (bestWeight <= 1.0f - weightSum) {
            if (this->loadedData != nullptr) form = (TESForm*)((void**)(&this->loadedData->quadDefaultTextures))[(unsigned long long)blend.t];
        } else if (bestIdx < 6 && this->loadedData != nullptr) {
            form = (TESForm*)((void**)(&this->loadedData->quadLayerTextures))[((unsigned long long)bestIdx + (unsigned long long)blend.t * 6)];
        }
    }
    return form;
}

// sub_1402aabd0  name: TESObjectLAND::GetMainTexture  // src: LE_MAP (?GetMainTexture@TESObjectLAND@@QAEPAVTESLandTexture@@EG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402aabd0 -- TESObjectLAND: pick the dominant land texture for (quadrant, vertex): max of the 5 layer
// alpha weights (byte table in the loaded-data block at this+0x40) against the remaining base weight.
TESLandTexture* TESObjectLAND::GetMainTexture(unsigned char quadrant /* src: GUESS (medium) */, unsigned short vertex /* src: GUESS (medium) */) {
    SKD_FN(1402aabd0);
    TESLandTexture* result = 0;  // src: GUESS (medium)
    if (quadrant < 4 && vertex < 0x121) {
        unsigned negMaxBits = 0xFF7FFFFFu;  // src: GUESS (high)
        float maxWeight = *(float*)&negMaxBits;  // src: GUESS (medium)
        float totalWeight = 0.0f;  // src: GUESS (medium)
        unsigned short layer = 0;  // src: GUESS (medium)
        unsigned short prevBestLayer = 0;  // src: GUESS (low)
        unsigned short bestLayer = 0;  // src: GUESS (low)
        float maxWeightNext = 0.0f;  // src: GUESS (low)
        do {
            float weight = 0.0f;  // src: GUESS (medium)
            if (layer < 5) {
                unsigned char* alphaTable = (unsigned char*)this->loadedData;  // src: GUESS (medium)
                if (alphaTable)
                    weight = (float)alphaTable[layer + 6 * (vertex + 0x308 + 0x121 * quadrant)] * 0.003921568859f;
            }
            bestLayer = layer;
            totalWeight = totalWeight + weight;
            maxWeightNext = weight > maxWeight ? weight : maxWeight;
            if (weight <= maxWeight)
                bestLayer = prevBestLayer;
            ++layer;
            prevBestLayer = bestLayer;
            maxWeight = maxWeightNext;
        } while (layer < 6);
        if (maxWeightNext <= 1.0f - totalWeight) {
            char* baseTable = (char*)this->loadedData;  // src: GUESS (low)
            if (baseTable)
                return (TESLandTexture*)(*ARRAY_ELEMENT(long long, ((Struct_1402aabd0_baseTable_h*)baseTable)->unk4890, quadrant));
        } else {
            char* layerTable = (char*)this->loadedData;  // src: GUESS (low)
            if (layerTable)
                return (TESLandTexture*)(*ARRAY_ELEMENT(long long, ((Struct_1402aabd0_layerTable_h*)layerTable)->unk48B0, (bestLayer + 6 * quadrant)));
        }
    }
    return result;
}

// sub_1402aafe0  name: TESObjectLAND::AdjustTextureArrays  // src: FO4_PDB (TESObjectLAND::AdjustTextureArrays, Diaphora partial match (Same rare constant, ratio 0.466) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402aafe0 -- per-block (4 blocks) post-processing of the grid object's weight tables (object +0x40):
// prune slots whose summed byte weights (x1/255) average under 0.001, compact empty slots via sub_1402b5d50,
// accumulate per-slot float totals into a temp heap buffer, then swap the dominant slot into slot 0 and
// rewrite that block's 0x121 result bytes as (1 - sum(weights)) * 255.
void TESObjectLAND::AdjustTextureArrays() {
    SKD_FN(1402aafe0);
    if (!this->loadedData)
        return;
    unsigned char block = 0;  // src: GUESS (high) (loop counter over 4 blocks)
    long long weightOffset = 0, slotOffset = 0, slotBase = 0;  // src: GUESS (low) (per-block strides)
    long long tableOffset = 0x1230;  // src: GUESS (low) (running table offset)
    long long dataOffset = 0x4890;  // src: GUESS (low)
    long long slotPtrOffset = 0x48b0;  // src: GUESS (low) (first slot pointer)
    do {
        unsigned short slotCounter = 0;
        long long slotIndex = 0;
        do {
            char* loadedBlock = (char*)this->loadedData;
            if (*(long long*)(slotPtrOffset + loadedBlock + 8 * slotIndex)) {
                float weightSum = 0.0f;
                if (loadedBlock) {
                    for (unsigned short i = 0; i < 0x121u; ++i) {
                        float weight = (float)*(unsigned char*)(loadedBlock + 6 * (weightOffset + i + 0x308LL) + slotIndex) * 0.0039215689f;
                        weightSum = weightSum + weight;
                    }
                }
                if ((float)(weightSum * 0.0034602077f) < 0.001f)
                    *(long long*)(loadedBlock + slotOffset + 8 * slotIndex + 0x48b0) = 0;
            }
            ++slotCounter;
            ++slotIndex;
        } while (slotCounter < 5u);

        unsigned short compactIndex = 0;
        char* currentBlock = (char*)this->loadedData;
        unsigned short activeSlots = 5;  // src: GUESS (medium) (slot count, shrinks as empties compact)
        do {
            long long j = slotBase + compactIndex;
            while (!*(long long*)(currentBlock + 8 * j + 0x48b0)) {
                if (compactIndex >= activeSlots)
                    break;
                TESObjectLAND_RemoveTextureFromArrays(block, compactIndex, currentBlock);
                currentBlock = (char*)this->loadedData;
                --activeSlots;
            }
            ++compactIndex;
        } while (compactIndex < activeSlots);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* allocHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
        float* sums = (float*)allocHeap->Allocate(4LL * activeSlots + 4, 8);  // src: GUESS (medium) (per-slot float totals)
        memset(sums, 0, 4LL * activeSlots + 4);
        for (unsigned short k = 0; k < 0x121u; ++k) {
            float texelTotal = 0.0f;
            unsigned short innerSlot = 0;
            if (activeSlots) {
                long long channelIndex = 0;
                float* sumCursor = sums;
                do {
                    float slotWeight = 0.0f;
                    if (innerSlot < 5u) {
                        char* landBlock = (char*)this->loadedData;
                        if (landBlock)
                            slotWeight = (float)*(unsigned char*)(landBlock + 6 * (weightOffset + k + 0x308LL) + channelIndex) * 0.0039215689f;
                    }
                    texelTotal = texelTotal + slotWeight;
                    ++innerSlot;
                    ++channelIndex;
                    *sumCursor = slotWeight + *sumCursor;
                    ++sumCursor;
                } while (innerSlot < activeSlots);
            }
            if (!(texelTotal >= 1.0f))
                sums[activeSlots] = (1.0f - texelTotal) + sums[activeSlots];
        }
        float bestSum = sums[activeSlots];
        unsigned short scanIndex = 0;
        s64 savedSlotBase = slotBase;
        unsigned short prevBestSlot = 0xFFFF;
        unsigned short bestSlot = 0;  // src: GUESS (medium) (index of dominant slot)
        long long startOffset = dataOffset;
        if (activeSlots) {
            do {
                float candidateSum = sums[scanIndex];
                bestSlot = scanIndex;
                bool isNotBetter = !(candidateSum > bestSum);
                float newBestSum = isNotBetter ? bestSum : candidateSum;
                if (isNotBetter)
                    bestSlot = prevBestSlot;
                ++scanIndex;
                prevBestSlot = bestSlot;
                bestSum = newBestSum;
            } while (scanIndex < activeSlots);
            if (bestSlot != 0xFFFF && bestSlot < 5u) {
                char* swapBlock = (char*)this->loadedData;
                if (swapBlock) {
                    long long displacedSlot = *(long long*)(dataOffset + swapBlock);
                    s64 tableCursor = tableOffset;
                    long long absoluteSlot = bestSlot + slotBase;
                    long long weightIndex = 0;
                    *(long long*)(dataOffset + swapBlock) = *(long long*)(swapBlock + 8 * absoluteSlot + 0x48b0);
                    unsigned short texelIndex = 0;
                    *(long long*)((char*)this->loadedData + 8 * absoluteSlot + 0x48b0) = displacedSlot;
                    do {
                        float totalWeight = 0.0f;
                        for (unsigned short m = 0; m < 5u; ++m) {
                            float sampleWeight = 0.0f;
                            char* sampleBlock = (char*)this->loadedData;
                            if (sampleBlock)
                                sampleWeight = (float)*(unsigned char*)(m + sampleBlock + 6 * (weightOffset + weightIndex + 0x308)) * 0.0039215689f;
                            totalWeight = totalWeight + sampleWeight;
                        }
                        long long destOffset = bestSlot + tableCursor;
                        ++texelIndex;
                        ++weightIndex;
                        tableCursor += 6;
                        float r = 1.0f - totalWeight;
                        float rr = (r > 0.0f) ? r : 0.0f;
                        *(unsigned char*)(destOffset + (char*)this->loadedData) = (unsigned char)(int)(rr * 255.0f);
                    } while (texelIndex < 0x121u);
                    savedSlotBase = slotBase;
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* freeHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
        freeHeap->Deallocate((unsigned long long)sums);  // src: GUESS (low)
        slotPtrOffset += 0x30;
        tableOffset += 0x6c6;
        dataOffset = startOffset + 8;
        ++block;
        slotBase = savedSlotBase + 6;
        slotOffset += 0x30;
        weightOffset += 0x121;
    } while (block < 4u);
}

// sub_1402ab6c0  name: TESObjectLAND::AddTexturePercent  // src: FO4_PDB (?AddTexturePercent@TESObjectLAND@@QEAAXEGPEAVTESLandTexture@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 12.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402ab6c0: blends and normalizes land texture alpha layer weights for a cell quadrant and vertex index
void TESObjectLAND::AddTexturePercent(unsigned char quadrant /* src: GUESS (medium) */, unsigned short vertexIndex /* src: GUESS (medium) */, Opaque_1402ab6c0_texture* texture /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(1402ab6c0);
    // Ensure the land data is loaded before touching the layers.
    if ((((char*)this)[0x28] & 8) == 0) {
        this->LoadVertices(0, true);
    }

    if (weight <= 0.0f || quadrant >= 4u || vertexIndex >= 0x121u || !texture) {
        return;
    }

    LandData* data /* src: GUESS (high) */ = (LandData*)this->loadedData;
    if (!data) {
        return;
    }

    float delta /* src: GUESS (medium) */ = weight < 1.0f ? weight : 1.0f;

    if (texture == data->baseTex[quadrant]) {
        // Base texture: scale the additive layers down by delta.
        for (unsigned int i /* src: GUESS (high) */ = 0; i < 5; ++i) {
            if (((LandData*)this->loadedData)->addTex[quadrant][i]) {
                float w /* src: GUESS (medium) */ = TESObjectLAND_GetTexturePercent(this, quadrant, vertexIndex, i) - delta;
                if (w < 0.001f) {
                    w = 0.0f;
                }
                this->SetTexturePercent(quadrant, vertexIndex, i, w < 1.0f ? w : 1.0f);
            }
        }
    } else {
        // Additive texture: find or allocate its layer slot, then raise its weight by delta.
        int slot /* src: GUESS (high) */ = -1;
        for (unsigned int i = 0; i < 5; ++i) {
            if (data->addTex[quadrant][i] == texture) {
                slot = i;
                break;
            }
        }

        if (slot == -1) {
            slot = TESObjectLAND_FindFreeLayerSlot(this, quadrant);
            if (slot == -1) {
                // No free slot: evict layers whose weight is below full.
                bool freed /* src: GUESS (high) */ = false;
                for (unsigned short i = 0; i < 5; ++i) {
                    if (TESObjectLAND_GetTextureUsePercent(this, quadrant, i) < 1.0f) {
                        ((void (*)(unsigned char a1, unsigned short a2, char* a3))TESObjectLAND_RemoveTextureFromArrays)(quadrant, i, (char*)this->loadedData);
                        TESObjectLAND_AdjustTextureArrays(this);
                        freed = true;
                    }
                }
                if (!freed) {
                    return;
                }
                slot = TESObjectLAND_FindFreeLayerSlot(this, quadrant);
                if (slot == -1) {
                    return;
                }
            }
            ((LandData*)this->loadedData)->addTex[quadrant][slot] = texture;
        }

        float w /* src: GUESS (medium) */ = TESObjectLAND_GetTexturePercent(this, quadrant, vertexIndex, slot) + delta;
        if (w < 0.001f) {
            w = 0.0f;
        }
        this->SetTexturePercent(quadrant, vertexIndex, slot, w < 1.0f ? w : 1.0f);
    }

    // Renormalize the six layer weights so they sum to at most 0xFF.
    LandData* cur /* src: GUESS (high) */ = (LandData*)this->loadedData;
    unsigned int firstAlpha /* src: GUESS (medium) */ = cur->alphas[quadrant][vertexIndex][0];
    unsigned int sum /* src: GUESS (high) */ = firstAlpha + cur->alphas[quadrant][vertexIndex][1] + cur->alphas[quadrant][vertexIndex][2] + cur->alphas[quadrant][vertexIndex][3] + cur->alphas[quadrant][vertexIndex][4] + cur->alphas[quadrant][vertexIndex][5];
    if (sum > 0xFFu) {
        cur->alphas[quadrant][vertexIndex][0] = (firstAlpha * 0xFFu) / sum;
        ((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][1] = (((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][1] * 0xFFu) / sum;
        ((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][2] = (((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][2] * 0xFFu) / sum;
        ((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][3] = (((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][3] * 0xFFu) / sum;
        ((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][4] = (((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][4] * 0xFFu) / sum;
        ((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][5] = (((LandData*)this->loadedData)->alphas[quadrant][vertexIndex][5] * 0xFFu) / sum;
    }
}

namespace {

const int kSquares = 32, kRim = 4 * kSquares;  // on each side of a cell; all around it
const float kSquareSize = 128.0f;

struct LandPlace {  // TESObjectLAND::CoordData; src: LE_MAP for the name of the function that fills it
    unsigned char unk00[0x18];
    int quarter;                        // 18
    float x, y;                         // 1C  in the square
    unsigned char unk24[0xC];
    long long unk30 = 0;
    int unk38 = 0;
    unsigned char unk3C[4];
    int corners[3];                     // 40  of the triangle
    bool isFirstTriangle;               // 4C
    bool isTurned;                      // 4D  the square is cut along the other diagonal
    unsigned char _pad_4E[2];
    __forceinline LandPlace() {}
};
static_assert(sizeof(LandPlace) == 0x50 && offsetof(LandPlace, isTurned) == 0x4D, "land place layout");
struct LoadedGround {  // LoadedLandData
    unsigned char unk0000[0x20];
    float heights[4][17 * 17];  // 0020
    unsigned char unk1230[0x3650];
    BSGeometry* rim;  // 4880
    unsigned char unk4888[0x138];
    float baseHeight;  // 49C0
};
static_assert(offsetof(LoadedGround, rim) == 0x4880 && offsetof(LoadedGround, baseHeight) == 0x49C0, "loaded ground layout");
__forceinline LoadedGround* Ground(const TESObjectLAND* land) { return (LoadedGround*)land->loadedData; }

// How high the ground is at a place in one of the triangles.
__forceinline float HeightIn(const LoadedGround* ground, const LandPlace& place) {
    const float* const heights = ground->heights[place.quarter];
    const float a = ground->baseHeight + heights[place.corners[0]];
    const float b = ground->baseHeight + heights[place.corners[1]];
    const float c = ground->baseHeight + heights[place.corners[2]];
    const float kPerUnit = 1.0f / kSquareSize;
    if (place.isFirstTriangle) {
        if (place.isTurned) return a - ((a - c) * (kSquareSize - place.x) + (a - b) * (kSquareSize - place.y)) * kPerUnit;
        return place.x * ((b - a) * kPerUnit) + a + place.y * ((c - a) * kPerUnit);
    }
    const float alongX = (a - b) * kPerUnit, alongY = (c - a) * kPerUnit;
    if (place.isTurned) return place.y * alongX + b + place.x * alongY;
    return place.x * alongX + b + place.y * alongY;
}
__forceinline float HeightAt(TESObjectLAND* land, float x, float y) {
    float position[3] = {x, y, 0.0f};
    LandPlace place;
    if ((unsigned char)TESObjectLAND_GetCoordData_aeef0(land, (float*)&place, position, 0)) return HeightIn(Ground(land), place);
    const unsigned char kInterior = 1 << 0;
    const TESObjectCELL* const cell = land->parentCell;
    if (cell && !(*(const unsigned char*)&cell->cellFlags & kInterior) && cell->worldSpace) return TESWorldSpace_GetDefaultLandHeight(cell->worldSpace);
    return -2048.0f;
}

struct LineColor {
    float red, green, blue, alpha;
};
const float kPerByte = 0.0039215689f;
__forceinline LineColor ColorOf(int red, int green, int blue) { return {red * kPerByte, green * kPerByte, blue * kPerByte, 1.0f}; }
__forceinline LineColor ColorOf(unsigned bytes) {
    return {(unsigned char)bytes * kPerByte, (unsigned char)(bytes >> 8) * kPerByte, (unsigned char)(bytes >> 16) * kPerByte, (bytes >> 24) * kPerByte};
}

// The points of the rim are counted from the first corner around the cell. Negative: inside.
__forceinline int RimIndex(int column, int row) {
    if (row == 0) return column;
    if (column == kSquares) return kSquares + row;
    if (row == kSquares) return 3 * kSquares - column;
    return column == 0 ? kRim - row : -1;
}
__forceinline BSGeometry* MakeRim(TESObjectLAND* land, float cellX, float cellY, unsigned color) {
    clib::NiPoint3 points[kRim];
    LineColor colors[kRim];
    memset(points, 0, sizeof(points));
    memset(colors, 0, sizeof(colors));
    LineColor odd, even;  // the lines change between two colours
    if (color) {
        odd = even = ColorOf(color);
    } else {
        odd = ColorOf(iLandBorder1R_Landscape, iLandBorder1G_Landscape, iLandBorder1B_Landscape);
        even = ColorOf(iLandBorder2R_Landscape, iLandBorder2G_Landscape, iLandBorder2B_Landscape);
    }
    for (int column = 0; column <= kSquares; ++column) {
        for (int row = 0; row <= kSquares; ++row) {
            const int index = RimIndex(column, row);
            if (index < 0) continue;
            colors[index] = index & 1 ? odd : even;
            const float x = column * kSquareSize + cellX, y = row * kSquareSize + cellY;
            const float kAbove = 15.0f;
            points[index] = {x - cellX, y - cellY, HeightAt(land, x, y) + kAbove};
        }
    }
    unsigned short ends[kRim];
    for (int i = 0; i < kRim; ++i) ends[i] = (unsigned short)i;
    return (BSGeometry*)BSGraphics_CreateLines(kRim / 2, ends, kRim, &points[0].x, 0, 0, 0, 0, 0, colors, 0, 0, 0, 0, 0);
}

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
__forceinline NiAlphaProperty* MakeAlphaProperty() {
    NiAlphaProperty* const alpha = (NiAlphaProperty*)Allocate(0x38);
    if (alpha) {
        NiObjectNET_ctor((NiObjectNET*)alpha);
        *(char**)alpha = vtbl_1417ff478;
        alpha->alphaFlags = 0xEC;
        alpha->alphaThreshold = 0;
    }
    return alpha;
}
__forceinline void SetShader(LoadedGround* ground, bool isOnTop) {
    void* const memory = Allocate(0xA0);
    BSShaderProperty* const shader = memory ? (BSShaderProperty*)BSEffectShaderProperty_ctor((char*)memory) : nullptr;
    if (isOnTop) {
        NiAlphaProperty* const alpha = MakeAlphaProperty();
        const unsigned short kBlend = 1;
        alpha->alphaFlags |= kBlend;
        ground->rim->AttachProperty(alpha);
        const char kDepthTest = 31;  // src: COMMONLIB (BSShaderProperty's flags)
        BSShaderProperty_SetFlags((char*)shader, kDepthTest, 0);
    }
    BSGeometry* const rim = ground->rim;
    if (shader) shader->SetupGeometry(rim);
    refs::Assign<NiRefObject>(*(NiRefObject**)&rim->shaderProperty, (NiRefObject*)shader);
}

}  // namespace

// sub_1402ac260  name: TESObjectLAND::DrawLandBorder  // src: LE_MAP (?DrawLandBorder@TESObjectLAND@@QAEX_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A help for developers: draws a line around the cell, on the ground. "mode" 0 takes it away, 2 draws it through everything that stands before it. Without a
// colour it has the two of the settings.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned TESObjectLAND::DrawLandBorder(int mode, unsigned color) {
    SKD_FN(1402ac260);
    const unsigned kLandTag = 0x6C;
    const unsigned old = core1_tlsAllocTag;
    core1_tlsAllocTag = kLandTag;
    NiNode* const cellNode = this->loadedData ? (NiNode*)TESObjectCELL_Get3D(this->parentCell) : nullptr;
    if (cellNode) {
        if (Ground(this)->rim) {
            cellNode->DetachChild2(Ground(this)->rim);
            refs::Assign<NiRefObject>(*(NiRefObject**)&Ground(this)->rim, nullptr);
        }
        if (mode != 0) {
            const float cellY = TESObjectLAND_GetWorldCellY(this), cellX = TESObjectLAND_GetWorldCellX(this);
            BSGeometry* const rim = MakeRim(this, cellX, cellY, color);
            refs::Assign<NiRefObject>(*(NiRefObject**)&Ground(this)->rim, rim);
            Ground(this)->rim->local.translate = {cellX, cellY, 0.0f};
            const int kOnTop = 2;
            SetShader(Ground(this), mode == kOnTop);
            cellNode->AttachChild(Ground(this)->rim, true);
            unsigned long long update = 0;  // NiUpdateData: no time, no flags
            NiAVObject_Update((char*)Ground(this)->rim, &update);
        }
    }
    core1_tlsAllocTag = old;
    return old;
}

// sub_1402ad0e0  name: TESObjectLAND::GetWorldCellXY  // src: FO4_PDB (order: between 1402aafe0 and 1402ad4b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 122, here 122)
// sub_1402ad0e0: reads two ints (fast path via a1+0x40, else via sub_1402bc660), shifts <<12, stores as floats to a2/a3.
__int64 TESObjectLAND::GetWorldCellXY(float* outX /* src: GUESS (medium) */, float* outY /* src: GUESS (medium) */) {
    SKD_FN(1402ad0e0);
    int x;  // src: GUESS (low)
    int y;  // src: GUESS (low)
    int rawX;  // src: GUESS (low)
    int rawY;  // src: GUESS (low)
    LandTextureLayerData* landData = this->loadedData;  // src: GUESS (medium)
    if (landData) {
        x = landData->cellX;
        rawX = x;
        y = landData->cellY;
    } else {
        TESObjectCELL* cell = this->parentCell;
        if (cell) {
            ((unsigned int (*)(char* a, char* b, char* c))TESObjectCELL_GetDataXandY)((char*)cell, (char*)&rawX, (char*)&rawY);
            y = rawY;
            x = rawX;
        } else {
            x = 0;
            y = 0;
        }
    }
    unsigned int shiftedX = (unsigned int)x << 0xC;  // src: GUESS (medium)
    *outX = (float)(int)shiftedX;
    *outY = (float)(int)((unsigned int)y << 0xC);
    return shiftedX;
}

// sub_1402ad160  name: TESObjectLAND::GetWorldCellX  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectLAND::GetWorldCellX: gives the cell's x coordinate of the land times 4096)
// sub_1402ad160 -- float(value << 12): value from obj+0x40 field +0x49b8, else sub_1402bc620(obj+0x30), else 0. (src: GUESS (low))
float TESObjectLAND::GetWorldCellX() {
    SKD_FN(1402ad160);
    int value;  // src: GUESS (medium) (raw value later shifted left by 12)
    if (this->loadedData)
        value = this->loadedData->cellX;
    else if (this->parentCell)
        value = TESObjectCELL_GetDataX(this->parentCell);  // src: GUESS (low)
    else
        value = 0;  // src: GUESS (low)
    return value << 12;
}

// sub_1402ad1c0  name: TESObjectLAND::GetWorldCellY  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectLAND::GetWorldCellY: gives the cell's y coordinate of the land times 4096; stands behind GetWorldCellX)
// sub_1402ad1c0 -- sibling of TESObjectLAND::GetWorldCellX (sub_1402ad160); field +0x49bc, helper sub_1402bc640.
float TESObjectLAND::GetWorldCellY() {
    SKD_FN(1402ad1c0);
    int value;  // src: GUESS (low)
    if (this->loadedData)
        value = this->loadedData->cellY;
    else if (this->parentCell)
        value = TESObjectCELL_GetDataY(this->parentCell);  // src: GUESS (low)
    else
        value = 0;  // src: GUESS (low)
    return value << 12;
}

// sub_1402ad240  name: TESObjectLAND::SetCell  // src: LE_MAP (?SetCell@TESObjectLAND@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ad240 -- set target at +0x30 and update flag 0x400 depending on whether it has a resolvable object
void TESObjectLAND::SetCell(TESObjectCELL* obj) {
    SKD_FN(1402ad240);
    this->parentCell = obj;
    if (obj) {
        if ((*(unsigned char*)&obj->cellFlags & 1) == 0 && obj->worldSpace != nullptr) {
            if (TESWorldSpace_GetParentWorld(obj->worldSpace, 0)) {
                this->data.flags |= 0x400;
                return;
            }
        }
        this->data.flags &= 0xfffffbff;
    }
}

namespace {
// Struct_1402b2a80_loadedData_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1402b2a80_loadedData_a {
    unsigned char _pad_0[0x20];
    float unk20[1];  // 20
};
}

namespace {
struct LandVector1402b2a80 {
    unsigned char x, y, z;
};
// the loaded land data block, as far as this function writes it
struct LandData1402b2a80 {
    unsigned char unk00[0x20];
    float heights[4 * 289];
    unsigned char weights[4][289][6];
    LandVector1402b2a80 colors[4][289];
    LandVector1402b2a80 normals[4][289];
    unsigned char unk4860[0x50];
    void* textures[4][6];
};
}

// sub_1402b2a80  name: TESObjectLAND::CreateLandscape  // src: FO4_PDB (order: between 1402b24d0 and 1402b3ce0; position, no other candidate close, 1 direct neighbour paired; FO4 size 423, here 472)
// Allocates and initializes loaded land data for TESObjectLAND.
// body: MUDCRAB (unmapped/support/TESObjectLAND_2b2a80.cpp)
char TESObjectLAND::CreateLandscape() {
    SKD_FN(1402b2a80);
    TagScope_1402b2a80 scope(0x6Cu);
    if (this->loadedData) {
        if (tls_5d9) {
            this->UnLoadVertices();
            tls_5da = 1;
        } else {
            return 0;
        }
    }
    this->loadedData = TESObjectLAND_GetPooledLoadedData();
    LandData1402b2a80* data = (LandData1402b2a80*)this->loadedData;
    TESObjectCELL_GetDataXandY(this->parentCell, (int*)&((LandTextureLayerData*)data)->cellX, (int*)&((LandTextureLayerData*)data)->cellY);

    float defaultHeight = -2048.0f;  // src: GUESS (medium) (default height when parent cell has no water/height data)
    TESObjectCELL* cell = this->parentCell;
    if (cell && !(*(uint8_t*)&cell->cellFlags & 1) && cell->worldSpace) {
        defaultHeight = TESWorldSpace_GetDefaultLandHeight(cell->worldSpace);
    }

    for (unsigned int quadrant = 0; quadrant < 4; ++quadrant) {
        for (unsigned int vertex = 0; vertex < 289; ++vertex) {
            ((LandData1402b2a80*)this->loadedData)->heights[quadrant * 289 + vertex] = defaultHeight;
            ((LandData1402b2a80*)this->loadedData)->normals[quadrant][vertex].x = 0;
            ((LandData1402b2a80*)this->loadedData)->normals[quadrant][vertex].y = 0;
            ((LandData1402b2a80*)this->loadedData)->normals[quadrant][vertex].z = 127;
            ((LandData1402b2a80*)this->loadedData)->colors[quadrant][vertex].x = 255;
            ((LandData1402b2a80*)this->loadedData)->colors[quadrant][vertex].y = 255;
            ((LandData1402b2a80*)this->loadedData)->colors[quadrant][vertex].z = 255;
            // the original clears the weights of all quadrants and vertices once per vertex
            memset(((LandData1402b2a80*)this->loadedData)->weights, 0, sizeof(((LandData1402b2a80*)0)->weights));
        }
        memset(((LandData1402b2a80*)this->loadedData)->textures[quadrant], 0, sizeof(((LandData1402b2a80*)0)->textures[quadrant]));
    }
    return 1;
}

// sub_1402aee30  name: TESObjectLAND::UpdateCullState  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectLAND::UpdateCullState: shows or hides the four quarters of the land by the global flag and the cell's hidden quarters; ShowCellNode calls it)
// sub_1402aee30 -- for each of the 4 entries of self->+0x40 (8-byte pointers): set/clear bit0 of the
// entry's flags (+0xf4) from a per-entry decision: global flag bit2, or sub_1402bf880(owner,i), or
// (self->+0x28 bit10 && owner->+0x94 == owner->+0x98). If self->+0x30 is null the decision is just the global bit.
void TESObjectLAND::UpdateCullState() {
    SKD_FN(1402aee30);
    if (!this->loadedData)
        return;
    for (unsigned int entryIndex = 0; entryIndex < 4; entryIndex++) {  // src: GUESS (medium)
        bool visible = ((*(unsigned int*)TESObjectCELL_iNodeCullFlags >> 2) & 1) != 0;  // src: GUESS (medium)
        TESObjectCELL* owner = this->parentCell;  // src: GUESS (medium)
        if (owner) {
            if (!visible) {
                if (TESObjectCELL_GetHideLand(owner, entryIndex))
                    visible = true;
                else if ((this->data.flags >> 10) & 1)
                    visible = (owner->references.capacity == owner->references.free);
                else
                    visible = false;
            } else {
                visible = true;
            }
        }
        Struct_1402aee30_entry* entry = (Struct_1402aee30_entry*)((char**)this->loadedData)[(size_t)entryIndex];  // src: GUESS (medium)
        unsigned int flags = entry->unkF4;  // src: GUESS (medium)
        entry->unkF4 = visible ? (flags | 1u) : (flags & 0xfffffffeu);
    }
}

// sub_1402b09e0  name: TESObjectLAND::GetLandColor  // src: LE_MAP (?GetLandColor@TESObjectLAND@@QAE_NABVNiPoint3@@AAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402b09e0: the colour of the ground at a place: a mix of the colours of the three corners of the triangle there.
bool TESObjectLAND::GetLandColor(const clib::NiPoint3* position /* src: GUESS (high) */, clib::NiColorA* result /* src: GUESS (high) */) {
    SKD_FN(1402b09e0);
    Struct_1402b09e0_coordinates place;  // src: GUESS (high)
    if (!TESObjectLAND_GetCoordData_aeef0(this, &place, position, 5))
        return false;
    const float x = crt_fmodf(position->x, kTriangleSize) * (1.0f / kTriangleSize);
    const float y = crt_fmodf(position->y, kTriangleSize) * (1.0f / kTriangleSize);
    const clib::NiColorA first = CornerColor(this, place, 0);  // src: GUESS (high)
    const clib::NiColorA second = CornerColor(this, place, 1);  // src: GUESS (high)
    const clib::NiColorA third = CornerColor(this, place, 2);  // src: GUESS (high)
    if (place.unk4C && place.unk4D)
        *result = (first * x + third * (1.0f - x)) * y + second * (1.0f - y);
    else if (place.unk4C)
        *result = (second * x + first * (1.0f - x)) * (1.0f - y) + third * y;
    else if (place.unk4D)
        *result = (third * x + first * (1.0f - x)) * y + second * (1.0f - y);
    else
        *result = (first * x + second * (1.0f - x)) * (1.0f - y) + third * y;
    return true;
}

// sub_1402b24d0  name: TESObjectLAND::VertexInRect  // src: FO4_PDB (TESObjectLAND::VertexInRect, exact hash of the masked bytes, unique on both sides)
// sub_1402b24d0 -- rectangle containment test: a point (pt[0],pt[1]) offset by cell coords (+0x49bc/+0x49b8 from the
// +0x40 object, else sub_1402bc640/sub_1402bc620 of the +0x30 object), scaled <<12 and padded by 2048, must lie
// inside the int rect box[0..3] (xmin, ymin, ... as in the decomp). Null box -> true.
bool TESObjectLAND::VertexInRect(int* rect /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */) {
    SKD_FN(1402b24d0);
    TESObjectLAND* self /* src: GUESS (medium) */ = this;
    if (!rect)
        return true;

    int cellY = 0;  // src: GUESS (medium) -- offset loaded from +0x49bc, used as the y term
    int cellX = 0;  // src: GUESS (medium) -- offset loaded from +0x49b8, used as the x term
    Struct_1402b24d0_cellObj* cellObj = (Struct_1402b24d0_cellObj*)self->loadedData;  // src: GUESS (medium) -- cell object at +0x40
    if (cellObj) {
        cellY = cellObj->cellY;
    } else if (self->parentCell) {
        cellY = TESObjectCELL_GetDataY(self->parentCell);
        cellObj = (Struct_1402b24d0_cellObj*)self->loadedData;
    }
    if (cellObj) {
        cellX = cellObj->cellX;
    } else if (self->parentCell) {
        cellX = TESObjectCELL_GetDataX(self->parentCell);
    }

    // scale cell coords to 4096 units and pad by 2048 before the containment test
    float offX = (float)(cellX << 12) + point[0] + 2048.0f;  // src: GUESS (medium)
    float offY = (float)(cellY << 12) + point[1] + 2048.0f;  // src: GUESS (medium)
    if (offX <= (float)rect[2] && offY <= (float)rect[1] && (float)rect[0] <= offX && (float)rect[3] <= offY)
        return true;
    return false;
}

// sub_1402b4820  name: TESObjectLAND::GetPooledLoadedData  // src: GUESS (confidence: medium) (pops from a locked free list of 0x49D0-byte land data objects, else allocates a new one; caller is A)
// sub_1402b4820: pops a 0x49D0-byte object from a locked free-list or allocates and constructs a new one
// static
LandTextureLayerData* TESObjectLAND::GetPooledLoadedData() {
    SKD_FN(1402b4820);
    LandTextureLayerData* result = nullptr;
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    // recursive lock: the owning thread just bumps the count
    if (g_TESObjectLAND_GetPooledLoadedData_data == (long)tid) {
        _InterlockedIncrement(&g_TESObjectLAND_GetPooledLoadedData_int);
    } else {
        unsigned int spins = 0;
        if (_InterlockedCompareExchange(&g_TESObjectLAND_GetPooledLoadedData_int, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_TESObjectLAND_GetPooledLoadedData_int, 1, 0) != 0) {
            spin_loop:
                ++spins;
                for (DWORD sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (_InterlockedCompareExchange(&g_TESObjectLAND_GetPooledLoadedData_int, 1, 0) == 0)
                        break;
                    if (spins < 0x2710)
                        goto spin_loop;
                }
            }
            _mm_lfence();
        }
        g_TESObjectLAND_GetPooledLoadedData_data = (long)tid;
        _mm_sfence();
    }

    ++g_TESObjectLAND_LoadedLandData_count_2;
    // pop the head of the free-list
    if (g_TESObjectLAND_LoadedLandData_KillSDM_pNode) {
        result = (LandTextureLayerData*)g_TESObjectLAND_LoadedLandData_KillSDM_pNode;
        LandTextureLayerData* next = (LandTextureLayerData*)((BigObj*)g_TESObjectLAND_LoadedLandData_KillSDM_pNode)->next;  // src: GUESS (medium) (free-list link of the pooled 0x49D0-byte object, BigObj::next at +0x49C8)
        g_TESObjectLAND_LoadedLandData_KillSDM_pNode = next;
        --g_TESObjectLAND_LoadedLandData_count;
        void** tail = &g_TESObjectLAND_LoadedLandData_KillSDM_pNode;
        if (next)
            tail = g_TESObjectLAND_LoadedLandData_ptr;
        g_TESObjectLAND_LoadedLandData_ptr = tail;
    }

    _mm_lfence();
    // release the lock if this thread still owns it
    if (g_TESObjectLAND_GetPooledLoadedData_data == (long)GetCurrentThreadId()) {
        if (g_TESObjectLAND_GetPooledLoadedData_int == 1) {
            g_TESObjectLAND_GetPooledLoadedData_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_TESObjectLAND_GetPooledLoadedData_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESObjectLAND_GetPooledLoadedData_int);
        }
    }

    if (result)
        return result;

    // allocate with the allocation tag temporarily set, then restore it
    unsigned* tlsSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tlsSlot;
    *tlsSlot = 0x6C;

    BigObj* obj = new BigObj();

    *tlsSlot = oldTag;
    return (LandTextureLayerData*)obj;
}

// sub_1402b3000  name: TESObjectLAND::MergeMatchingTextures  // src: FO4_PDB (?MergeMatchingTextures@TESObjectLAND@@SAXPEAVTESLandTexture@@PEAPEAV2@QEAY0BCB@E@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.8)
// locals: src: GUESS (confidence: low) (named from their use)
// static
void TESObjectLAND::MergeMatchingTextures(TESLandTexture* self, TESLandTexture** textures /* src: GUESS (low) */, uint8_t (*weights)[0x121] /* src: GUESS (low) */) {
    SKD_FN(1402b3000);
    BGSTextureSet* baseForm = self ? self->textureSet : nullptr;  // src: GUESS (medium)
    uint8_t accum[0x121];  // src: GUESS (medium)
    memset(accum, 0, 0x121);

    for (int16_t i = 0; i < 6; ++i) {  // src: GUESS (medium)
        TESLandTexture* texI = textures[i];  // src: GUESS (medium)
        BGSTextureSet* formI = texI ? texI->textureSet : nullptr;  // src: GUESS (medium)
        if (texI && formI) {
            for (int16_t j = i + 1; j < 6; ++j) {  // src: GUESS (medium)
                TESLandTexture* texJ = textures[j];  // src: GUESS (medium)
                BGSTextureSet* formJ = texJ ? texJ->textureSet : nullptr;  // src: GUESS (medium)
                if (texJ && formJ && formI == formJ && texI == texJ) {
                    for (int64_t v = 0; v < 0x121; ++v) {  // src: GUESS (low)
                        weights[i][v] += weights[j][v];
                        for (uint32_t k = j + 1; k < 6; ++k) {  // src: GUESS (low)
                            weights[k - 1][v] = weights[k][v];
                            textures[k - 1] = textures[k];
                        }
                        weights[5][v] = 0;
                        textures[5] = nullptr;
                    }
                    --j;
                }
            }
            // Entry matches the base texture set: drop it and shift the rest up
            if (baseForm && formI == baseForm && texI == self) {
                for (int64_t v = 0; v < 0x121; ++v) {
                    for (uint32_t k = i + 1; k < 6; ++k) {
                        weights[k - 1][v] = weights[k][v];
                    }
                    weights[5][v] = 0;
                }
                for (uint32_t k = i + 1; k < 6; ++k) {
                    textures[k - 1] = textures[k];
                }
                textures[5] = nullptr;
                --i;
            }
        }
        for (int64_t v = 0; v < 0x121; ++v) {
            accum[v] += weights[i][v];
        }
    }

    for (int64_t v = 0; v < 0x121; ++v) {
        int fifthWeight = weights[5][v];  // src: GUESS (low)
        weights[6][v] = fifthWeight;
        int fourthWeight = weights[4][v];  // src: GUESS (low)
        weights[5][v] = fourthWeight;
        int thirdWeight = weights[3][v];  // src: GUESS (low)
        weights[4][v] = thirdWeight;
        int secondWeight = weights[2][v];  // src: GUESS (low)
        weights[3][v] = secondWeight;
        int firstWeight = weights[1][v];  // src: GUESS (low)
        weights[2][v] = firstWeight;
        int baseWeight = weights[0][v];  // src: GUESS (low)
        weights[1][v] = baseWeight;

        int rem = 0xFF - baseWeight - firstWeight - secondWeight - thirdWeight - fourthWeight - fifthWeight;  // src: GUESS (low)
        if (rem < 0)
            rem = 0;
        uint8_t res = rem;  // src: GUESS (low)
        if (rem > 0xFF)
            res = 0xFF;
        weights[0][v] = res;
    }
}

// sub_1402aaf00  name: TESObjectLAND::GetTexturePercent  // src: FO4_PDB (order: between 1402aa390 and 1402aafe0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 95, here 95)
// sub_1402aaf00: lookup normalized land texture weight by quadrant, vertex, and layer index
float TESObjectLAND::GetTexturePercent(uint8_t quad, uint16_t vert, uint16_t layer) {
    SKD_FN(1402aaf00);
    if (quad < 4 && vert < 0x121 && layer < 5) {
        const uint8_t* data = (const uint8_t* const)this->loadedData;
        if (data) {
            return (float)data[0x1220 + (289ULL * quad + vert) * 6 + layer] * 0.0039215689f;
        }
    }
    return 0.0f;
}

// sub_1402aedd0  name: TESObjectLAND::ShouldQuadBeCulled  // src: FO4_PDB (?ShouldQuadBeCulled@TESObjectLAND@@QEBA_NI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 10.6)
// sub_1402aedd0: bool test on this->+0x30 object (flag gate, sub_1402bf880 call, 0x400 bit + field compare)
bool TESObjectLAND::ShouldQuadBeCulled(void* other__p) {
    SKD_FN(1402aedd0);
    Struct_1402aedd0_self* self /* src: GUESS (medium) */ = (Struct_1402aedd0_self*)this;
    Opaque_1402aedd0_other* other /* src: GUESS (low) */ = (Opaque_1402aedd0_other*)other__p;
    TESObjectCELL* target = (TESObjectCELL*)self->parentCell;  // src: GUESS (medium) (object at +0x30 is the checked subject)
    bool flagSet = (((*(unsigned int*)&TESObjectCELL_iNodeCullFlags) >> 2) & 1) != 0;  // src: GUESS (medium) (global bit 2 gate)
    if (target) {
        if (flagSet)
            return true;
        if (((unsigned char (*)(TESObjectCELL* p, unsigned int q))TESObjectCELL_GetHideLand)(target, (unsigned int)other))
            return true;
        // 0x400 flag on self+0x28 plus equal fields at target+0x94/+0x98
        if ((self->unk28 & 0x400) != 0 &&
            target->references.capacity == target->references.free)
            return true;
        return false;
    }
    return flagSet;  // src: GUESS (low)
}

// sub_1402b06c0  name: TESObjectLAND::GetMinBlockHeight  // src: FO4_PDB (?GetMinBlockHeight@TESObjectLAND@@QEAAMH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 13.1)
// sub_1402b06c0: min-reduction over 0x121 float entries indexed by a2 (returns float in xmm0)
float TESObjectLAND::GetMinBlockHeight(int index /* src: GUESS (high) */) {
    SKD_FN(1402b06c0);
    TESObjectLAND* self /* src: GUESS (medium) */ = this;
    if (index > 0xF) {
        unsigned flt_max_bits = 0x7F7FFFFF;  // FLT_MAX sentinel (src: GUESS (low))
        return *(float*)&flt_max_bits;
    }
    s64 i = 0;  // src: GUESS (high)
    s64 idx = index;  // src: GUESS (medium)
    unsigned flt_max_bits = 0x7F7FFFFF;  // src: GUESS (high)
    float minValue = *(float*)&flt_max_bits;  // src: GUESS (medium)
    do {
        Struct_1402b06c0_entryTable* entryTable = (Struct_1402b06c0_entryTable*)self->loadedData;  // src: GUESS (medium)
        float value;  // src: GUESS (medium)
        if (entryTable) {
            value = *(float*)((char*)entryTable + 4 * (i + 0x121 * idx) + 0x20) + entryTable->baseHeight;
        } else {
            Struct_1402b06c0_owner* owner = (Struct_1402b06c0_owner*)self->parentCell;  // src: GUESS (low)
            value = -2048.0f;
            if (owner && !(owner->unk40 & 1)) {
                TESWorldSpace* ptr = (TESWorldSpace*)owner->unk128;  // src: GUESS (low)
                if (ptr) value = ((float (*)(TESWorldSpace* obj /* src: GUESS (low) */))TESWorldSpace_GetDefaultLandHeight)(ptr);
            }
        }
        ++i;
        minValue = value < minValue ? value : minValue;
    } while (i < 0x121);
    return minValue;  // src: GUESS (low)
}

// sub_1402b2a30  name: TESObjectLAND::InitializeStatics  // src: FO4_PDB (?InitializeStatics@TESObjectLAND@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// sub_1402b2a30 -- sub_1402b3ce0(); set global byte DAT_1431dee78 = 1.
// static
void TESObjectLAND::InitializeStatics() {
    SKD_FN(1402b2a30);
    TESObjectLAND_LoadedLandData_InitSDM();
    *(unsigned char*)TESObjectLAND_bStaticsDefined = 1;
}

// sub_1402b2a50  name: TESObjectLAND::KillStatics  // src: FO4_PDB (order: between 1402b24d0 and 1402b3ce0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 30)
// sub_1402b2a50 -- if (DAT_1431dee78) sub_1402b4490(); DAT_1431dee78 = 0.
// static
void TESObjectLAND::KillStatics() {
    SKD_FN(1402b2a50);
    if (*(unsigned char*)TESObjectLAND_bStaticsDefined)
        TESObjectLAND_LoadedLandData_KillSDM();
    *(unsigned char*)TESObjectLAND_bStaticsDefined = 0;
}

// sub_1402b5d50  name: TESObjectLAND::RemoveTextureFromArrays  // src: FO4_PDB (?RemoveTextureFromArrays@TESObjectLAND@@SAXEGPEAULoadedLandData@1@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 10.8)
// Shifts a row of the per-slot table at a3 (qword block move, zero slot, 0x121 byte-shift passes).
// static
void TESObjectLAND::RemoveTextureFromArrays(unsigned char group /* src: GUESS (low) */, unsigned short slot /* src: GUESS (medium) */, char* table /* src: GUESS (medium) */) {
    SKD_FN(1402b5d50);
    if (group < 4u && slot < 5u && table) {
        u64 entry = slot + 6ull * group;  // src: GUESS (medium)
        __movsq(&((unsigned long long*)((Struct_1402b5d50_table_h*)table)->unk48B0)[entry],
                &((const unsigned long long*)table)[(entry + 0x917)],
                5 - slot);
        // Zero the slot's trailing qword after the block move.
        ((Struct_1402b5d50_table_el*)((Struct_1402b5d50_table_hh*)table)->unk48D8)[group].unk00 = 0;
        u64 passes = 0x121;  // src: GUESS (low)
        u64 rowOffset = 0x6C6ull * group + 0x1230;  // src: GUESS (low)
        do {
            if (slot < 5u)
                __movsb((unsigned char*)(table + rowOffset + slot),
                        (const unsigned char*)(table + rowOffset + slot + 1),
                        5 - slot);
            table[rowOffset + 5] = 0;
            rowOffset += 6;
            --passes;
        } while (passes);
    }
}

// sub_1402aad90  name: TESObjectLAND::FindFreeLayerSlot  // src: GUESS (confidence: medium) (scans a 0x30-byte table in loadedData for a null slot, returns index or -1)
// sub_1402aad90: find free slot (0..4) in quadrant-th 0x30-byte table at *(this+0x40)+0x48b0
unsigned int TESObjectLAND::FindFreeLayerSlot(uint8_t quadrant /* src: GUESS (medium) */) {
    SKD_FN(1402aad90);
    if (quadrant >= 4u)
        return 0xFFFFFFFFu;
    LandTextureLayerData* layerData = this->loadedData;  // src: GUESS (confidence: high)
    if (!layerData)
        return 0xFFFFFFFFu;
    unsigned int result = 0;
    for (uint64_t* i = (uint64_t*)((char*)&layerData->quadLayerTextures[0] + 0x30ull * quadrant); *i; ++i) {
        ++result;
        if (result >= 5u)
            return 0xFFFFFFFFu;
    }
    return result;
}

// sub_1402b3740  name: TESObjectLAND::MakeLandTriStrips  // src: FO4_PDB (order: between 1402b24d0 and 1402b3ce0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 235, here 294)
// Updates and returns the quadrant NiNode for TESObjectLAND.
void* TESObjectLAND::MakeLandTriStrips(uint8_t quad /* src: GUESS (medium) quadrant index 0-3 */) {
    SKD_FN(1402b3740);
    Struct_1402b3740_self* self = (Struct_1402b3740_self*)this;
    TagScope_1402b3740 scope(0x6Cu);  // src: GUESS (medium) TLS alloc tag guard for the refresh
    unsigned int quadIndex = 0;  // src: GUESS (high) loop counter over 4 quadrants
    size_t nodeOffset = 0x4860;  // src: GUESS (high) offset of quad node array in land data
    do {
        RefObj* newNode = (RefObj*)TESObjectLAND_CreateGeometry(self->loadedData, quadIndex);  // src: GUESS (high) callee returns quad node
        char* landData = (char*)self->loadedData;  // src: GUESS (medium) land data block
        RefObj* oldNode = *(RefObj**)(landData + nodeOffset);  // src: GUESS (medium) previously stored quad node
        if (oldNode != newNode) {
            // Take a ref on the new node before dropping the old one.
            if (newNode) {
                _InterlockedIncrement(&newNode->rc);
            }
            *(RefObj**)(landData + nodeOffset) = newNode;
            if (oldNode && _InterlockedExchangeAdd(&oldNode->rc, -1) == 1) {
                ((NiRefObject*)oldNode)->DeleteThis();
            }
        }
        ++quadIndex;
        nodeOffset += 8;
    } while (quadIndex < 4u);

    if (quad < 4u) {
        int32_t* landData = (int32_t*)self->loadedData;  // src: GUESS (medium) land data block
        if (landData) {
            // Quad origin in world units: cell coord << 12 plus half-cell offset.
            float posX = (float)(landData[0x126E] << 12) + 2048.0f;  // src: GUESS (medium) world X
            float posY = (float)(landData[0x126F] << 12) + 2048.0f;  // src: GUESS (medium) world Y
            float posZ = *(float*)&landData[0x1270];  // src: GUESS (medium) world Z
            Struct_1402b3740_quadNode* quadNode = (Struct_1402b3740_quadNode*)*(char**)((char*)landData + 8 * (size_t)quad + 0x4860);  // src: GUESS (medium) node for this quad
            quadNode->unk6C = posX;
            quadNode->unk70 = posY;
            quadNode->unk74 = posZ;
        }
    }
    return *(void**)((char*)self->loadedData + 8 * (size_t)quad + 0x4860);
}
