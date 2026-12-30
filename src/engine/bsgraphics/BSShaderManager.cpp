// BSShaderManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderManager.h
#include "types/BSShaderManager.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSLightingShaderProperty.h"
#include "types/NiSourceTexture.h"
#include <string.h>
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
#include "placeholder_slots.h"

namespace {
// Struct_14101d750_a0: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_14101d750_a0 {
    unsigned char _pad_0[0x70];
    void* defaultHeightMap;                        // 70  src: GUESS (medium)
    void* defaultWhiteMap;                        // 78  src: GUESS (medium)
    void* defaultGreyMap;                        // 80  src: GUESS (medium)
    void* altHeightMap;                        // 88  src: GUESS (low)
    void* defaultCubeMap;                        // 90  src: GUESS (medium)
    void* defaultFacegenDetailMap;                        // 98  src: GUESS (medium)
    void* defaultTexEffectMap;                        // A0  src: GUESS (medium)
    void* defaultNormalMap;                        // A8  src: GUESS (medium)
    void* ditheringNoiseMap;                        // B0  src: GUESS (medium)
};
}

namespace {
// Struct_14101e360_BSImagespaceShaderISTemporalAA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14101e360_BSImagespaceShaderISTemporalAA {
    unsigned char _pad_0[0x18];
    signed char unk18;  // 18
};
}
struct NiObject;
extern "C" unsigned int sub_1414ed030(NiObject* self, void* valuePtr /* src: GUESS (medium) */);
// Opaque_14101d750_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101d750_self;
extern "C" extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
extern "C" void* BSFixedString_ctor_b0f90(void* str, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* NiSourceTexture_Create_f3b40(void* name);  // 140ef3b40
extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void* dev, unsigned w, unsigned h, void* pixels, int kind, int fmt, bool dynamic);  // 14100de60
extern "C" extern char DAT_143331f40[];
namespace {
struct Tex {
    void** vt;
    volatile long rc;
    char pad[0x3C];
    void* res;  // +0x48
};

struct Buf {
    void* p;
    Buf(unsigned size /* src: GUESS (high) */, unsigned align /* src: GUESS (high) */) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    ~Buf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};

struct FS {
    void* s;
    explicit FS(const char* t /* src: GUESS (high) */) { BSFixedString_ctor_b0f90(this, t); }
    ~FS() { BSFixedString_Release(this); }
};

typedef void (*DeleteFn)(Tex*);

__forceinline void Assign(Tex** slot /* src: GUESS (high) */, Tex* t /* src: GUESS (high) */) {
    Tex* old = *slot;  // src: GUESS (high)
    if (old != t) {
        if (t)
            _InterlockedIncrement(&t->rc);
        *slot = t;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
            ((DeleteFn)(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);  // class: GUESS (confidence: high) (read, not recorded)
    }
}

__forceinline Tex*& Slot(char* self, int off /* src: GUESS (high) */) { return *(Tex**)(self + off); }
}
namespace {
// Struct_14101e360_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101e360_self_2 {
    unsigned char _pad_0[0xD4];
    unsigned char jitterOffsetsX[0x20];          // D4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char jitterOffsetsY[0x4];           // F4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14101e360_self_2) == 0xF8, "Struct_14101e360_self_2 layout");
}
namespace {
// Struct_14101e360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101e360_self {
    unsigned char _pad_0[0x24];
    unsigned int screenWidth;                 // 24  src: GUESS (medium)
    unsigned int screenHeight;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x18];
    float projectionOffsetX;                        // 44  src: GUESS (medium)
    float projectionOffsetY;                        // 48  src: GUESS (medium)
    float offsetX;                        // 4C  src: GUESS (low)
    float offsetY;                        // 50  src: GUESS (medium)
    unsigned char _pad_54[0x7C];
    unsigned int jitterIndex;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_14101e360_self) == 0xD8, "Struct_14101e360_self layout");
}
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" float DAT_141b5be28;
namespace {
// Struct_1414e9f80_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e9f80_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e9f80_vtbl) == 0x10, "Struct_1414e9f80_vtbl layout");
}
struct NiCamera;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" long long NiPointer_BSShaderAccumulator_dtor(void* refHolder);  // 140202350
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void sub_1414ed480(void* self);
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50
extern "C" void* sub_141531200(void* self);
extern "C" void BSLight_KillSDM();  // 141576a90
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* ptr, unsigned long long size) noexcept;  // 1415a7f50
// 1415a7f50
namespace {

struct RefObj {
    Struct_1414e9f80_vtbl* vtbl;
    volatile long refCount;
};

struct Elem {
    void* pad0;
    RefObj* obj;
    ~Elem() {
        RefObj* p = obj;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct SmartPtr {
    RefObj* p;
    ~SmartPtr() {
        NiPointer_BSShaderAccumulator_dtor(&p);
    }
    static void operator delete[](void* ptr, size_t sz) noexcept {
        operator_delete_array_sized(ptr, sz);
    }
};

struct BigObj {
    char pad[0x220];
    ~BigObj() {
        sub_1414ed480(this);
    }
    static void operator delete(void* ptr, size_t sz) noexcept {
        operator_delete_sized(ptr, sz);
    }
};

__forceinline void ReleaseRef(RefObj*& slot) {
    RefObj* p = slot;
    if (p) {
        slot = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

}
extern "C" Elem* DAT_1433d3e80;
extern "C" unsigned int DAT_1433d3e90;
extern "C" RefObj* DAT_1420d6908;
extern "C" RefObj* DAT_1420d6910;
extern "C" RefObj* DAT_1420d6918;
extern "C" RefObj* DAT_1420d6920;
extern "C" RefObj* DAT_1420d6928;
extern "C" RefObj* DAT_1420d6930;
extern "C" RefObj* DAT_1420d6938;
extern "C" RefObj* DAT_1433d3e60;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" RefObj* DAT_1433d3dd0[18];
extern "C" char DAT_1433d3d10;
extern "C" void* DAT_1433d3da8;
extern "C" void* DAT_14331d7c0;
extern "C" void* DAT_1432309e0;
extern "C" RefObj* DAT_1433d3e68;
extern "C" SmartPtr* DAT_1433d3dc0;
extern "C" unsigned int DAT_1433d3db4;
extern "C" int NiStream_RegisterLoader(const char* name, void* createFn);  // 140ee5570
extern "C" void* BSFadeNode_Create();  // 1414e5990
extern "C" void* BSLeafAnimNode_Create_e8a90();  // 1414e8a90
extern "C" void* BSTreeNode_Create();  // 1414e98d0
extern "C" BSLightingShaderProperty* BSLightingShaderProperty_CreateObject();  // 1415187c0
extern "C" void* BSShaderTextureSet_Create();  // 14153b520
extern "C" void* BSOrderedNode_Create();  // 141570910
extern "C" void BSWaterShaderProperty_Create();  // 14152d3c0
extern "C" void BSEffectShaderProperty_CreateObject();  // 141529900
extern "C" void BSSkyShaderProperty_Create();  // 1415537b0
extern "C" void BSGrassShaderProperty_CreateObject();  // 14151d6e0
extern "C" void BSLightingShaderPropertyFloatController_Create();  // 14157af50
extern "C" void BSLightingShaderPropertyUShortController_Create();  // 14157b470
extern "C" void BSLightingShaderPropertyColorController_Create();  // 14157ba60
extern "C" void BSEffectShaderPropertyFloatController_Create();  // 14157c120
extern "C" void BSEffectShaderPropertyColorController_Create();  // 14157c730
extern "C" void BSNiAlphaPropertyTestRefController_Create();  // 14157cbe0
extern "C" void BSPSysSimpleColorModifier_Create();  // 14157db30
extern "C" void BSPSysLODModifier_Create();  // 14157e380
struct Opaque_1414ebfa0_self;
extern "C" void sub_1414ecf30(void* self, unsigned long long* valuePtr /* src: GUESS (low) */);
namespace {
// Struct_1414ec0a0_outHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ec0a0_outHandle {
    void* texture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ec0a0_outHandle) == 0x8, "Struct_1414ec0a0_outHandle layout");
}
// Opaque_1414ec0a0_oldOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ec0a0_oldOut;
extern "C" __declspec(dllimport) int strncmp(const char*, const char*, unsigned long long);
extern "C" int BSTextureDB_Demand(char* param_1, long long* param_2, unsigned char param_3, char param_4, unsigned int param_5, unsigned char param_6, char param_7);  // 140fd39a0
extern "C" bool BSTextureDB_GetTexture_d6400(void* src, void* out);  // 140fd6400
extern "C" char DAT_141b2fdc8[];
extern "C" char DAT_141b2fdd0[];
extern "C" char DAT_141b30940[];
extern "C" NiSourceTexture* DAT_143336430;
extern "C" NiSourceTexture* DAT_143336448;
extern "C" unsigned long DAT_14369a278;
namespace {
struct RefObj_1414ec0a0 {
    void** vt;
    volatile long rc;
};
__forceinline void acq(void* p) {
    if (p) _InterlockedIncrement(&((RefObj_1414ec0a0*)p)->rc);
}
__forceinline void rel(void* p) {
    if (p && _InterlockedExchangeAdd(&((RefObj_1414ec0a0*)p)->rc, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
}
// sub_1414ec3b0: latches three 0x18-byte boxes {min xyz, max xyz} from a1 into globals
// (0x1433d3f10 / 3f28 / 3f40), derives their half-extents ((max-min)*0.5, stored as x[3] / y[3] /
// z[3] at 0x1420d6978 / 6984 / 6990), the centre = (offset + sum of (min+max)) / 6 (0x1420d699c..a4,
// w = 1.0) and then latches a2 (vec3 at 0x1420d69ac, flag "sum > 0" at 0x1420d69cc) and the scale
// max(a3, 1.0) at 0x1420d69b8. Returns the last dword read (a1[0x11]) like retail.
namespace {
// Struct_1414ec3b0_raw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ec3b0_raw {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x8];  // +0C
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char unk24[0x8];  // +24
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char unk3C[0x8];  // +3C
    unsigned int unk44;  // 44
};
static_assert(sizeof(Struct_1414ec3b0_raw) == 0x48, "Struct_1414ec3b0_raw layout");
}
extern "C" unsigned long long DAT_1433d3f10;
extern "C" unsigned DAT_1433d3f18;
extern "C" unsigned long long DAT_1433d3f1c;
extern "C" unsigned DAT_1433d3f24;
extern "C" unsigned long long DAT_1433d3f28;
extern "C" unsigned DAT_1433d3f30;
extern "C" unsigned long long DAT_1433d3f34;
extern "C" unsigned DAT_1433d3f3c;
extern "C" unsigned long long DAT_1433d3f40;
extern "C" unsigned DAT_1433d3f48;
extern "C" unsigned long long DAT_1433d3f4c;
extern "C" unsigned DAT_1433d3f54;
extern "C" float DAT_14331d6f0;
extern "C" float DAT_14331d6f4;
extern "C" float DAT_14331d6f8;
extern "C" float DAT_1420d6978;
extern "C" float DAT_1420d697c;
extern "C" float DAT_1420d6980;
extern "C" float DAT_1420d6984;
extern "C" float DAT_1420d6988;
extern "C" float DAT_1420d698c;
extern "C" float DAT_1420d6990;
extern "C" float DAT_1420d6994;
extern "C" float DAT_1420d6998;
extern "C" float DAT_1420d699c;
extern "C" float DAT_1420d69a0;
extern "C" float DAT_1420d69a4;
extern "C" unsigned DAT_1420d69a8;
extern "C" float DAT_1420d69ac;
extern "C" float DAT_1420d69b0;
extern "C" float DAT_1420d69b4;
extern "C" float DAT_1420d69b8;
extern "C" char DAT_1420d69cc;
struct ImageSpaceManager;
extern "C" long long ImageSpaceManager_ReloadShaders(void* p);  // 1414edb70
extern "C" float DAT_1420d68e4;
extern "C" float DAT_1420d68e8;
extern "C" float DAT_1420d68ec;
extern "C" float DAT_1420d68f0;
namespace {
// Struct_1414ecbb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ecbb0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ecbb0_unk00) == 0x40, "Struct_1414ecbb0_unk00 layout");
}
namespace {
// Struct_1414ecbb0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ecbb0_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ecbb0_unk00_2) == 0x18, "Struct_1414ecbb0_unk00_2 layout");
}
// Opaque_1414ecbb0_childObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ecbb0_childObj;
namespace {
struct Struct_1414ecbb0_linked;
}
namespace {
// Struct_1414ecbb0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ecbb0_child {
    unsigned char _pad_0[0x128];
    Struct_1414ecbb0_linked* linked;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ecbb0_child) == 0x130, "Struct_1414ecbb0_child layout");
}
namespace {
// Struct_1414ecbb0_linked: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ecbb0_linked {
    Struct_1414ecbb0_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF4];
    float afForcedDarkness;  // FC  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ecbb0_linked) == 0x100, "Struct_1414ecbb0_linked layout");
}
namespace {
// Struct_1414ecbb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ecbb0_self {
    Struct_1414ecbb0_unk00* unk00;  // 00
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1414ecbb0_self) == 0x128, "Struct_1414ecbb0_self layout");
}
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];
extern "C" long long BSShaderManager_RecursiveSetForcedDarkness(NiAVObject* apObj, float afForcedDarkness);  // 1414ecbb0
struct Opaque_1414ec290_pass1Entry;
struct Opaque_1414ec290_pass2Entry;
extern "C" unsigned int DAT_1433d3db0;
extern "C" void* DAT_1433d4a20[];
extern "C" void* DAT_1433d4b10;
extern "C" void* DAT_1433d4b18;
extern "C" void* DAT_1433d4b20[];
namespace {
// Struct_1414eb370_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414eb370_slot {
    void* texture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414eb370_slot) == 0x8, "Struct_1414eb370_slot layout");
}
extern "C" unsigned long long BSShaderManager_GetTexture(const char* Source, char a2, void* a3, char a4);  // 1414ec0a0
// 1414ec0a0
namespace {
struct RefObj_1414eb370 {
    void** vt;
    volatile long rc;
};

struct TmpRef {
    RefObj_1414eb370* p;
    ~TmpRef() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1420d68f4;
extern "C" float DAT_1420d9038;
extern "C" float DAT_1420d9458;
extern "C" float DAT_1434869a8;
extern "C" float DAT_1434869ac;
extern "C" char DAT_1420d68b0[];

// sub_1414ebfd0  name: BSShaderManager::SetExternalEmittanceRecurse  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSShaderManager::SetExternalEmittanceRecurse: sets the source of the emitted colour for all shader properties below a node; the cell passes the emittance of a reference's region)
// static
void BSShaderManager::SetExternalEmittanceRecurse(BSFadeNode* self, unsigned long long value /* src: GUESS (medium) */) {
    SKD_FN(1414ebfd0);
    if (self != nullptr) {
        u64 copy = value;  // src: GUESS (medium) -- local copy passed by address
        sub_1414ed030(self, &copy);
    }
}

// sub_14101d750  name: BSShaderManager::GenerateNormalizationCubeMap  // src: LE_MAP (?GenerateNormalizationCubeMap@BSShaderManager@@SAXXZ, matched by unique string "BSShader_DefTexEffectMap"; was: BSShaderManager_GenerateNormalizationCubeMap (src: FNV_DECOMP))
// sub_14101d750 -- create the renderer's built-in default textures. For each one: allocate a scratch pixel
// buffer (sub_140cddf40 / freed by sub_140cddfd0), fill it, look the texture object up by name
// (BSFixedString temp -> sub_140ef3b40), create the GPU resource via sub_14100de60(&DAT_143331f40, w, h,
// pixels, 0, 0x1C, false) into tex+0x48, and store the texture in its refcounted slot on `self`:
//   +0xB0 BSShader_DitheringNoise  8x8   (4x4-replicated 8x8 ordered-dither table)
//   +0xA8 BSShader_DefNormalMap    16x16 0xFFFF8080
//   +0x88 and +0x70 BSShader_DefHeightMap 16x16 0xFF000000
//   +0x98 BSShader_DefFacegenDetail 16x16 0x40404040
//   +0x78 DefaultWhiteMap 1x1 0xFFFFFFFF, +0x80 DefaultGreyMap 1x1 0x80808080
//   +0x90 BSShader_DefCubeMap 4x4 0, +0xA0 BSShader_DefTexEffectMap 4x4 0xFF000000
// The first four create the resource before publishing the slot; the last four publish first (the name temp
// lives until after the slot store) and then create through the slot.
// static
void BSShaderManager::GenerateNormalizationCubeMap(void* self__p) {
    SKD_FN(14101d750);
    Opaque_14101d750_self* self = (Opaque_14101d750_self*)self__p;
    unsigned tbl[16];  // src: GUESS (medium)
    tbl[0] = 0x28082000;
    tbl[1] = 0x2A0A2202;
    tbl[2] = 0x18381030;
    tbl[3] = 0x1A3A1232;
    tbl[4] = 0x24042C0C;
    tbl[5] = 0x26062E0E;
    tbl[6] = 0x14341C3C;
    tbl[7] = 0x16361E3E;
    tbl[8] = 0x2B0B2303;
    tbl[9] = 0x29092101;
    tbl[10] = 0x1B3B1333;
    tbl[11] = 0x19391131;
    tbl[12] = 0x27072F0F;
    tbl[13] = 0x25052D0D;
    tbl[14] = 0x17371F3F;
    tbl[15] = 0x15351D3D;
    const unsigned char* dither = (const unsigned char*)tbl;  // src: GUESS (medium)

    {
        Buf b(0x100, 8);  // src: GUESS (medium)
        unsigned char* data = (unsigned char*)b.p;  // src: GUESS (medium)
        unsigned char* p = data;  // src: GUESS (medium)
        for (unsigned y = 0; y < 8; ++y) {  // src: GUESS (high)
            unsigned k = y * 8;  // src: GUESS (high)
            for (unsigned x = 0; x < 8; ++x) {  // src: GUESS (high)
                unsigned char c = dither[k + x];  // src: GUESS (high)
                p[0] = c;
                p[1] = c;
                p[2] = c;
                p[3] = c;
                p += 4;
            }
        }
        Tex* t;  // src: GUESS (medium)
        {
            FS n("BSShader_DitheringNoise");  // src: GUESS (medium)
            t = (Tex*)NiSourceTexture_Create_f3b40(&n);
        }
        t->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 8, 8, data, 0, 0x1C, false);
        Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->ditheringNoiseMap, t);
    }
    {
        Buf b(0x400, 8);  // src: GUESS (medium)
        unsigned* data = (unsigned*)b.p;  // src: GUESS (medium)
        unsigned* p = data;  // src: GUESS (medium)
        for (long long y = 16; y; --y)  // src: GUESS (low)
            for (long long x = 16; x; --x)  // src: GUESS (low)
                *p++ = 0xFFFF8080;
        Tex* t;  // src: GUESS (medium)
        {
            FS n("BSShader_DefNormalMap");  // src: GUESS (medium)
            t = (Tex*)NiSourceTexture_Create_f3b40(&n);
        }
        t->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 16, 16, data, 0, 0x1C, false);
        Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultNormalMap, t);
    }
    {
        Buf b(0x400, 8);  // src: GUESS (medium)
        unsigned* data = (unsigned*)b.p;  // src: GUESS (medium)
        unsigned* p = data;  // src: GUESS (medium)
        for (long long y = 16; y; --y)  // src: GUESS (low)
            for (long long x = 16; x; --x)  // src: GUESS (low)
                *p++ = 0xFF000000;
        Tex* t;  // src: GUESS (medium)
        {
            FS n("BSShader_DefHeightMap");  // src: GUESS (medium)
            t = (Tex*)NiSourceTexture_Create_f3b40(&n);
        }
        t->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 16, 16, data, 0, 0x1C, false);
        Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->altHeightMap, t);
        Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultHeightMap, t);
    }
    {
        Buf b(0x400, 8);  // src: GUESS (medium)
        unsigned* data = (unsigned*)b.p;  // src: GUESS (medium)
        unsigned* p = data;  // src: GUESS (medium)
        for (long long y = 16; y; --y)  // src: GUESS (low)
            for (long long x = 16; x; --x)  // src: GUESS (low)
                *p++ = 0x40404040;
        Tex* t;  // src: GUESS (medium)
        {
            FS n("BSShader_DefFacegenDetail");  // src: GUESS (medium)
            t = (Tex*)NiSourceTexture_Create_f3b40(&n);
        }
        t->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 16, 16, data, 0, 0x1C, false);
        Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultFacegenDetailMap, t);
    }
    {
        Buf b(4, 8);  // src: GUESS (medium)
        unsigned* data = (unsigned*)b.p;  // src: GUESS (medium)
        *data = 0xFFFFFFFF;
        {
            FS n("DefaultWhiteMap");  // src: GUESS (medium)
            Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultWhiteMap, (Tex*)NiSourceTexture_Create_f3b40(&n));
        }
        (*(Tex**)&((Struct_14101d750_a0*)self)->defaultWhiteMap)->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 1, 1, data, 0, 0x1C, false);
    }
    {
        Buf b(4, 8);  // src: GUESS (medium)
        unsigned* data = (unsigned*)b.p;  // src: GUESS (medium)
        *data = 0x80808080;
        {
            FS n("DefaultGreyMap");  // src: GUESS (medium)
            Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultGreyMap, (Tex*)NiSourceTexture_Create_f3b40(&n));
        }
        (*(Tex**)&((Struct_14101d750_a0*)self)->defaultGreyMap)->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 1, 1, data, 0, 0x1C, false);
    }
    {
        Buf b(0x40, 8);  // src: GUESS (medium)
        unsigned long long* p = (unsigned long long*)b.p;  // src: GUESS (medium)
        for (long long i = 4; i; --i) {  // src: GUESS (low)
            p[0] = 0;
            p[1] = 0;
            p += 2;
        }
        {
            FS n("BSShader_DefCubeMap");  // src: GUESS (medium)
            Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultCubeMap, (Tex*)NiSourceTexture_Create_f3b40(&n));
        }
        (*(Tex**)&((Struct_14101d750_a0*)self)->defaultCubeMap)->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 4, 4, b.p, 0, 0x1C, false);
    }
    {
        Buf b(0x40, 8);  // src: GUESS (medium)
        unsigned* p = (unsigned*)b.p;  // src: GUESS (medium)
        for (long long i = 4; i; --i) {  // src: GUESS (low)
            p[0] = 0xFF000000;
            p[1] = 0xFF000000;
            p[2] = 0xFF000000;
            p[3] = 0xFF000000;
            p += 4;
        }
        {
            FS n("BSShader_DefTexEffectMap");  // src: GUESS (medium)
            Assign(&*(Tex**)&((Struct_14101d750_a0*)self)->defaultTexEffectMap, (Tex*)NiSourceTexture_Create_f3b40(&n));
        }
        (*(Tex**)&((Struct_14101d750_a0*)self)->defaultTexEffectMap)->res = BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, 4, 4, b.p, 0, 0x1C, false);
    }
}

// sub_14101e360  name: BSShaderManager::SetFlatAmbientColor  // src: FO4_PDB (?SetFlatAmbientColor@BSShaderManager@@SAXAEBVNiColor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 8.1 above the next one)
// static
void BSShaderManager::SetFlatAmbientColor(void* self__p) {
    SKD_FN(14101e360);
    Struct_14101e360_self* self = (Struct_14101e360_self*)self__p;
    if (*(char*)&((Struct_14101e360_BSImagespaceShaderISTemporalAA*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA)->unk18) {
        unsigned int jitterIndex = (self->jitterIndex + 1) & 7;  // src: GUESS (high) 8-entry wrap via & 7
        self->jitterIndex = jitterIndex;
        float jitterX = ((float*)(((Struct_14101e360_self_2*)self)->jitterOffsetsX))[jitterIndex];  // src: GUESS (medium) x table entry
        self->projectionOffsetX = jitterX;
        float jitterY = ((float*)(((Struct_14101e360_self_2*)self)->jitterOffsetsY))[jitterIndex];  // src: GUESS (medium) y table entry
        float offsetX = ((jitterX + jitterX) - kFloat_1_copy10) / (float)(unsigned long long)self->screenWidth;  // src: GUESS (medium) NDC offset, width divide
        self->offsetX = offsetX;
        float offsetY = ((jitterY + jitterY) - kFloat_1_copy10) / (float)(unsigned long long)self->screenHeight;  // src: GUESS (medium) NDC offset, height divide
        self->offsetY = offsetY;
        self->projectionOffsetX = offsetX;
        self->projectionOffsetY = offsetY;
    } else {
        self->projectionOffsetX = 0.0f;
        self->projectionOffsetY = 0.0f;
    }
}

// sub_1414e9f80  name: BSShaderManager::Free  // src: LE_MAP (?Free@BSShaderManager@@SAX_N@Z, matched by unique string "Shader %i is leaking.  There are %i references t...")
// sub_1414e9f80: shuts down renderer shader/resource globals and releases refcounted objects
// static
void BSShaderManager::Free(bool abFinal /* name src: FO4_PDB */) {
    SKD_FN(1414e9f80);
    if (abFinal) {
        Elem* arr = g_pElem;  // src: GUESS (medium)
        if (arr) {
            unsigned int count = g_ProcessPendingHandleQueue_BSTArrayBase;  // src: GUESS (medium)
            if (count) {
                RefObj** pObj = &arr->obj;  // src: GUESS (medium)
                u64 n = count;  // src: GUESS (high)
                do {
                    RefObj* obj = *pObj;  // src: GUESS (medium)
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((NiRefObject*)obj)->DeleteThis();
                    }
                    pObj += 2;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&g_pElem);
            g_ProcessPendingHandleQueue_BSTArrayBase = 0;
        }

        ReleaseRef(g_pRefObj);
        ReleaseRef(g_pRefObj_2);
        ReleaseRef(g_pRefObj_3);
        ReleaseRef(g_pRefObj_6);
        ReleaseRef(g_pRefObj_7);
        ReleaseRef(g_pRefObj_4);
        ReleaseRef(g_pRefObj_5);
        ReleaseRef(g_pRefObj_9);

        g_pNiCamera = nullptr;

        delete (*(BigObj**)&ImageSpaceManager_pInstance);
        (*(BigObj**)&ImageSpaceManager_pInstance) = nullptr;

        int idx = 0;  // src: GUESS (high)
        RefObj** shaderPtr = g_RegisterStaticArrayInit_data;  // src: GUESS (medium)
        do {
            RefObj* s = *shaderPtr;  // src: GUESS (medium)
            if (s) {
                unsigned int rc = s->refCount;  // src: GUESS (medium)
                if (rc > 1) {
                    char buffer[256];  // src: GUESS (high)
                    crt_sprintf_s_18990(
                        buffer,
                        0xFF,
                        "Shader %i is leaking.  There are %i references to it on shutdown.",
                        idx,
                        rc);
                }
                ReleaseRef(*shaderPtr);
            }
            ++idx;
            ++shaderPtr;
        } while (idx < 18);

        g_BSShaderManager_flag = 0;
        sub_141531200(BSGraphics_GetVolumetricLightingDefaults());
        g_pBSShaderAccumulator = nullptr;
        IRendererResourceManager_pInstance = nullptr;
        g_BSShaderManager_Free_ptr = nullptr;
        BSLight_KillSDM();
    }

    ReleaseRef(BSShaderManager_spMainCamera);

    SmartPtr* arr2 = g_pSmartPtr;  // src: GUESS (medium)
    if (arr2) {
        unsigned int i = 0;  // src: GUESS (high)
        if (g_BSShaderManager_int > 0) {
            do {
                RefObj** slot = &arr2[i].p;  // src: GUESS (medium)
                RefObj* obj = *slot;  // src: GUESS (medium)
                if (obj) {
                    *slot = nullptr;
                    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((NiRefObject*)obj)->DeleteThis();
                    }
                    arr2 = g_pSmartPtr;
                }
                ++i;
            } while (i < g_BSShaderManager_int);
        }
        delete[] arr2;
        g_pSmartPtr = nullptr;
    }
}

// sub_1414eb200  name: BSShaderManager::RegisterStreamables  // src: FO4_PDB (order: between 1414ea2d0 and 1414ec0a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 412, here 350)
// Registers the BS* runtime class names with their factory callbacks (tail-calls the registrar).
// static
int BSShaderManager::RegisterStreamables() {
    SKD_FN(1414eb200);
    // Shader property factories (sub_1415187c0 = BSLightingShaderProperty::Create, etc.)
    NiStream_RegisterLoader("BSLightingShaderProperty", (void*)BSLightingShaderProperty_CreateObject);
    NiStream_RegisterLoader("BSWaterShaderProperty", (void*)BSWaterShaderProperty_Create);
    NiStream_RegisterLoader("BSEffectShaderProperty", (void*)BSEffectShaderProperty_CreateObject);
    NiStream_RegisterLoader("BSSkyShaderProperty", (void*)BSSkyShaderProperty_Create);
    NiStream_RegisterLoader("BSGrassShaderProperty", (void*)BSGrassShaderProperty_CreateObject);
    NiStream_RegisterLoader("BSShaderTextureSet", (void*)BSShaderTextureSet_Create);
    NiStream_RegisterLoader("BSFadeNode", (void*)BSFadeNode_Create);
    NiStream_RegisterLoader("BSTreeNode", (void*)BSTreeNode_Create);
    NiStream_RegisterLoader("BSLightingShaderPropertyFloatController", (void*)BSLightingShaderPropertyFloatController_Create);
    NiStream_RegisterLoader("BSLightingShaderPropertyUShortController", (void*)BSLightingShaderPropertyUShortController_Create);
    NiStream_RegisterLoader("BSLightingShaderPropertyColorController", (void*)BSLightingShaderPropertyColorController_Create);
    NiStream_RegisterLoader("BSEffectShaderPropertyFloatController", (void*)BSEffectShaderPropertyFloatController_Create);
    NiStream_RegisterLoader("BSEffectShaderPropertyColorController", (void*)BSEffectShaderPropertyColorController_Create);
    NiStream_RegisterLoader("BSNiAlphaPropertyTestRefController", (void*)BSNiAlphaPropertyTestRefController_Create);
    NiStream_RegisterLoader("BSPSysSimpleColorModifier", (void*)BSPSysSimpleColorModifier_Create);
    NiStream_RegisterLoader("BSPSysLODModifier", (void*)BSPSysLODModifier_Create);
    NiStream_RegisterLoader("BSOrderedNode", (void*)BSOrderedNode_Create);
    // Last registration is the tail call; its return value is this function's result.
    return NiStream_RegisterLoader("BSLeafAnimNode", (void*)BSLeafAnimNode_Create_e8a90);
}

// sub_1414ebfa0  name: BSShaderManager::SetEmittanceRecurse  // src: LE_MAP (?SetEmittanceRecurse@BSShaderManager@@SAXPAVNiAVObject@@ABVNiColor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BSShaderManager::SetEmittanceRecurse(void* self__p, u64 value /* src: GUESS (medium) */) {
    SKD_FN(1414ebfa0);
    Opaque_1414ebfa0_self* self = (Opaque_1414ebfa0_self*)self__p;
    if (self != nullptr) {
        u64 copy = value;  // src: GUESS (medium) — passed by address to callee
        sub_1414ecf30(self, &copy);
    }
}

// sub_1414ec0a0  name: BSShaderManager::GetTexture  // src: COMMONLIB (CommonLibSSE-po3)
// static
unsigned long long BSShaderManager::GetTexture(char* sourceName /* src: GUESS (high) */, char flags /* src: GUESS (low) */, void* outHandle__p, char useAltDefault /* src: GUESS (medium) */) {
    SKD_FN(1414ec0a0);
    Struct_1414ec0a0_outHandle* outHandle /* src: GUESS (high) */ = (Struct_1414ec0a0_outHandle*)outHandle__p;
    NiSourceTexture* handle = 0;  // src: GUESS (medium)
    if (sourceName) {
        if (*sourceName == 8) {
            if (!strncmp(sourceName, Table_BSShaderManager_GetTexture, 4) || !strncmp(sourceName, Table_BSShaderManager_GetTexture_2, 4)) {
                NiSourceTexture* newHandle = g_pNiSourceTexture_12;  // src: GUESS (medium)
                NiSourceTexture* oldHandle = handle;  // src: GUESS (medium)
                if (oldHandle != (void*)newHandle) {
                    acq(newHandle);
                    handle = newHandle;
                    rel(oldHandle);
                }
            }
        } else if (flags) {
            // TLS-based path: per-thread slot supplies the search index
            BSTextureDB_Demand(sourceName, (long long*)&handle, flags, useAltDefault,
                               *(unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x9E0), 0, 0);
        } else {
            BSTextureDB_GetTexture_d6400(sourceName, &handle);
        }
    }
    if (!handle) {
        // Fallback: build a path from the name and use the default texture
        char Buffer[296];
        crt_sprintf_s_18990(Buffer, 0x104, str_TEXTUREERRORUnableToLoadFileS, sourceName);
        NiSourceTexture* prevHandle = handle;  // src: GUESS (medium)
        NiSourceTexture* fallbackHandle = useAltDefault ? g_pNiSourceTexture_9 : g_pNiSourceTexture_12;  // src: GUESS (medium)
        if (handle != fallbackHandle) {
            acq(fallbackHandle);
            handle = fallbackHandle;
            rel(prevHandle);
        }
    }
    Opaque_1414ec0a0_oldOut* oldOut = (Opaque_1414ec0a0_oldOut*)outHandle->texture;  // src: GUESS (medium)
    void* newOut = handle;  // src: GUESS (medium)
    if (oldOut != newOut) {
        acq(newOut);
        outHandle->texture = newOut;
        rel(oldOut);
    }
    rel(handle);
    return 0;
}

// sub_1414ec3b0  name: BSShaderManager::SetDirectionalAmbientColors  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSShaderManager::SetDirectionalAmbientColors: takes the six ambient colours (three pairs), the specular tint and the fresnel power; Sky::UpdateColors passes its own)
// sub_1414ec3b0: latches three 0x18-byte boxes {min xyz, max xyz} from a1 into globals
// (0x1433d3f10 / 3f28 / 3f40), derives their half-extents ((max-min)*0.5, stored as x[3] / y[3] /
// z[3] at 0x1420d6978 / 6984 / 6990), the centre = (offset + sum of (min+max)) / 6 (0x1420d699c..a4,
// w = 1.0) and then latches a2 (vec3 at 0x1420d69ac, flag "sum > 0" at 0x1420d69cc) and the scale
// max(a3, 1.0) at 0x1420d69b8. Returns the last dword read (a1[0x11]) like retail.
// static
unsigned BSShaderManager::SetDirectionalAmbientColors(const float* boxes /* src: GUESS (medium) */, const float* vec3 /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(1414ec3b0);
    // latch the raw boxes
    const Struct_1414ec3b0_raw* raw = (Struct_1414ec3b0_raw*)boxes;  // src: GUESS (medium) byte view for the raw dword/qword copies
    g_BSShaderManager_SetDirectionalAmbientColors_double = raw->unk00;
    g_BSShaderManager_SetDirectionalAmbientColors_int = raw->unk08;
    g_BSShaderManager_SetDirectionalAmbientColors_double_2 = *(const unsigned long long*)&raw->unk0C[0];
    g_BSShaderManager_SetDirectionalAmbientColors_int_2 = raw->unk14;

    float s0x = boxes[3] + boxes[0];  // src: GUESS (low) box0 min+max sum, x
    float s0y = boxes[4] + boxes[1];  // src: GUESS (low) box0 min+max sum, y
    float s0z = boxes[5] + boxes[2];  // src: GUESS (low) box0 min+max sum, z
    g_BSShaderManager_SetDirectionalAmbientColors_float = (boxes[3] - boxes[0]) * 0.5f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_4 = (boxes[4] - boxes[1]) * 0.5f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_7 = (boxes[5] - boxes[2]) * 0.5f;

    g_BSShaderManager_SetDirectionalAmbientColors_double_3 = raw->unk18;
    g_BSShaderManager_SetDirectionalAmbientColors_int_3 = raw->unk20;
    g_BSShaderManager_SetDirectionalAmbientColors_double_4 = *(const unsigned long long*)&raw->unk24[0];
    g_BSShaderManager_SetDirectionalAmbientColors_int_4 = raw->unk2C;

    float s1x = boxes[9] + boxes[6];  // src: GUESS (low) box1 min+max sum, x
    float s1y = boxes[10] + boxes[7];  // src: GUESS (low) box1 min+max sum, y
    float s1z = boxes[11] + boxes[8];  // src: GUESS (low) box1 min+max sum, z
    g_BSShaderManager_SetDirectionalAmbientColors_float_2 = (boxes[9] - boxes[6]) * 0.5f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_5 = (boxes[10] - boxes[7]) * 0.5f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_8 = (boxes[11] - boxes[8]) * 0.5f;

    g_BSShaderManager_SetDirectionalAmbientColors_double_5 = raw->unk30;
    g_BSShaderManager_SetDirectionalAmbientColors_int_5 = raw->unk38;
    g_BSShaderManager_SetDirectionalAmbientColors_double_6 = *(const unsigned long long*)&raw->unk3C[0];
    g_BSShaderManager_SetDirectionalAmbientColors_int_6 = raw->unk44;

    float cx = (NiColor_BLACK + s0x) + s1x;  // src: GUESS (low) running centre sum, x
    float s2x = boxes[12] + boxes[15];  // src: GUESS (low) box2 min+max sum, x
    cx = cx + s2x;
    float cy = (s0y + g_Moon_Update_float) + s1y;  // src: GUESS (low) running centre sum, y
    float s2y = boxes[13] + boxes[16];  // src: GUESS (low) box2 min+max sum, y
    cy = cy + s2y;
    float cz = (g_TESObjectLIGH_GenDynamic_float + s0z) + s1z;  // src: GUESS (low) running centre sum, z
    float s2z = boxes[14] + boxes[17];  // src: GUESS (low) box2 min+max sum, z
    cz = cz + s2z;

    g_BSShaderManager_SetDirectionalAmbientColors_float_6 = (boxes[16] - boxes[13]) * 0.5f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_13 = 0x3f800000u;
    g_BSShaderManager_SetDirectionalAmbientColors_float_3 = (boxes[15] - boxes[12]) * 0.5f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_10 = cx * 0.16666667f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_11 = cy * 0.16666667f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_12 = cz * 0.16666667f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_9 = (boxes[17] - boxes[14]) * 0.5f;

    g_BSGraphics_State_Reset_flag = ((vec3[1] + vec3[0]) + vec3[2]) > 0.0f;
    g_BSShaderManager_SetDirectionalAmbientColors_float_14 = vec3[0];
    g_BSShaderManager_SetDirectionalAmbientColors_float_15 = vec3[1];
    g_BSShaderManager_SetDirectionalAmbientColors_float_16 = vec3[2];
    if (scale > 1.0f)
        g_BSShaderManager_SetDirectionalAmbientColors_float_17 = scale;
    else
        g_BSShaderManager_SetDirectionalAmbientColors_float_17 = 1.0f;
    return raw->unk44;
}

// sub_1414eca90  name: BSShaderManager::ReloadShaders  // src: FO4_PDB (order: between 1414ec290 and 1414ecbb0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 111, here 87)
// static
__int64 BSShaderManager::ReloadShaders(unsigned char value /* src: GUESS (low) */) {
    SKD_FN(1414eca90);
    void** slot = (void**)((char*)g_RegisterStaticArrayInit_data);  // src: GUESS (medium) table cursor
    ptrdiff_t remaining = 0x12;  // src: GUESS (high) 18 entries per the header comment
    do {
        // empty slots are skipped
        if (*slot)
            (*(void (**)(void*, unsigned int))(*(char**)*slot + 0x48))(*slot, value);
        ++slot;
        --remaining;
    } while (remaining);
    return ImageSpaceManager_ReloadShaders(ImageSpaceManager_pInstance);
}

// sub_1414ecb20  name: BSShaderManager::SetLoadedRange  // src: LE_MAP (?SetLoadedRange@BSShaderManager@@SAXPAUtagRECT@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414ecb20 -- rect {l,t,r,b} ints -> centre/half-extent floats at DAT_1420d68e4..f0.
// static
unsigned BSShaderManager::SetLoadedRange(int* rect /* src: GUESS (medium) */) {
    SKD_FN(1414ecb20);
    int left = rect[0];  // src: GUESS (medium)
    int halfY = (rect[1] - rect[3]) / 2;  // src: GUESS (low)
    int halfX = (rect[2] - left) / 2;  // src: GUESS (low)
    float fhx = (float)halfX;  // src: GUESS (low)
    float fhy = (float)halfY;  // src: GUESS (low)
    g_BSShaderManager_SetLoadedRange_float = (float)left + fhx;
    g_BSShaderManager_SetLoadedRange_float_3 = fhx;
    g_BSShaderManager_SetLoadedRange_float_2 = (float)rect[3] + fhy;
    g_BSShaderManager_SetLoadedRange_float_4 = fhy;
    return (unsigned)halfX;
}

// sub_1414ecbb0  name: BSShaderManager::RecursiveSetForcedDarkness  // src: FO4_PDB (BSShaderManager::RecursiveSetForcedDarkness, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.846), agrees with candidate rank 1)
// sub_1414ecbb0: propagate float a2 into +0xFC of child at +0x128 (if type matches), then recurse over child array at +0x118.
// static
long long BSShaderManager::RecursiveSetForcedDarkness(NiAVObject* apObj /* src: FO4_PDB */ /* name src: FO4_PDB */, float afForcedDarkness /* name src: FO4_PDB */) {
    SKD_FN(1414ecbb0);
    Struct_1414ecbb0_self* self = (Struct_1414ecbb0_self*)apObj;  // src: GUESS (medium)
    Struct_1414ecbb0_child* child = (Struct_1414ecbb0_child*)(*(void* (**)(void*))((char*)(self->unk00)->unk38))(self);  // src: GUESS (medium)
    if (child) {
        Struct_1414ecbb0_linked* linked = child->linked;  // src: GUESS (medium)
        if (linked) {
            // Only write the value when the linked object is one of the two known types.
            if ((void*)(*(void* (**)(void*))((char*)(linked->vtbl)->unk10))(linked) == (void*)BSLightingShaderProperty_ms_RTTI || (void*)(*(void* (**)(void*))((char*)(linked->vtbl)->unk10))(linked) == (void*)BSGrassShaderProperty_ms_RTTI) {
                linked->afForcedDarkness = afForcedDarkness;
            }
        }
    }
    long long childCount = (long long)((NiAVObject*)self)->AsNode();  // src: GUESS (low)
    if (childCount) {
        unsigned int i = 0;  // src: GUESS (high)
        if ((unsigned short)i < self->childCount) {
            do {
                Opaque_1414ecbb0_childObj* childObj = (Opaque_1414ecbb0_childObj*)*(void**)((char*)self->children + i * 8);  // src: GUESS (medium)
                if (childObj)
                    BSShaderManager_RecursiveSetForcedDarkness((NiAVObject*)childObj, afForcedDarkness);
                childCount = self->childCount;
                i = (unsigned int)(i + 1);
            } while (i < (unsigned int)childCount);
        }
    }
    return childCount;  // src: GUESS (low)
}

// sub_1414ec290  name: BSShaderManager::SetRenderMode  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1414ec290: selects active table slot and updates cached entry pointers with slot-0 fallback
// static
void BSShaderManager::SetRenderMode(unsigned int idx /* src: GUESS (medium) table index */) {
    SKD_FN(1414ec290);
    g_BSShaderManager_SetRenderMode_int = idx;
    Opaque_1414ec290_pass1Entry* pass1Entry = (Opaque_1414ec290_pass1Entry*)(g_BSShaderManager_Initialize_data_2[idx]);  // src: GUESS (medium) entry from first table
    if (!pass1Entry)
        pass1Entry = (Opaque_1414ec290_pass1Entry*)(g_BSShaderManager_Initialize_data_2[0]);  // fall back to slot 0 when empty
    g_BSShaderManager_ptr = pass1Entry;

    Opaque_1414ec290_pass2Entry* pass2Entry = (Opaque_1414ec290_pass2Entry*)(BSShaderAccumulator_pFinishAccumulatingFunc[idx]);  // src: GUESS (medium) entry from second table
    if (!pass2Entry)
        pass2Entry = (Opaque_1414ec290_pass2Entry*)(BSShaderAccumulator_pFinishAccumulatingFunc[0]);  // fall back to slot 0 when empty
    g_BSShaderManager_ptr_2 = pass2Entry;
}

// sub_1414eb370  name: BSShaderManager::LoadTexture  // src: GUESS (confidence: medium) (callers pass a .dds path and a texture pointer; GetTexture result is stored there with counting)
// Refcounted smart-pointer swap: fetch new ref via sub_1414ec0a0, store into *slot, release old and temp.
void BSShaderManager::LoadTexture(void* slot__p) {
    SKD_FN(1414eb370);
    char* manager /* src: GUESS (low) */ = (char*)this;
    Struct_1414eb370_slot* slot /* src: GUESS (medium) */ = (Struct_1414eb370_slot*)slot__p;
    TmpRef g;  // src: GUESS (medium) temp holding the fetched ref
    g.p = nullptr;
    BSShaderManager_GetTexture(manager, 1, &g.p, 0);
    RefObj_1414eb370* cur = (RefObj_1414eb370*)slot->texture;  // src: GUESS (medium) current ref held in the slot
    if (cur != g.p) {
        if (g.p)
            _InterlockedIncrement(&g.p->rc);
        slot->texture = g.p;
        if (cur) {
            // Release the previous ref; free via vtable slot 1 when count hits zero.
            if (_InterlockedExchangeAdd(&cur->rc, -1) == 1)
                ((NiRefObject*)cur)->DeleteThis();
        }
    }
}

// sub_1414ebf00  name: BSShaderManager::SetInterior  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSShaderManager::SetInterior: stores the flag and chooses a distance and its square by it; TES::LoadInterior calls it with true, the map menu with whether there is an interior cell)
// sub_1414ebf00 -- store flag, pick one of two float constants, store it and its square.
// static
void BSShaderManager::SetInterior(char flag /* src: GUESS (medium) */) {
    SKD_FN(1414ebf00);
    g_BSShaderManager_SetInterior_flag = flag;
    float value = flag ? fInteriorShadowDistance_Display : fShadowDistance_Display;  // src: GUESS (medium) -- chosen constant
    g_BSShaderManager_Initialize_float_5 = value;
    BSShadowLight_fFadeDistanceSquared = value * value;
}

// sub_1414ec000  name: BSShaderManager::SetShadowSceneNode  // src: FO4_PDB (BSShaderManager::SetShadowSceneNode; confidence: high; stands at the same place in 2 paired functions; size 1.0)
unsigned long long BSShaderManager::SetShadowSceneNode(char* b) {
    SKD_FN(1414ec000);
    char* a = (char*)this;
    *(char**)(DAT_1420d68b0 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a))))) * 8) = b;
    return (unsigned long long)((int)((unsigned int)(unsigned long long)(a)));
}
