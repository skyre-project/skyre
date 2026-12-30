// TESObjectLAND: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND.h
#include "types/bhkWorldObject.h"
#include "types/TESGrass.h"
#include "types/TESModel.h"
#include "types/BSMultiBoundAABB.h"
#include "types/BSMultiBound.h"
#include <float.h>
#include "ref_release.h"
#include "types/MemoryManager.h"
#include "types/ShadowSceneNode.h"
#include "types/BSShaderProperty.h"
#include "types/BSLightingShaderMaterialLandscape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/BSGeometry.h"
#include "types/bhkWorld.h"
#include "types/TESLandTexture.h"
#include "types/NiAVObject.h"
#include "types/BGSTerrainManager.h"
#include "types/BGSTerrainChunk.h"
#include "types/NiShadeProperty.h"
#include "types/BSMultiBoundShape.h"
#include "types/BGSTerrainNode.h"
#include "types/LandTextureLayerData.h"
#include "types/CellMopp.h"
#include "types/NiRefObject.h"
#include "types/TESObjectLAND.h"
#include "types/TESForm.h"
#include "types/QueuedFile.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectCELL.h"
#include "mem_tag_scope_alloc_free.h"
#include "types/NiObject.h"
#include "types/BSMultiBoundNode.h"
#include "types/NiNode.h"
#include <string.h>
#include <windows.h>
#include <xmmintrin.h>
#include "types/BGSTextureSet.h"
#include "types/NiSourceTexture.h"
#include "types/BSLightingShaderProperty.h"
#include "types/BSTriShape.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_vertexNormal_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_vertexNormal_base_h {
    unsigned char _pad_0[0x3AD4];
    unsigned char unk3AD4[0x8];  // 3AD4
};
}

namespace {
// Struct_1402a9170_loadedData_h: the fields this code uses; src: SHAPE (2 accesses, used as LandTextureLayerData by the code it comes from or goes to, field names from there)
struct Struct_1402a9170_loadedData_h {
    unsigned char _pad_0[0x4890];
    unsigned char quadDefaultTextures[0x20];        // 4890
    unsigned char layerTextures[0x8];         // 48B0  src: GUESS (medium)
};
}

namespace {
// Struct_1402a9170_d40_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a9170_d40_h {
    unsigned char _pad_0[0x4890];
    unsigned char baseTextures[0x8];  // 4890  src: GUESS (medium)
};
}

namespace {
// Struct_Sec_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Sec_this {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_put_put: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_put_put {
    unsigned char _pad_0[0x128];
    char* unk128;  // 128
};
}

namespace {
// Struct_vertexNormal_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_vertexNormal_base_el {
    unsigned char unk00[0x3];  // 00
};
}

namespace {
// Struct_1402a9170_v88: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402a9170_v88 {
    unsigned char _pad_0[0x4];
    unsigned char quadrant;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1402a9170_v89: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402a9170_v89 {
    unsigned char _pad_0[0x4];
    unsigned char quadrant;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_TESObjectLAND_loadedData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESObjectLAND_loadedData_el {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x464];  // 20
};
}

namespace {
// Struct_1402a9170_d40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a9170_d40_b {
    unsigned char _pad_0[0x2];
    unsigned char normalZ;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_1402a9170_loadedData: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1402a9170_loadedData {
    unsigned char _pad_0[0x2D48];
    unsigned char red;              // 2D48  src: GUESS (medium)
    unsigned char green;              // 2D49  src: GUESS (medium)
    unsigned char blue;              // 2D4A  src: GUESS (medium)
};
}

namespace {
// Struct_1402b3380_loadedData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b3380_loadedData {
    unsigned char _pad_0[0x4890];
    char* baseTextures;  // 4890  src: GUESS (medium)
};
}

namespace {
// Struct_1402b3380_g_tes: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b3380_g_tes {
    unsigned char _pad_0[0x36];
    unsigned char unk36;  // 36
};
}

namespace {
// Struct_1402afb20_records_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402afb20_records_el {
    unsigned char unk00[0x50];  // 00
};
static_assert(sizeof(Struct_1402afb20_records_el) == 0x50, "Struct_1402afb20_records_el layout");
}

namespace {
// Struct_1402a8ff0_cutoff_e: the fields this code uses; src: SHAPE (14 accesses, class not known)
struct Struct_1402a8ff0_cutoff_e {
    unsigned char _pad_0[0x28];
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
};
static_assert(sizeof(Struct_1402a8ff0_cutoff_e) == 0x4C, "Struct_1402a8ff0_cutoff_e layout");
}

namespace {
// Struct_1402a8ff0_fillLayer_e: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1402a8ff0_fillLayer_e {
    unsigned char _pad_0[0x8];
    unsigned int formID;                 // 08  src: GUESS (medium)
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
};
static_assert(sizeof(Struct_1402a8ff0_fillLayer_e) == 0x24, "Struct_1402a8ff0_fillLayer_e layout");
}

namespace {
// Struct_1402a8ff0_fillLayer_parentCell: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a8ff0_fillLayer_parentCell {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_1402a8ff0_fillLayer_parentCell) == 0x28, "Struct_1402a8ff0_fillLayer_parentCell layout");
}

namespace {
// Struct_1402a8ff0_put_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a8ff0_put_obj {
    unsigned char _pad_0[0x108];
    float unk108;  // 108
};
static_assert(sizeof(Struct_1402a8ff0_put_obj) == 0x10C, "Struct_1402a8ff0_put_obj layout");
}

namespace {
// Struct_1402a9170_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a9170_entry {
    unsigned char _pad_0[0x4];
    unsigned int percent;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a9170_entry) == 0x8, "Struct_1402a9170_entry layout");
}

namespace {
// Struct_1402a9170_d40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a9170_d40 {
    unsigned char _pad_0[0x4888];
    unsigned int minHeight;               // 4888  src: GUESS (medium)
    unsigned int maxHeight;               // 488C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a9170_d40) == 0x4890, "Struct_1402a9170_d40 layout");
}

namespace {
// Struct_1402a9170_p40: the part of an object this function uses; src: SHAPE (a view, used as LandTextureLayerData by the code it comes from or goes to, field names from there)
struct Struct_1402a9170_p40 {
    unsigned char _pad_0[0x4888];
    float minHeight;                      // 4888
    float maxHeight;                      // 488C
    unsigned char _pad_4890[0x130];
    float baseHeight;  // 49C0
};
static_assert(sizeof(Struct_1402a9170_p40) == 0x49C4, "Struct_1402a9170_p40 layout");
}

namespace {
// Struct_1402a9170_cur40_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a9170_cur40_2 {
    unsigned char _pad_0[0x20];
    unsigned char heights[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a9170_cur40_2) == 0x28, "Struct_1402a9170_cur40_2 layout");
}

namespace {
struct Struct_1402ad340_entryObject;
}
namespace {
// Struct_1402ad340_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ad340_unk00 {
    unsigned char _pad_0[0x128];
    Struct_1402ad340_entryObject* shaderProperty;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ad340_unk00) == 0x130, "Struct_1402ad340_unk00 layout");
}

namespace {
// Struct_1402af630_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402af630_out {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    unsigned int unk08;                 // 08
};
static_assert(sizeof(Struct_1402af630_out) == 0xC, "Struct_1402af630_out layout");
}

namespace {
// Struct_1402b04b0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b04b0_data {
    unsigned char _pad_0[0x20];
    float heights;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b04b0_data) == 0x24, "Struct_1402b04b0_data layout");
}

namespace {
// Struct_1402b0850_ld: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b0850_ld {
    unsigned char _pad_0[0x4888];
    float minHeight;                      // 4888  src: GUESS (medium)
    float maxHeight;                      // 488C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b0850_ld) == 0x4890, "Struct_1402b0850_ld layout");
}

namespace {
// Struct_1402b09c0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b09c0_src {
    unsigned char _pad_0[0x18];
    unsigned int quadrant;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x20];
    unsigned int vertexIndex;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_1402b09c0_src) == 0x40, "Struct_1402b09c0_src layout");
}

namespace {
// Struct_1402b0f50_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b0f50_buf {
    unsigned char _pad_0[0x18];
    unsigned int quadrant;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b0f50_buf) == 0x1C, "Struct_1402b0f50_buf layout");
}

namespace {
// Struct_1402b1000_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b1000_query {
    unsigned char _pad_0[0x18];
    int block;                          // 18  // src: FO4_PDB (confidence: high) (COORD_DATA::iBlock)
    float triangleU;                        // 1C  src: GUESS (medium)
    float triangleV;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x18];
    int vertidx;                        // 3C  // src: FO4_PDB (confidence: high) (COORD_DATA::iVertidx)
    int firstVertex;                          // 40  src: GUESS (medium)
    int secondVertex;                          // 44  src: GUESS (medium)
    int thirdVertex;                          // 48  src: GUESS (medium)
    unsigned char isUpperTriangle;                // 4C  src: GUESS (low)
    unsigned char isDiagonalFlipped;                // 4D  src: GUESS (low)
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_1402b1000_query) == 0x50, "Struct_1402b1000_query layout");
}

namespace {
// Struct_1402b2c60_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b2c60_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402b2c60_vtbl) == 0x10, "Struct_1402b2c60_vtbl layout");
}

namespace {
// Struct_1402b3380_shaderProp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b3380_shaderProp {
    unsigned char _pad_0[0x108];
    unsigned int landBlendFade;  // 108  src: GUESS (low) (field of BSLightingShaderProperty)
};
static_assert(sizeof(Struct_1402b3380_shaderProp) == 0x10C, "Struct_1402b3380_shaderProp layout");
}

// LandTextureLayerData in sub_1402a9170: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1402aec40_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aec40_child {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402aec40_child) == 0x38, "Struct_1402aec40_child layout");
}

// Opaque_1401e51a0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e51a0_unused;

namespace {
struct Struct_1402b2c60_prop;
}

// Opaque_1402a9170_v78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a9170_v78;

// Opaque_1402ae650_subNode: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1402afb20_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402afb20_list;

// Opaque_1402afb20_list0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402afb20_list0;

namespace {
// Struct_1402aae40_texelRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aae40_texelRec {
    unsigned char _pad_0[0x1230];
    unsigned char unk1230;              // 1230
    unsigned char unk1231;              // 1231
    unsigned char unk1232;              // 1232
    unsigned char unk1233;              // 1233
    unsigned char unk1234;              // 1234
    unsigned char _pad_1235[0x3];
};
static_assert(sizeof(Struct_1402aae40_texelRec) == 0x1238, "Struct_1402aae40_texelRec layout");
}

namespace {
// Struct_1402aaf70_alphaByte: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402aaf70_alphaByte {
    unsigned char opacity;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1402aaf70_alphaByte) == 0x8, "Struct_1402aaf70_alphaByte layout");
}

namespace {
// Struct_1402ad340_entryObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ad340_entryObject {
    unsigned char _pad_0[0x108];
    float fadeAmount;  // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1402ad340_entryObject) == 0x110, "Struct_1402ad340_entryObject layout");
}

namespace {
struct Struct_1402ae650_boundObj;
}

namespace {
// Struct_1402b2c60_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b2c60_geom {
    unsigned char _pad_0[0x128];
    Struct_1402b2c60_prop* unk128;  // 128
};
static_assert(sizeof(Struct_1402b2c60_geom) == 0x130, "Struct_1402b2c60_geom layout");
}

namespace {
// Struct_1402b2c60_prop: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b2c60_prop {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_1402b2c60_prop) == 0x80, "Struct_1402b2c60_prop layout");
}

namespace {
// Struct_1402b3380_descSharedSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b3380_descSharedSlot {
    void* noiseTexture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b3380_descSharedSlot) == 0x8, "Struct_1402b3380_descSharedSlot layout");
}

// TESLandTexture in sub_1402b3380: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1402ad340_quad: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ad340_quad {
    unsigned char _pad_0[0x118];
    void* entryTable;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402ad340_quad) == 0x128, "Struct_1402ad340_quad layout");
}

namespace {
// Struct_1402b2c60_mat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b2c60_mat {
    unsigned char _pad_0[0xF8];
    void* unkF8;                        // F8
    void* unk100;                       // 100
    float unk108;                       // 108
};
static_assert(sizeof(Struct_1402b2c60_mat) == 0x110, "Struct_1402b2c60_mat layout");
}

namespace {
// Struct_1402ae650_boundObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ae650_boundObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x24];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_1402ae650_boundObj) == 0x38, "Struct_1402ae650_boundObj layout");
}
extern "C" void TESForm_ctor(void*);  // 1401e3020
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" void TESChildCell_dtor_b6020(void*);  // 1402b6020
extern "C" void ReleaseRefCountedPtr_b2a00(void*);  // 1401b2a00
extern "C" void TESObjectLAND_LoadedLandData_InitSDM();  // 1402b3ce0
extern "C" char vtbl_141820c00[];
extern "C" char vtbl_141820de0[];
extern "C" char DAT_1431dee78;
extern "C" int DAT_1431dee7c;
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }
namespace {
struct FormBase {
    char d[0x20];
    FormBase() { TESForm_ctor(this); }
    ~FormBase() { TESForm_dtor_e3350((TESForm*)this); }
};
struct Sec {
    void* vt;
    char pad[0x10];
    Sec() {
        ((Struct_Sec_this*)this)[-1].vtbl = vtbl_141820c00;
        vt = vtbl_141820de0;
    }
    ~Sec() { TESChildCell_dtor_b6020(this); }
};
struct M38 {
    long long p;
    M38() : p(0) {}
    ~M38() { ReleaseRefCountedPtr_b2a00(this); }
};
struct Land : FormBase {
    Sec sec;
    M38 m38;
    long long f40;
    Land() {
        // one-time init guard for the shared static data
        if (TESObjectLAND_bStaticsDefined == 0) {
            TESObjectLAND_LoadedLandData_InitSDM();
            TESObjectLAND_bStaticsDefined = 1;
        }
        ((TESObjectLAND*)this)->data.flags = 0;
        ((TESObjectLAND*)this)->parentCell = nullptr;
        ((TESObjectLAND*)this)->formType = 0x48;
        f40 = 0;
        TESObjectLAND_iLANDsinuse = TESObjectLAND_iLANDsinuse + 1;
    }
};
}
extern "C" void* RTDynamicCast_a97da(void* obj, long zero, void* from_td, void* to_td, int flag);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4ce8[];
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned char boot_tls5d9;
extern "C" __declspec(thread) unsigned char boot_tls5da;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e2358[];
extern "C" void* DAT_1431def00;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool TESFile_GetActive(char* a);  // 1401ce5b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned int TESForm_SetInitialized(char* a, unsigned char b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" long long* IntrusivePtr_Assign(long long* self, long long* p);  // 1402b60c0
extern "C" void TESLandTexture_QueueTexture(void* self, unsigned int id, void* a3);  // 1402b6f70
struct MemoryManager;
extern "C" bool TESObjectCELL_GetLoadingTempData();  // 1402c5ec0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" QueuedFile* QueuedFile_ctor(char* self, unsigned char prio, void* arg);  // 140fc7900
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long sz, unsigned long long al) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, sz, al);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

// retail: p = sub_14010b9f0(0x38); if (p) p = sub_140fc7900(p, 5, 0);  (the result may be null)
inline void* newQueuedTexObj() {
    void* p = MemoryManager_Allocate_0b9f0(0x38);
    if (p) p = QueuedFile_ctor((char*)p, 5, 0);
    return p;
}

struct VhgtData {
    float offset;
    signed char deltas[1089];
    char pad[3];
};

}
extern "C" unsigned TESForm_SetAltered(TESForm* form, bool set);  // 1401e60d0
extern "C" int DAT_142078250;
extern "C" bool TESForm_FormIDMatchesWithoutIndex(char* a, char* b);  // 1401e6bb0
namespace {
inline void put(NiNode* quad /* src: GUESS (medium) */, float v) {
    if (quad && quad->children.freeIdx) {
        char** t = (char**)quad->children.data;
        if (*t) {
            Struct_1402a8ff0_put_obj* obj = (Struct_1402a8ff0_put_obj*)((Struct_put_put*)(*t))->unk128;  // src: GUESS (low)
            if (obj) obj->unk108 = v;
        }
    }
}
}
extern "C" char DAT_14219e5f6;
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
namespace {
struct TagScope_1402ad4b0 {
    unsigned old;
    __forceinline TagScope_1402ad4b0(unsigned tag) noexcept : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402ad4b0() noexcept {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void TESObjectLAND_LoadedLandData_Release(void*);  // 1402b4ad0
extern "C" unsigned int DAT_1417ed6a8;
extern "C" unsigned int DAT_1417f4248;
extern "C" float DAT_14207b958;
extern "C" unsigned int DAT_1431def28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char* ExtraDataList_GetCellHfCollision(void* self);  // 14016f330
extern "C" float TESObjectLAND_GetWorldCellX(TESObjectLAND* self);  // 1402ad160
extern "C" float TESObjectLAND_GetWorldCellY(TESObjectLAND* self);  // 1402ad1c0
extern "C" BSTriShape* TESObjectLAND_CreateGeometry(void* self, unsigned int idx);  // 1402b4f70
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" unsigned char TESObjectCELL_GetHideLand(TESObjectCELL* self, unsigned int bitIndex);  // 1402bf880
extern "C" void CellMopp_Create(CellMopp* self, void* param);  // 1403fa6a0
extern "C" unsigned int sub_1403fadb0(char* self);
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" unsigned int DAT_14369a278;
extern "C" ShadowSceneNode* DAT_1420d68b0;
struct ShadowSceneNode;
namespace {
struct TagScope_1402aec40 {
    unsigned int* slot;
    unsigned int old;
    TagScope_1402aec40(unsigned int* s) : slot(s), old(*s) { *s = 0x6C; }
    ~TagScope_1402aec40() { *slot = old; }
};
}
extern "C" unsigned int TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned int TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" char* TESLandTexture_GetGrassList(char* a);  // 1402b6f90
extern "C" float DAT_14207b8b0;
extern "C" int DAT_14207b898;
extern "C" float DAT_14207ac88;
struct TESWorldSpace;
namespace {
typedef float (*FloatFn)(char*);
typedef unsigned char (*ByteFn)(char*);

__forceinline void fillLayer(char* eArg /* src: GUESS (high) */, char* objArg /* src: GUESS (high) */, unsigned char& weightByte /* src: GUESS (medium) */) {
    Struct_1402a8ff0_fillLayer_e* e = (Struct_1402a8ff0_fillLayer_e*)eArg;
    TESObjectLAND* obj = (TESObjectLAND*)objArg;
    memset(e, 0, 0x50);
    *(void**)e = ((void* (*)(char*))(*(const TESModel_vtbl**)((char*)&obj->parentCell))->GetModel)((char*)&obj->parentCell);  // class: GUESS (confidence: low) (read, not recorded)
    e->formID = obj->formID;
    e->unk18 = fWaveOffsetRange_Grass;
    char* vt = *(char**)obj;
    e->unk1C = ((FloatFn)((const TESGrass_vtbl*)vt)->GetWavePeriod)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    e->unk14 = ((FloatFn)((const TESGrass_vtbl*)vt)->GetColorRange)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    e->unk0C = ((FloatFn)((const TESGrass_vtbl*)vt)->GetPositionRange)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    e->unk10 = ((FloatFn)((const TESGrass_vtbl*)vt)->GetHeightRange)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    e->unk20 = ((ByteFn)((const TESGrass_vtbl*)vt)->GetVertexLighting)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    e->unk22 = ((ByteFn)((const TESGrass_vtbl*)vt)->GetFitToSlope)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    e->unk21 = ((ByteFn)((const TESGrass_vtbl*)vt)->GetUniformScaling)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    vt = *(char**)obj;
    weightByte = ((ByteFn)((const TESGrass_vtbl*)vt)->GetDensity)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void cutoff(char* eArg /* src: GUESS (high) */, float v7 /* src: GUESS (medium) */) {
    Struct_1402a8ff0_cutoff_e* e = (Struct_1402a8ff0_cutoff_e*)eArg;
    float sum = e->unk28;  // src: GUESS (medium) running sum of the 9 neighbour weights
    sum = sum + e->unk2C;
    sum = sum + e->unk30;
    sum = sum + e->unk34;
    sum = sum + e->unk38;
    sum = sum + e->unk3C;
    sum = sum + e->unk40;
    sum = sum + e->unk44;
    sum = sum + e->unk48;
    if (!(sum * 0.11111111f >= v7)) {
        *(long long*)&e->unk28 = 0;
        *(long long*)&e->unk30 = 0;
        *(long long*)&e->unk38 = 0;
        *(long long*)&e->unk40 = 0;
        *(unsigned*)&e->unk48 = 0;
    }
}
}
extern "C" float TESWorldSpace_GetDefaultLandHeight(TESWorldSpace* self);  // 14030de30
namespace {
struct TriInfo {
    char pad0[0x18];
    int row;                            // +0x18  // src: GUESS (medium) grid row of the triangle
    float fx;                           // +0x1c  // src: GUESS (medium) fractional x inside the cell
    float fy;                           // +0x20  // src: GUESS (medium) fractional y inside the cell
    char pad24[0xc];
    void* p30 = nullptr;
    int i38 = 0;
    int pad3c;
    int idx[3];                         // +0x40  // src: GUESS (medium) vertex indices of the triangle
    bool upper;                         // +0x4c  // src: GUESS (medium) upper/lower triangle of the cell
    bool flip;                          // +0x4d  // src: GUESS (medium) diagonal orientation
};
}
extern "C" bool TESObjectLAND_GetCoordData_aeef0(void*, TriInfo*, void*, void*);  // 1402aeef0
extern "C" void TESObjectLAND_GetVertex(TESObjectLAND* self, int a, int b, float* out);  // 1402b3870
namespace {
struct OutSlot {
    unsigned long long q;
    float f;
    unsigned pad;
};
}
extern "C" float DAT_141820e38;
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" float crt_fmodf(float a, float b);  // 1415a988e
extern "C" char DAT_1420ceed0[];
namespace {
struct V3 {
    float x, y, z;
};

__forceinline float sqrtss(float v) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)));
}

// Unit vector from the signed-byte normal at vertex `idx` of quadrant `q` (table at base + 0x3ad4).
__forceinline V3 vertexNormal(char* base, long long q, long long idx) {
    long long i = 0x121 * q + idx;
    const signed char* p = (const signed char*)&((Struct_vertexNormal_base_el*)((Struct_vertexNormal_base_h*)base)->unk3AD4)[i];
    float c0 = p[0];
    float c1 = p[1];
    float c2 = p[2];
    float nx = c0 * 0.0078740157f;
    float ny = c1 * 0.0078740157f;
    float nz = c2 * 0.0078740157f;
    float len = sqrtss((((c1 * c1) + (c0 * c0)) + (c2 * c2)) * 0.000062000123f);
    V3 r;
    if (len > 0.000001f) {
        float inv = 1.0f / len;
        r.x = inv * nx;
        r.y = ny * inv;
        r.z = nz * inv;
    } else {
        r.x = 0.0f;
        r.y = 0.0f;
        r.z = 0.0f;
    }
    return r;
}

__forceinline int originX(char* landArg /* src: GUESS (medium) */) {
    TESObjectLAND* land = (TESObjectLAND*)landArg;
    LandTextureLayerData* t = (LandTextureLayerData*)land->loadedData;
    if (t)
        return t->cellX;
    char* p = (char*)land->parentCell;
    return p ? (int)TESObjectCELL_GetDataX(p) : 0;
}

__forceinline int originY(char* landArg /* src: GUESS (medium) */) {
    TESObjectLAND* land = (TESObjectLAND*)landArg;
    LandTextureLayerData* t = (LandTextureLayerData*)land->loadedData;
    if (t)
        return t->cellY;
    char* p = (char*)land->parentCell;
    return p ? (int)TESObjectCELL_GetDataY(p) : 0;
}
}
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void* TESWorldSpace_GetTerrainManager(char* p);  // 14030db20
extern "C" unsigned int sub_1405166e0(char* a);
extern "C" void* sub_140511890();
extern "C" char* DAT_1432303b8;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" NiSourceTexture* DAT_143336448;
extern "C" __m128 DAT_1420ceee0;
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
extern "C" char* BSLightingShaderMaterialLandscape_Ctor(char* self);  // 141527270
extern "C" void BSShaderProperty_SetMaterial(char* self, char* a, bool force);  // 1414e8000
extern "C" unsigned char TESLandTexture_HasShaderTextureIndex(char* a);  // 1402b7300
extern "C" unsigned char TESLandTexture_GetSpecularExponent(char* a);  // 1402b72e0
extern "C" char* BGSTextureSet_GetAsShaderTextureSet(BGSTextureSet* self);  // 14032d700
extern "C" void BSShaderProperty_SetTextureSlot(char* self, unsigned int slotIndex, char* a3, float weight, unsigned char a5);  // 141519810
extern "C" unsigned long long BSShaderProperty_SetFlags(char* self, char bit, char on);  // 1414e7ef0
extern "C" void BSLightingShaderMaterialLandscape_dtor_273e0(char* self);  // 1415273e0
extern "C" float DAT_141b5be98;
extern "C" char DAT_14207b988;
extern "C" char DAT_14207b840;
extern "C" char DAT_14207b970;
extern "C" float DAT_1431deec0[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141820c00[];
extern "C" char DAT_141820de0[];
extern "C" char DAT_141820bc8[];
namespace {
struct TagScope_1402b62c0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1402b62c0(unsigned* slotPtr /* src: GUESS (medium) */, unsigned newValue /* src: GUESS (medium) */)
        : slot(slotPtr), old(*slotPtr) { *slotPtr = newValue; }
    ~TagScope_1402b62c0() { *slot = old; }
};
}
extern "C" void TESObjectLAND_RemoveTextureFromArrays(unsigned char a2, unsigned short a3, void* p);  // 1402b5d50
extern "C" float TESObjectLAND_GetTextureUsePercent(void* self, unsigned int kind, unsigned int slot);  // 1402ac1d0
namespace {
enum { kQuarters = 4,
       kLayers = 6,
       kPoints = 17 * 17 };
struct LoadedLand {  // LandTextureLayerData  src: SHAPE (the parts used here)
    unsigned char _pad_0[0x1230];
    unsigned char opacity[kQuarters][kPoints][kLayers];  // 1230 src: GUESS (high)
    unsigned char _pad_2D48[0x1B68];
    void* layerTextures[kQuarters][kLayers];  // 48B0  src: GUESS (medium)
};
static_assert(offsetof(LoadedLand, layerTextures) == 0x48B0, "LandTextureLayerData layout");
}
namespace {
// Struct_1402af440_outRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402af440_outRecord {
    float deltaX;                        // 00  src: GUESS (low)
    float deltaY;                        // 04  src: GUESS (medium)
    float offsetX;                        // 08  src: GUESS (medium)
    float offsetY;                        // 0C  src: GUESS (medium)
    int gridX;                          // 10  src: GUESS (low)
    int gridY;                          // 14  src: GUESS (low)
    int quadIndex;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x10];
    int cellX;                          // 2C  src: GUESS (low)
    float posX;                        // 30  src: GUESS (low)
    float posY;                        // 34  src: GUESS (low)
    int recordTail;                          // 38  src: GUESS (low)
    int vertidx;                        // 3C  // src: FO4_PDB (confidence: medium) (COORD_DATA::iVertidx)
};
static_assert(sizeof(Struct_1402af440_outRecord) == 0x40, "Struct_1402af440_outRecord layout");
}
extern "C" void TESObjectLAND_GetVertexLocation(TESObjectLAND* self, int flagBits, int index, int* overrideA, int* overrideB, void* out);  // 1402af630
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660

// sub_1402a8ff0  name: TESObjectLAND::TESObjectLAND  // src: LE_MAP (??0TESObjectLAND@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402a8ff0 -- TESObjectLAND ctor
void* TESObjectLAND::Construct() {
    SKD_FN(1402a8ff0);
    __assume(this != 0);
    // construct the Land object in place at this
    return new (Tag(), (void*)this) Land();
}

// sub_1402a9130  name: TESObjectLAND::CreateDuplicateForm  // src: COMMONLIB (vtable slot 0x9: TESForm* CreateDuplicateForm(bool a_createEditorID, NiTPointerMap<TESForm*, TESForm*>* a_copyMap) override)
// sub_1402a9130: returns dynamic_cast<TESObjectLAND*>(sub_1401e51a0((TESForm*)a1, 0, a3)) via retail RTTI helper.
TESForm* TESObjectLAND::CreateDuplicateForm(bool unusedArg /* src: GUESS (high) */, void* copyMap /* src: GUESS (high) */) {
    SKD_FN(1402a9130);
    TESForm* dupForm = this->TESForm::CreateDuplicateForm_1401e51a0(0, copyMap);  // src: GUESS (high)
    // Dynamic cast of the duplicate to TESObjectLAND via the retail RTTI helper.
    return (TESForm*)(RTDynamicCast_a97da(dupForm, 0, TESForm_TypeDescriptor, TESObjectLAND_TypeDescriptor, 0));
}

// sub_1402a9170  name: TESObjectLAND::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402a9170 -- TESObjectLAND::Load: parse the LAND record sub-records (DATA flags, VHGT heights, VNML normals, VCLR colours,
// BTXT/ATXT/VTXT texture layers, MPCD cached data) into the loaded-data block at land+0x40. Based on the earlier one-shot
// draft, re-verified against the asm: alloc tag 0x6c held, TLS bytes +0x5d9 (read) / +0x5da (set) are boot_tls5d9 / boot_tls5da.
bool TESObjectLAND::Load(TESFile* mod) {
    SKD_FN(1402a9170);
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x6C;

    if ((unsigned char)mod->GetTESForm() != 0x48) {
        core1_tlsAllocTag = oldTag;
        return false;
    }

    TESForm_LoadForm((char*)this, (char*)mod);
    int textureLayer = -1;
    int quadrant = -1;
    unsigned char v9 = boot_tls5d9;
    bool hasLandscape = false;
    if ((TESFile_GetActive((char*)mod) || TESObjectCELL_GetLoadingTempData() || v9 != 0) && (*(unsigned int*)((char*)this + offsetof(TESObjectLAND, data.flags)) & 0x400) == 0) {
        hasLandscape = true;
        this->CreateLandscape();
    }

    bool needsAdjust = false;

    VhgtData vhgt;
    float unpHeights[1089];
    unsigned char vclr[3267];
    unsigned char vnml[3267];

    do {
        unsigned chunkType = mod->GetCurrentSubRecordType();
        if ((int)chunkType > 0x54474856) {
            if (chunkType == 0x54585441) {  // ATXT
                if (hasLandscape) {
                    unsigned long long layerRecord = 0;
                    mod->ReadData(&layerRecord, 8u);
                    if (*(unsigned char*)&mod->isBigEndian) {
                        *(unsigned*)&layerRecord = _byteswap_ulong(*(unsigned*)&layerRecord);
                        *((unsigned short*)&layerRecord + 3) = _rotr16(*((unsigned short*)&layerRecord + 3), 8);
                    }
                    if (*((unsigned short*)&layerRecord + 3) > 5u) {
                        *((unsigned short*)&layerRecord + 3) = 5;
                        needsAdjust = true;
                    }
                    TESLandTexture* landTexture;
                    if ((unsigned)layerRecord != 0) {
                        TESForm_AddCompileIndex((unsigned*)&layerRecord, mod);
                        TESForm* layerForm = TESForm_GetFormByNumericID(layerRecord);
                        landTexture = (TESLandTexture*)RTDynamicCast_a97da(layerForm, 0, desc_1420db9f8, desc_1420e2358, 0);
                        if (!landTexture) {
                            needsAdjust = true;
                        }
                    } else {
                        landTexture = (TESLandTexture*)pDefText;
                    }
                    unsigned char quad = ((Struct_1402a9170_v88*)(&layerRecord))->quadrant;
                    unsigned short layer = *((unsigned short*)&layerRecord + 3);
                    ((void**)((Struct_1402a9170_loadedData_h*)this->loadedData)->layerTextures)[(layer + 6ULL * quad)] = landTexture;
                    if (landTexture) {
                        QueuedFile* layerQueue = this->queuedTextures;
                        if (!layerQueue) {
                            void* q = newQueuedTexObj();
                            IntrusivePtr_Assign((long long*)&this->queuedTextures, (long long*)q);
                            layerQueue = this->queuedTextures;
                        }
                        TESLandTexture_QueueTexture(landTexture, 5, layerQueue);
                    }
                    quadrant = ((Struct_1402a9170_v88*)(&layerRecord))->quadrant;
                    textureLayer = *((unsigned short*)&layerRecord + 3);
                }
            } else if (chunkType == 0x54585442) {  // BTXT
                if (hasLandscape) {
                    unsigned long long baseRecord = 0;
                    mod->ReadData(&baseRecord, 8u);
                    if (*(unsigned char*)&mod->isBigEndian) {
                        *(unsigned*)&baseRecord = _byteswap_ulong(*(unsigned*)&baseRecord);
                        *((unsigned short*)&baseRecord + 3) = _rotr16(*((unsigned short*)&baseRecord + 3), 8);
                    }
                    TESForm_AddCompileIndex((unsigned*)&baseRecord, mod);
                    TESForm* baseForm = TESForm_GetFormByNumericID(baseRecord);
                    Opaque_1402a9170_v78* baseTexture = (Opaque_1402a9170_v78*)RTDynamicCast_a97da(baseForm, 0, desc_1420db9f8, desc_1420e2358, 0);
                    unsigned char quad = ((Struct_1402a9170_v89*)(&baseRecord))->quadrant;
                    ((void**)((Struct_1402a9170_loadedData_h*)this->loadedData)->quadDefaultTextures)[quad] = baseTexture;
                    char* loadedBlock = ((char*)this->loadedData);
                    if (((void**)((Struct_1402a9170_d40_h*)loadedBlock)->baseTextures)[quad]) {
                        QueuedFile* baseQueue = this->queuedTextures;
                        if (!baseQueue) {
                            void* q = newQueuedTexObj();
                            IntrusivePtr_Assign((long long*)&this->queuedTextures, (long long*)q);
                            loadedBlock = (char*)this->loadedData;
                            baseQueue = this->queuedTextures;
                            quad = ((Struct_1402a9170_v89*)(&baseRecord))->quadrant;
                        }
                        TESLandTexture_QueueTexture(((void**)((Struct_1402a9170_d40_h*)loadedBlock)->baseTextures)[quad], 5, baseQueue);
                    } else {
                        needsAdjust = true;
                    }
                }
            } else if (chunkType == 0x54585456) {  // VTXT
                if (hasLandscape) {
                    if (quadrant >= 0 && textureLayer >= 0) {
                        unsigned chunkSize = mod->actualChunkSize;
                        if ((chunkSize & 7) != 0) {
                            needsAdjust = true;
                        } else {
                            ScrapBuf buf(chunkSize, 8);
                            unsigned char* buffer = (unsigned char*)buf.ptr;
                            mod->ReadData(buffer, chunkSize);
                            unsigned entryCount = chunkSize >> 3;
                            for (unsigned i = 0; i < entryCount; ++i) {
                                Struct_1402a9170_entry* entry = ARRAY_ELEMENT(Struct_1402a9170_entry, buffer, i);
                                if (*(unsigned char*)&mod->isBigEndian) {
                                    *(unsigned short*)entry = _rotr16(*(unsigned short*)entry, 8);
                                    entry->percent = _byteswap_ulong(entry->percent);
                                }
                                float val = *(float*)&entry->percent;
                                if (val > 1.0f) {
                                    val = val * 0.01f;
                                    *(float*)&entry->percent = val;
                                }
                                this->SetTexturePercent(quadrant, *(unsigned short*)entry, textureLayer, val);
                            }
                        }
                    }
                    quadrant = -1;
                    textureLayer = -1;
                }
            }
        } else if (chunkType == 0x54474856) {  // VHGT
            if (hasLandscape && (*(unsigned char*)((char*)this + offsetof(TESObjectLAND, data.flags)) & 1) != 0) {
                mod->ReadData(&vhgt, 0x448u);
                if (*(unsigned char*)&mod->isBigEndian) {
                    *(unsigned*)&vhgt.offset = _byteswap_ulong(*(unsigned*)&vhgt.offset);
                }
                Struct_1402a9170_d40* loadedBlock = ((Struct_1402a9170_d40*)this->loadedData);
                loadedBlock->minHeight = 0x7F7FFFFFu;
                loadedBlock->maxHeight = 0xFF7FFFFFu;

                float cur = vhgt.offset;
                for (int i = 0; i < 1089; ++i) {
                    if (i % 33 == 0 && i != 0) {
                        cur = unpHeights[i - 33];
                    }
                    cur += (float)vhgt.deltas[i];
                    unpHeights[i] = cur;
                }

                for (int q = 0; q < 4; ++q) {
                    int base = 16 * ((q & 1) + 33 * ((unsigned)q >> 1));
                    float* dst = (float*)&((Struct_TESObjectLAND_loadedData_el*)this->loadedData)[q].unk20[0];
                    for (int j = 0; j < 289; ++j) {
                        int idx = base + (j % 17) + 33 * (j / 17);
                        float h = 8 * (int)unpHeights[idx];
                        Struct_1402a9170_p40* heightBlock = ((Struct_1402a9170_p40*)this->loadedData);
                        if (h < heightBlock->minHeight) {
                            heightBlock->minHeight = h;
                        } else if (h > heightBlock->maxHeight) {
                            heightBlock->maxHeight = h;
                        }
                        dst[j] = h;
                    }
                }

                Struct_1402a9170_p40* heightBlock = ((Struct_1402a9170_p40*)this->loadedData);
                heightBlock->baseHeight = (heightBlock->maxHeight + heightBlock->minHeight) * 0.5f;

                for (int q = 0; q < 4; ++q) {
                    for (int j = 0; j < 289; ++j) {
                        LandTextureLayerData* cur40 = ((LandTextureLayerData*)this->loadedData);
                        float* cell = &((float(*)[289])(((Struct_1402a9170_cur40_2*)cur40)->heights))[q][j];
                        *cell -= cur40->baseHeight;
                    }
                }
            }
        } else if (chunkType == 0x41544144) {  // DATA
            bool bit10 = (*(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)) & 0x400) != 0;
            mod->ReadData(&this->data, 4u);
            if (*(unsigned char*)&mod->isBigEndian) {
                *(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)) = _byteswap_ulong(*(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)));
            }
            unsigned flags = *(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)) & ~8u;
            if (bit10) {
                flags |= 0x400u;
            } else {
                flags &= ~0x400u;
            }
            this->data.flags = flags;
        } else if (chunkType == 0x4443504D) {  // MPCD
            unsigned oldTag2 = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x39;
            if (hasLandscape) {
                unsigned moppSize = mod->actualChunkSize;
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                }
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                u64* moppBuffer = heap->Allocate(moppSize, 8);
                mod->ReadData(moppBuffer, moppSize);
                char* loadedBlock = ((char*)this->loadedData);
                char* moppTarget = loadedBlock ? (loadedBlock + 0x4970) : 0;
                if (this->ReadMoppCodeFromBuffer((const char*)moppBuffer, moppSize, moppTarget)) {
                    *(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)) |= 0x800u;
                }
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                }
                ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                heap2->Deallocate((u64)moppBuffer);
                core1_tlsAllocTag = oldTag2;
            } else {
                core1_tlsAllocTag = oldTag2;
            }
        } else if (chunkType == 0x4C4D4E56) {  // VNML
            if (hasLandscape && ((*(unsigned char*)&this->data.flags) & 1) != 0) {
                mod->ReadData(vnml, 0xCC3u);
                size_t off = 0x3AD4;
                for (int q = 0; q < 4; ++q) {
                    int base = 16 * ((q & 1) + 33 * ((unsigned)q >> 1));
                    for (int i = 0; i < 289; ++i) {
                        int idx = base + (i % 17) + 33 * (i / 17);
                        char* loadedBlock = ((char*)this->loadedData);
                        *(unsigned short*)(loadedBlock + off) = *(unsigned short*)&vnml[3 * idx];
                        ((Struct_1402a9170_d40_b*)((char*)loadedBlock + off))->normalZ = vnml[3 * idx + 2];
                        off += 3;
                    }
                }
            }
        } else if (chunkType == 0x524C4356) {  // VCLR
            if (hasLandscape && ((*(unsigned char*)&this->data.flags) & 2) != 0) {
                mod->ReadData(vclr, 0xCC3u);
                size_t off = 0;
                for (int q = 0; q < 4; ++q) {
                    int base = 16 * ((q & 1) + 33 * ((unsigned)q >> 1));
                    for (int j = 0; j < 289; ++j) {
                        int idx = base + (j % 17) + 33 * (j / 17);
                        ((Struct_1402a9170_loadedData*)((char*)this->loadedData + off))->red = vclr[3 * idx];
                        ((Struct_1402a9170_loadedData*)((char*)this->loadedData + off))->green = vclr[3 * idx + 1];
                        ((Struct_1402a9170_loadedData*)((char*)this->loadedData + off))->blue = vclr[3 * idx + 2];
                        off += 3;
                    }
                }
            }
        }
    } while (mod->NextChunk());

    if (needsAdjust || v9 != 0) {
        this->AdjustTextureArrays();
        if (v9 != 0) {
            boot_tls5da = 1;
        }
    }

    if (hasLandscape) {
        *(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)) |= 8u;
    } else {
        *(unsigned*)((char*)this + offsetof(TESObjectLAND, data.flags)) &= ~8u;
    }

    TESForm_SetInitialized((char*)this, 1);
    core1_tlsAllocTag = oldTag;
    return true;
}

// sub_1402aa2e0  name: TESObjectLAND::SetAltered  // src: COMMONLIB (vtable slot 0x24: void SetAltered(bool a_set) override)
// sub_1402aa2e0: call sub_1401e60d0((TESForm*)form, set); if set and form->+0x30 is non-null, virtual call slot 0x120 with true.
void TESObjectLAND::SetAltered(bool isAltered /* src: GUESS (high) */) {
    SKD_FN(1402aa2e0);
    unsigned r = TESForm_SetAltered(this, isAltered);
    if (isAltered) {
        TESObjectCELL* v = this->parentCell;
        if (v)
            return (void)(((unsigned (*)(void*, bool))(*(const TESObjectCELL_vtbl**)(v))->SetAltered)(v, true));
    }
    return;
}

// sub_1402aa320  name: TESObjectLAND::BelongsInGroup  // src: COMMONLIB (vtable slot 0x30: bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override)
// Tells whether the land record may be stored in the given group of a plugin file: the group of its cell's children,
// or the one for temporary references in it. Other groups are up to the cell, when parent groups count too.
char TESObjectLAND::BelongsInGroup(unsigned int* group, char allowParentGroups, bool currentOnly) {
    SKD_FN(1402aa320);
    struct GroupHeader {
        int signature;                  // 00
        unsigned int size;              // 04
        unsigned int label;             // 08  the form ID of the cell, for the groups below
        unsigned int type;              // 0C
    };
    enum GroupType { kCellChildren = 6,
                     kPersistentReferences = 8,
                     kTemporaryReferences = 9 };
    const GroupHeader* header = (const GroupHeader*)group;
    if (!header || header->signature != g_TESObjectCELL_CreateGroupData_int)  // 'GRUP'
        return false;
    TESObjectCELL* cell = parentCell;
    switch (header->type) {
    case kCellChildren:
        if (!allowParentGroups)
            return false;
        break;
    case kPersistentReferences:
    case kTemporaryReferences:
        break;
    default:
        typedef char (*BelongsInGroupFunction)(TESObjectCELL*, unsigned int*, char, bool);
        return allowParentGroups ? ((BelongsInGroupFunction)(*(const TESObjectCELL_vtbl**)cell)->BelongsInGroup)(cell, group, allowParentGroups, currentOnly) : false;
    }
    const bool isOfThisCell = TESForm_FormIDMatchesWithoutIndex((char*)cell, (char*)(unsigned long long)header->label);
    return isOfThisCell && header->type != kPersistentReferences;
}

// sub_1402aae40  name: TESObjectLAND::GetDefaultTexturePercent  // src: FO4_PDB (order: between 1402aa390 and 1402aafe0; position, no other candidate close, 1 direct neighbour paired; FO4 size 239, here 180)
// sub_1402aae40 -- TESObjectLAND: 1.0 - (sum of 5 layer-alpha bytes) / 255 for texel (quadrant, idx); 0 when out of range / no loaded data.
float TESObjectLAND::GetDefaultTexturePercent(int quad /* src: GUESS (high) */, int idx /* src: GUESS (high) */) {
    SKD_FN(1402aae40);
    if (quad >= 4) return 0.0f;
    if (idx >= 0x121) return 0.0f;
    char* layerData = (char*)this->loadedData;  // src: GUESS (medium) loadedData holds per-texel layer records
    if (!layerData) return 0.0f;
    long long texelIndex = (long long)idx + 0x121LL * quad;  // src: GUESS (medium) 0x121 texels per quadrant
    Struct_1402aae40_texelRec* texelRec = (Struct_1402aae40_texelRec*)(layerData + 6 * texelIndex);  // src: GUESS (medium) 6-byte record per texel
    float alphaSum = (float)texelRec->unk1230 + (float)texelRec->unk1231;  // src: GUESS (low) sum of layer alpha bytes
    alphaSum = alphaSum + (float)texelRec->unk1232;
    alphaSum = alphaSum + (float)texelRec->unk1233;
    alphaSum = alphaSum + (float)texelRec->unk1234;
    return 1.0f - alphaSum * 0.0039215689f;  // normalise by 1/255
}

// sub_1402aaf70  name: TESObjectLAND::SetTexturePercent  // src: FO4_PDB (order: between 1402aa390 and 1402aafe0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 113, here 105)
// sub_1402aaf70 -- TESObjectLAND: store a layer alpha byte (value * 255, 0 if <= 0) at texel (quad, idx), layer slot.
void TESObjectLAND::SetTexturePercent(unsigned char quadrant /* src: GUESS (medium) */, unsigned short texelIdx /* src: GUESS (medium) */, unsigned short layerSlot /* src: GUESS (medium) */, float alpha /* src: GUESS (medium) */) {
    SKD_FN(1402aaf70);
    if (quadrant < 4u && texelIdx < 0x121u && layerSlot < 5u) {
        char* landData = (char*)this->loadedData;  // src: GUESS (medium)
        if (landData) {
            // 6 layers per texel; 0x121 texels per quadrant; 0x308 is added to the texel index before the quadrant stride
            Struct_1402aaf70_alphaByte* alphaByte = (Struct_1402aaf70_alphaByte*)&((unsigned char(*)[6])landData)[0x121LL * quadrant + (unsigned long long)(texelIdx + 0x308ULL)][layerSlot];  // src: GUESS (medium)
            if (alpha > 0.0f)
                alphaByte->opacity = (unsigned char)(int)(alpha * 255.0f);
            else
                alphaByte->opacity = 0;
        }
    }
}

// sub_1402ad340  name: TESObjectLAND::GetFadeAmount  // src: GUESS (confidence: medium) (material float of first loaded quadrant, 1.0 by default; TES raises it per frame until fully visible)
// sub_1402ad340 -- TESObjectLAND: first quadrant child with a populated +0x118 table -> its +0x128 object's float +0x108; else 1.0.
float TESObjectLAND::GetFadeAmount() {
    SKD_FN(1402ad340);
    char** quadrants = (char**)this->loadedData;  // src: GUESS (medium) (loadedData is LoadedLandData*, indexed as an array of quad pointers)
    if (!quadrants) return 1.0f;
    for (long long quadIndex = 0; quadIndex < 4; ++quadIndex) {  // src: GUESS (high) (loop over four quadrants)
        Struct_1402ad340_quad* quad = (Struct_1402ad340_quad*)quadrants[quadIndex];  // src: GUESS (medium) (one quadrant record)
        if (quad && quad->childCount) {  // only quadrants with a nonzero count at +0x122
            LandTextureLayerData* entryTable = (LandTextureLayerData*)quad->entryTable;  // src: GUESS (low) (table pointer at +0x118)
            if (entryTable->unk00) {
                Struct_1402ad340_entryObject* entryObject = ((Struct_1402ad340_unk00*)entryTable->unk00)->shaderProperty;  // src: GUESS (low) (object at +0x128 of first entry)
                if (entryObject) return entryObject->fadeAmount;  // float value read from the object
            }
        }
    }
    return 1.0f;
}

// sub_1402ad3a0  name: TESObjectLAND::SetQuadrantFloat  // src: GUESS (confidence: low) (iterates four loadedData quadrant children, writes float to nested object +0x108)
// sub_1402ad3a0 -- TESObjectLAND: store a float at +0x108 of the +0x128 object of each of the 4 quadrant children (when populated).
void TESObjectLAND::SetQuadrantFloat(float v) {
    SKD_FN(1402ad3a0);
    if (!this->loadedData) return;
    put((NiNode*)((char**)this->loadedData)[0], v);
    put((NiNode*)((LandTextureLayerData*)this->loadedData)->unk08, v);
    put((NiNode*)((LandTextureLayerData*)this->loadedData)->unk10, v);
    put((NiNode*)((LandTextureLayerData*)this->loadedData)->unk18, v);
}

// sub_1402ad4b0  name: TESObjectLAND::LoadVertices  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402ad4b0: form state initialization under TLS alloc tag 0x6C
bool TESObjectLAND::LoadVertices(bool forceInit /* src: GUESS (low) */, char initParam /* src: GUESS (low) */) {
    SKD_FN(1402ad4b0);
    TagScope_1402ad4b0 scope(0x6C);
    if (TES_bLoadingMenuOpen) {
        forceInit = false;
    }

    uint32_t flags = this->data.flags;
    if (flags & 8) {
        // already initialized; only run the init hook when no loaded data exists yet
        if (*(uint64_t*)this->loadedData == 0) {
            if (forceInit) {
                this->Attach3D(initParam);
            }
        }
        return true;
    }

    if (!((uint8_t)(flags >> 10) & 1) && ((flags & 7) == 0 || !TESForm_GetFile(this, -1))) {
        this->CreateLandscape();
        if (forceInit) {
            this->Attach3D(initParam);
        }
        return true;
    }

    this->CreateLandscape();
    bool res = this->LoadVerticesIntoArrays();
    this->data.flags |= 8u;
    if (forceInit) {
        this->Attach3D(initParam);
    }
    return res;
}

// sub_1402ae5d0  name: TESObjectLAND::UnLoadVertices  // src: FO4_PDB (order: between 1402ad4b0 and 1402aeef0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 116)
// sub_1402ae5d0 -- teardown under alloc-tag 0x6c: clear flag 8 at +0x28, run sub_1402aec40(self), release +0x40.
char TESObjectLAND::UnLoadVertices() {
    SKD_FN(1402ae5d0);
    TagScope tag(0x6c);
    this->data.flags &= 0xfffffff7u;
    // sub_1402aec40 = TESObjectLAND::ReleaseQueuedAndLoadedData
    this->ReleaseQueuedAndLoadedData();
    TESObjectLAND_LoadedLandData_Release(this->loadedData);
    this->loadedData = 0;
    return 1;
}

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};
const unsigned kLandTag = 0x6C;
const unsigned kHidden = 1 << 0;

struct Ground {  // LoadedLandData
    BSMultiBoundNode* quarters[4];      // 0000
    float heights[4][17 * 17];          // 0020
    unsigned char _pad_1230[0x3630];
    BSTriShape* shapes[4];  // 4860
    unsigned char _pad_4880[0x138];
    int cellX, cellY;                   // 49B8
    float baseHeight;                   // 49C0
};
static_assert(offsetof(Ground, shapes) == 0x4860 && offsetof(Ground, cellX) == 0x49B8, "loaded land layout");
__forceinline Ground*& GroundOf(TESObjectLAND* land) { return *(Ground**)&land->loadedData; }

__forceinline void SetHidden(NiAVObject* node, bool isHidden) { node->flags = isHidden ? node->flags | kHidden : node->flags & ~kHidden; }

__forceinline BSMultiBoundNode* QuarterNodeOf(TESObjectCELL* cell, int quarter) {
    const unsigned kLand = 2;  // of what the node of a cell has below it
    NiNode* const node = (NiNode*)TESObjectCELL_Get3D(cell);
    NiNode* const land = node && node->children.size > kLand ? (NiNode*)((NiAVObject**)node->children.data)[kLand] : nullptr;
    return land ? (BSMultiBoundNode*)((NiAVObject**)land->children.data)[quarter] : nullptr;
}

struct HeightRange {
    float low, high;
};

// The ground of a quarter, in the middle of the cell (its corners are where they have to be from there), and the box around it.
__forceinline BSTriShape* MakeQuarter(TESObjectLAND* land, int quarter) {
    const MemoryTag tag(kLandTag);
    for (unsigned i = 0; i < 4; ++i) {
        BSTriShape* const shape = (BSTriShape*)TESObjectLAND_CreateGeometry(land->loadedData, i);
        refs::Assign(*(NiRefObject**)&GroundOf(land)->shapes[i], (NiRefObject*)shape);
    }
    const Ground* const loaded = GroundOf(land);
    if (loaded) loaded->shapes[quarter]->local.translate = {(float)(loaded->cellX << 12) + 2048.0f, (float)(loaded->cellY << 12) + 2048.0f, loaded->baseHeight};
    return GroundOf(land)->shapes[quarter];
}
__forceinline HeightRange SetBounds(TESObjectLAND* land, BSMultiBoundNode* node, int quarter) {
    BSMultiBoundAABB* const box = (BSMultiBoundAABB*)node->multiBound->data;
    HeightRange heights;
    land->GetMinMaxBlockHeight(&heights.low, quarter);
    const float kHalfQuarter = 1024.0f;
    box->size.x = kHalfQuarter;
    box->size.y = kHalfQuarter;
    box->size.z = (heights.high - heights.low) * 0.5f;
    clib::NiPoint3 center;
    center.x = (TESObjectLAND_GetWorldCellX(land) + kHalfQuarter) + (float)((quarter & 1) << 11);
    center.y = (TESObjectLAND_GetWorldCellY(land) + kHalfQuarter) + (float)((quarter >> 1) << 11);
    center.z = (heights.low + heights.high) * 0.5f;
    box->SetCenter(&center);
    return heights;
}

// The box around everything in the cell: from the lowest ground to a cell's width over the highest.
__forceinline void SetCellBounds(TESObjectCELL* cell, const HeightRange& heights) {
    BSMultiBoundNode* const node = ((NiObject*)TESObjectCELL_Get3D(cell))->AsMultiBoundNode();
    if (!node) return;
    BSMultiBoundAABB* const box = (BSMultiBoundAABB*)node->multiBound->data;
    const float top = heights.high + 4096.0f;
    box->size.z = (top - heights.low) * 0.5f;
    clib::NiPoint3 center = {box->center.x, box->center.y, (top + heights.low) * 0.5f};
    box->SetCenter(&center);
}

struct HeightFields {  // what Havok gets to know about the ground
    void* heights;
    float width, heightScale, depth;  // 08  of a square
    unsigned _pad_14;
    BSTriShape** shapes;                // 18
    int count;                          // 20
    float baseHeight;                   // 24
    int size;                           // 28  how many heights in each direction
    float friction;                     // 2C
    int filter;                         // 30
    unsigned _pad_34;
};
__forceinline void AddToPhysics(TESObjectLAND* land, BSTriShape** shapes) {
    CellMopp* const collision = (CellMopp*)ExtraDataList_GetCellHfCollision((char*)&land->parentCell->extraList);
    sub_1403fadb0((char*)collision);
    HeightFields fields;
    fields.heights = GroundOf(land)->heights;
    fields.width = 128.0f;
    fields.heightScale = 1.0f;
    fields.depth = 128.0f;
    fields.shapes = shapes;
    fields.count = 4;
    fields.baseHeight = GroundOf(land)->baseHeight;
    const int kGroundLayer = 0x11;
    fields.size = 17;
    fields.friction = fLandFriction_Landscape;
    fields.filter = 1 << 16 | kGroundLayer;
    CellMopp_Create(collision, &fields);
}

}  // namespace

// sub_1402ae650  name: TESObjectLAND::Attach3D  // src: FO4_PDB (order: between 1402ad4b0 and 1402aeef0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1759, here 1500)
// A cell gets its ground: four quarters, each with its shape and its box, and a surface to walk on if wanted. Then the quarters that the cell doesn't want to
// be seen are hidden; so is all of it in a cell that has nothing else, if the land says so.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectLAND::Attach3D(char withPhysics /* src: GUESS (medium) */) {
    SKD_FN(1402ae650);
    const MemoryTag tag(kLandTag);
    if (!this->parentCell || !TESObjectCELL_Get3D(this->parentCell)) return;
    if (!GroundOf(this)->quarters[0]) {
        bool wasHidden[4] = {false, false, false, false};
        BSTriShape* shapes[4] = {nullptr, nullptr, nullptr, nullptr};
        HeightRange all = {FLT_MAX, -FLT_MAX};
        for (int i = 0; i < 4; ++i) {
            BSMultiBoundNode* const found = QuarterNodeOf(this->parentCell, i);
            BSMultiBoundNode*& node = GroundOf(this)->quarters[i];
            node = found;
            if (!node) continue;
            wasHidden[i] = (node->flags & kHidden) != 0;
            SetHidden(node, true);  // until it is finished
            shapes[i] = MakeQuarter(this, i);
            GroundOf(this)->quarters[i]->SetAt2(0, shapes[i]);
            const HeightRange heights = SetBounds(this, GroundOf(this)->quarters[i], i);
            if (all.low > heights.low) all.low = heights.low;
            if (all.high < heights.high) all.high = heights.high;
        }
        SetCellBounds(this->parentCell, all);
        if (withPhysics) AddToPhysics(this, shapes);
        this->InitLandscape();
        for (int i = 0; i < 4; ++i) {
            BSMultiBoundNode* const node = GroundOf(this)->quarters[i];
            if (!node) continue;
            SetHidden(node, wasHidden[i]);
            unsigned long long updateData = 0;  // NiUpdateData
            NiAVObject_Update((void**)GroundOf(this)->quarters[i], &updateData);
        }
    }

    if (!GroundOf(this)) return;
    const unsigned kNoLand = 1 << 2, kHideInEmptyCell = 1 << 10;  // src: GUESS (medium)
    for (unsigned i = 0; i < 4; ++i) {
        bool isHidden = (TESObjectCELL_iNodeCullFlags & kNoLand) != 0;
        if (this->parentCell && !isHidden) {
            const auto isEmpty = [&] { return this->parentCell->references.capacity == this->parentCell->references.free; };
            isHidden = TESObjectCELL_GetHideLand(this->parentCell, i) || ((this->data.flags & kHideInEmptyCell) && isEmpty());
        }
        SetHidden(GroundOf(this)->quarters[i], isHidden);
    }
}

// sub_1402aec40  name: TESObjectLAND::Detach3D  // src: FO4_PDB (?Detach3D@TESObjectLAND@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1402aec40: TLS-tagged teardown of this+0x38/0x40 members (releases, vcalls, 4 slot array).
unsigned int TESObjectLAND::ReleaseQueuedAndLoadedData() {
    SKD_FN(1402aec40);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBase = ((char**)tls)[(unsigned long long)tlsIndex];  // src: GUESS (medium)
    TagScope_1402aec40 ts((unsigned int*)(tlsBase + 0x768));

    // queuedTextures: drop our reference and release it when the count hits zero
    QueuedFile* queuedTex = this->queuedTextures;  // src: GUESS (high)
    if (queuedTex) {
        this->queuedTextures = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&queuedTex->refCount, -1) == 1)
            queuedTex->__vecDelDtor(1);
    }

    LandTextureLayerData* data = this->loadedData;  // src: GUESS (medium)
    if (data) {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        bhkWorld* world;  // src: GUESS (low)
        if (cell) {
            world = cell->GetbhkWorld();
            data = this->loadedData;
        } else {
            world = 0;
        }
        if (world) {
            char* ptr49B0 = (char*)data->worldObject;  // src: GUESS (low)
            if (ptr49B0) {
                ((bhkWorldObject*)ptr49B0)->RemoveFromCurrentWorld();  // class: GUESS (confidence: medium) (read, not recorded)
                data = this->loadedData;
            }
        }
        NiRefObject* rc49B0 = (NiRefObject*)data->worldObject;  // src: GUESS (low)
        if (rc49B0) {
            data->worldObject = 0;
            if (_InterlockedExchangeAdd((volatile long*)&rc49B0->_refCount, -1) == 1)
                rc49B0->DeleteThis();
        }

        // four-slot pointer array at loadedData+0..0x18
        for (long long i = 0; i < 0x20; i += 8) {
            char* slotData = (char*)this->loadedData;  // src: GUESS (low)
            NiNode* item = (NiNode*)*(char**)(slotData + i);  // src: GUESS (low)
            if (item) {
                g_pMainShadowSceneNode->RemoveObject(item, false, true);
                char* obj = *(char**)((char*)this->loadedData + i);  // src: GUESS (low)
                ((NiNode*)obj)->DetachChildAt2(nullptr);
            }
            *(char**)((char*)this->loadedData + i) = 0;
        }

        LandTextureLayerData* data2 = this->loadedData;  // src: GUESS (low)
        Struct_1402aec40_child* child = (Struct_1402aec40_child*)data2->unk4880;  // src: GUESS (low)
        if (child) {
            NiNode* parent = (NiNode*)child->parent;  // src: GUESS (low)
            if (parent) {
                parent->DetachChild2((NiAVObject*)child);  // retail rdx = the child (DetachChild)
                data2 = this->loadedData;
            }
            NiRefObject* rc4880 = (NiRefObject*)data2->unk4880;  // src: GUESS (low)
            if (rc4880) {
                data2->unk4880 = 0;
                if (_InterlockedExchangeAdd((volatile long*)&rc4880->_refCount, -1) == 1)
                    rc4880->DeleteThis();
            }
        }
    }

    unsigned int r = ts.old;  // src: GUESS (high)
    return r;
}

// sub_1402af630  name: TESObjectLAND::GetVertexLocation  // src: FO4_PDB (order: between 1402aeef0 and 1402b0850; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 273, here 275)
// sub_1402af630: computes packed float pair from a1 config, a3 index (div/mod 17), a2 flag bits; writes out via a6.
unsigned int TESObjectLAND::GetVertexLocation(char flagBits /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, int* overrideA /* src: GUESS (medium) */, unsigned int* overrideB /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1402af630);
    int valueA;  // src: GUESS (medium)
    if (overrideA) {
        valueA = *overrideA;
    } else {
        LandTextureLayerData* loaded = this->loadedData;  // src: GUESS (medium)
        if (loaded) {
            valueA = loaded->cellX;
        } else {
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
            if (cell)
                valueA = TESObjectCELL_GetDataX((char*)cell);
            else
                valueA = 0;
        }
    }
    float packedX = valueA << 12;  // src: GUESS (medium)
    *out = packedX;
    unsigned int valueB;  // src: GUESS (medium)
    if (overrideB) {
        valueB = *overrideB;
    } else {
        LandTextureLayerData* loaded = this->loadedData;  // src: GUESS (medium)
        if (loaded) {
            valueB = (loaded->cellY);
        } else {
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
            if (cell) {
                valueB = TESObjectCELL_GetDataY((char*)cell);
                packedX = *out;
            } else {
                valueB = 0;
            }
        }
    }
    ((Struct_1402af630_out*)out)->unk08 = 0;
    *out = (float)((index % 17u) << 7) + ((float)((unsigned char)(flagBits & 1) << 11) + packedX);
    ((Struct_1402af630_out*)out)->y = ((float)((unsigned char)(flagBits & 2) << 10) + (float)(int)(valueB << 12)) + (float)(int)((index / 17u) << 7);
    return (index / 17u) << 7;
}

namespace {
// Struct_1402afb20_loadedData_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1402afb20_loadedData_a {
    unsigned char _pad_0[0x4890];
    void* defaultTextures[1];  // 4890  src: GUESS (medium)
};
}

namespace {
// Struct_1402afb20_e_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1402afb20_e_a {
    unsigned char _pad_0[0x28];
    float weights[1];  // 28  src: GUESS (medium)
};
}

// sub_1402afb20  name: TESObjectLAND::GetGrassParameters  // src: LE_MAP (?GetGrassParameters@TESObjectLAND@@QBEHHHPAVTESGrassAreaParam@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402afb20: builds the list of 0x50-byte per-vertex landscape texture-layer records for one cell quadrant.
// For quadrant (x=a2, y=a3) of the landscape object a1 it walks the layer list at [a1+0x40]+0x4890+8*x
// (sub_1402b6f90 -> linked nodes {obj, next}) and then the six per-layer lists at +0x48b0+0x30*x+8*q, filling
// a4[count] with the layer id/properties read through the layer object's vtable and 9 neighbour opacity weights
// (the 3x3 vertex neighbourhood around y, from sub_1402aae40 for the first list and from the 6-byte-per-vertex
// weight table for the others). Records whose mean weight falls below the cut-off lose all weights. Stops at
// a5 records or after DAT_14207b898+1 nodes per list. Returns the number of records written.
unsigned TESObjectLAND::GetGrassParameters(int quadX /* src: GUESS (high) */, int quadY /* src: GUESS (high) */, char* records /* src: GUESS (high) */, unsigned maxRecords /* src: GUESS (high) */) {
    SKD_FN(1402afb20);
    float weightCutoff = fTexturePctThreshold_Grass;  // src: GUESS (medium) weight cut-off, clamped to [0, 0.9]
    weightCutoff = weightCutoff > 0.0f ? weightCutoff : 0.0f;
    long long x = quadX;  // src: GUESS (medium)
    long long y = quadY;  // src: GUESS (medium)
    if (weightCutoff > 1.0f)
        weightCutoff = 0.89999998f;
    int limit = iMaxGrassTypesPerTexure_Grass;  // src: GUESS (medium) max nodes per list
    unsigned count = 0;  // src: GUESS (high) records written so far

    Opaque_1402afb20_list0* list0 = (Opaque_1402afb20_list0*)*(char**)&((Struct_1402afb20_loadedData_a*)this->loadedData)->defaultTextures[x];  // src: GUESS (medium)
    if (list0) {
        char** node = (char**)TESLandTexture_GetGrassList((char*)list0);  // src: GUESS (medium)
        int n = 0;  // src: GUESS (medium) nodes visited in this list
        while (node) {
            if (count >= maxRecords || n > limit)
                break;
            char* obj = node[0];  // src: GUESS (high)
            if (obj) {
                char* e = (char*)&((Struct_1402afb20_records_el*)records)[count];  // src: GUESS (high) current record
                unsigned char wb;  // src: GUESS (medium) layer weight byte
                fillLayer(e, obj, wb);
                float layerWeight = (float)wb * 0.01f;  // src: GUESS (medium)
                static const int offs[9] = {-0x12, -0x11, -0x10, -1, 0, 1, 0x10, 0x11, 0x12};
                for (int k = 0; k < 9; ++k) {
                    float w = this->GetDefaultTexturePercent(quadX, quadY + offs[k]);  // src: GUESS (medium)
                    ((Struct_1402afb20_e_a*)e)->weights[k] = (w > weightCutoff) ? layerWeight : 0.0f;
                }
                cutoff(e, weightCutoff);
                ++n;
                ++count;
            }
            node = (char**)node[1];
        }
    }

    long long rowOff = 0x30 * x + 0x48b0;  // src: GUESS (medium) offset of this quadrant's per-layer list heads
    for (long long q = 0; q < 6; ++q, rowOff += 8) {
        char* base = (char*)this->loadedData;  // src: GUESS (medium)
        Opaque_1402afb20_list* list = (Opaque_1402afb20_list*)*(char**)(base + rowOff);  // src: GUESS (medium)
        if (!list)
            continue;
        long long quadrantOffset = 0x121 * x;  // src: GUESS (low) row stride in the weight table
        static const int widx[9] = {0x2f6, 0x2f7, 0x2f8, 0x307, 0x308, 0x309, 0x318, 0x319, 0x31a};
        bool any = false;  // src: GUESS (medium) any neighbour weight above 0x19
        for (int k = 0; k < 9; ++k) {
            if (((unsigned char(*)[6])base)[quadrantOffset + y + widx[k]][q] > 0x19) {
                any = true;
                break;
            }
        }
        if (!any)
            continue;
        int n = 0;  // src: GUESS (medium) nodes visited in this list
        for (char** node = (char**)TESLandTexture_GetGrassList((char*)list); node; node = (char**)node[1]) {
            if (count >= maxRecords || n > limit)
                break;
            char* obj = node[0];  // src: GUESS (high)
            if (!obj)
                continue;
            char* e = (char*)&((Struct_1402afb20_records_el*)records)[count];  // src: GUESS (high) current record
            unsigned char wb;  // src: GUESS (medium) layer weight byte
            fillLayer(e, obj, wb);
            unsigned thr = (unsigned)(long long)(weightCutoff * 255.0f);  // src: GUESS (medium) cut-off in byte units
            float layerAlpha = (float)wb * 0.01f;  // src: GUESS (medium)
            // destination slot -> source weight index (order as in the original)
            static const int dst[9] = {0x30, 0x2c, 0x28, 0x3c, 0x38, 0x34, 0x48, 0x44, 0x40};
            static const int src[9] = {0x2f8, 0x2f7, 0x2f6, 0x309, 0x308, 0x307, 0x31a, 0x319, 0x318};
            for (int k = 0; k < 9; ++k) {
                unsigned char b = ((unsigned char(*)[6])this->loadedData)[quadrantOffset + y + src[k]][q];  // src: GUESS (medium)
                *(float*)(e + dst[k]) = (b <= thr) ? 0.0f : layerAlpha;
            }
            cutoff(e, weightCutoff);
            ++n;
            ++count;
        }
    }
    return count;
}

// sub_1402b04b0  name: TESObjectLAND::GetLandHeight  // src: LE_MAP (?GetLandHeight@TESObjectLAND@@QAE_NABVNiPoint3@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402b04b0 -- terrain height at a world position: locate the land triangle
// (sub_1402aeef0) and bilinear/triangular-interpolate its three vertex heights
// (17x17 grid, 128-unit cells, base offset at +0x49c0). Without land data, falls back
// to the cell's water/default height (-2048) and returns false.
bool TESObjectLAND::GetLandHeight(void* pos /* src: GUESS (medium) world position */, float* out /* src: GUESS (medium) receives height */) {
    SKD_FN(1402b04b0);
    TriInfo t;  // src: GUESS (medium) triangle lookup result
    if (!TESObjectLAND_GetCoordData_aeef0(this, &t, pos, nullptr)) {
        TESObjectCELL* land = this->parentCell;
        float h = -2048.0f;  // src: GUESS (medium) default height when no land data is loaded
        if (land && !(*(unsigned char*)&land->cellFlags & 1) && land->worldSpace)
            h = TESWorldSpace_GetDefaultLandHeight((TESWorldSpace*)(*(LOADED_CELL_DATA**)&land->worldSpace));
        *out = h;
        return false;
    }
    int row = t.row * 0x121;  // 17x17 grid stride per row  // src: GUESS (medium)
    LandTextureLayerData* data = this->loadedData;
    float base = data->baseHeight;  // src: GUESS (medium) base height offset
    float* hts = &((Struct_1402b04b0_data*)data)->heights;  // src: GUESS (medium) vertex height array
    float heightV0 = base + hts[t.idx[0] + row];  // src: GUESS (medium) vertex 0 height
    float heightV1 = base + hts[t.idx[1] + row];  // src: GUESS (medium) vertex 1 height
    float heightV2 = base + hts[t.idx[2] + row];  // src: GUESS (medium) vertex 2 height
    float r;  // src: GUESS (high) interpolated height
    if (!t.upper) {
        float a = (heightV2 - heightV0) * 0.0078125f;  // 1/128 cell scale  // src: GUESS (medium)
        float b = (heightV0 - heightV1) * 0.0078125f;  // src: GUESS (medium)
        if (!t.flip)
            r = t.fx * b + heightV1 + t.fy * a;
        else
            r = t.fy * b + heightV1 + t.fx * a;
    } else if (t.flip) {
        r = heightV0 - ((heightV0 - heightV2) * 0.0078125f * (128.0f - t.fx) + (heightV0 - heightV1) * 0.0078125f * (128.0f - t.fy));
    } else {
        r = (heightV1 - heightV0) * 0.0078125f * t.fx + heightV0 + (heightV2 - heightV0) * 0.0078125f * t.fy;
    }
    *out = r;
    return true;
}

// sub_1402b0680  name: TESObjectLAND::GetLandHeight  // src: FO4_PDB (order: between 1402aeef0 and 1402b0850; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 37, here 54)
// sub_1402b0680: calls sub_1402b3870 with a zeroed 16-byte out-slot, copies the float result to *a4, returns true.
char TESObjectLAND::GetLandHeight(int index /* src: GUESS (low) */, int flags /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(1402b0680);
    OutSlot slot;  // src: GUESS (medium)
    slot.q = 0;
    slot.f = 0.0f;
    slot.pad = 0;
    // callee writes its float result into the slot's float field
    TESObjectLAND_GetVertex(this, index, flags, (float*)&slot.q);
    *outValue = slot.f;
    return 1;
}

// sub_1402b0780  name: TESObjectLAND::GetMinMaxBlockHeight  // src: LE_MAP (?GetMinMaxBlockHeight@TESObjectLAND@@QAE?AVNiPoint2@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402b0780 -- min/max scan over 0x121 cells of the grid at p1->+0x40 (row n, float array +0x20, offset +0x49c0),
// falling back to sub_14030de30 of the +0x30 object or -2048. Writes min to out[0], max to out[1] (init FLT_MAX/-FLT_MAX).
float* TESObjectLAND::GetMinMaxBlockHeight(float* out /* src: GUESS (high) */, int n /* src: GUESS (medium) */) {
    SKD_FN(1402b0780);
    unsigned int fltMax = 0x7f7fffffu;  // src: GUESS (high) FLT_MAX bit pattern
    unsigned int fltNegMax = 0xff7fffffu;  // src: GUESS (high) -FLT_MAX bit pattern
    out[0] = *(float*)&fltMax;
    out[1] = *(float*)&fltNegMax;
    if (n < 16) {
        float fallback = -2048.0f;  // src: GUESS (medium) default when no grid data
        for (unsigned long cellIdx = 0; cellIdx < 0x121; cellIdx++) {  // src: GUESS (medium)
            float v;  // src: GUESS (low)
            LandTextureLayerData* grid = this->loadedData;  // src: GUESS (medium)
            if (grid) {
                v = ((float*)(((Struct_1402a9170_cur40_2*)grid)->heights))[((long long)n * 0x121 + (long long)cellIdx)] + grid->baseHeight;
            } else {
                v = fallback;
                TESObjectCELL* obj = this->parentCell;
                if (obj && !(*(unsigned char*)&obj->cellFlags & 1) && obj->worldSpace)
                    v = TESWorldSpace_GetDefaultLandHeight((TESWorldSpace*)(*(LOADED_CELL_DATA**)&obj->worldSpace));
            }
            if (v < out[0])
                out[0] = v;
            if (v > out[1])
                out[1] = v;
        }
    }
    return out;
}

// sub_1402b0850  name: TESObjectLAND::GetMinMaxLandHeight  // src: FO4_PDB (TESObjectLAND::GetMinMaxLandHeight, Diaphora partial match (Local affinity, ratio 0.727), agrees with candidate rank 1)
// sub_1402b0850: returns min/max float bounds pair (a2 gets 8 bytes of floats); fallback path via sub_14030de30.
void* TESObjectLAND::GetMinMaxLandHeight(char* out /* src: GUESS (medium) */) {
    SKD_FN(1402b0850);
    LandTextureLayerData* landData = this->loadedData;  // src: GUESS (medium)
    if (landData) {
        // Recompute the cached bounds only when either stored float still holds its sentinel.
        if (landData->minHeight == (*(float*)&kFloat_Max) || landData->maxHeight == (*(float*)&kFloat_NegMax)) {
            if ((*(unsigned char*)&this->data.flags & 1) != 0) {
                float pairBuf[2];  // src: GUESS (medium) pair: sub_1402b0780 writes +0 and reads/writes +4
                for (int i = 0; i < 4; ++i) {  // src: GUESS (high) loop index over four sub-ranges
                    this->GetMinMaxBlockHeight(pairBuf, i);
                    Struct_1402b0850_ld* ld = (Struct_1402b0850_ld*)this->loadedData;  // src: GUESS (medium)
                    if (pairBuf[0] < ld->minHeight) {
                        ld->minHeight = pairBuf[0];
                    }
                    ld = (Struct_1402b0850_ld*)this->loadedData;
                    if (pairBuf[1] > ld->maxHeight) {
                        ld->maxHeight = pairBuf[1];
                    }
                }
            } else {
                // Fall back to the parent cell's water-level data when the land has no own range.
                TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
                float minVal = kFloat_Neg2048;  // src: GUESS (medium)
                float maxVal = minVal;  // src: GUESS (medium)
                if (cell) {
                    if (!(*(unsigned char*)&cell->cellFlags & 1) && cell->worldSpace) {
                        maxVal = TESWorldSpace_GetDefaultLandHeight(cell->worldSpace);
                        cell = this->parentCell;
                    }
                    if (cell && !(*(unsigned char*)&cell->cellFlags & 1) && cell->worldSpace) {
                        minVal = TESWorldSpace_GetDefaultLandHeight(cell->worldSpace);
                    }
                }
                LandTextureLayerData* ld = this->loadedData;  // src: GUESS (medium)
                ld->minHeight = minVal;
                ld->maxHeight = maxVal;
            }
        }
        *(unsigned long long*)out = *(unsigned long long*)((char*)this->loadedData + offsetof(LandTextureLayerData, minHeight));
        return out;
    } else {
        // No land data: return the float extremes (FLT_MAX, -FLT_MAX) as the bounds.
        *(unsigned*)out = 0x7F7FFFFF;
        ((Struct_1402a9170_entry*)out)->percent = 0xFF7FFFFF;
        return out;
    }
}

// sub_1402b09c0  name: TESObjectLAND::GetLandColor  // src: FO4_PDB (order: between 1402b0850 and 1402b1af0; same size, bytes alike, no other candidate close; FO4 size 26, here 26)
// sub_1402b09c0 -- sub_1402b39f0(self, p2->+0x18, p2->+0x3c, a3); return true.
bool TESObjectLAND::GetLandColor(char* src /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(1402b09c0);
    this->GetVertexColor(((Struct_1402b09c0_src*)src)->quadrant, ((Struct_1402b09c0_src*)src)->vertexIndex, (float*)extra);
    return true;
}

// sub_1402b0f50  name: TESObjectLAND::GetGeometry  // src: FO4_PDB (order: between 1402b0850 and 1402b1af0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 88, here 105)
unsigned long long TESObjectLAND::GetGeometry(long long position /* src: GUESS (medium) world position pointer */) {
    SKD_FN(1402b0f50);
    alignas(8) unsigned char buf[0x50];  // sub_1402aeef0 writes to +0x4e (retail room 0x50)  // src: GUESS (medium) grid coords out-buffer
    volatile unsigned long long pad8 = 0;  // src: GUESS (low) unused volatile slot kept for stack layout
    volatile unsigned int pad9 = 0;  // src: GUESS (low) unused volatile slot kept for stack layout
    if ((unsigned char)this->GetCoordData((float*)buf, (float*)position, 8)) {
        long long landData = (long long)this->loadedData;  // src: GUESS (medium) loadedData array pointer
        if (landData != 0) {
            unsigned int idx = ((Struct_1402b0f50_buf*)buf)->quadrant;  // src: GUESS (medium) index into loadedData
            Struct_1402ad340_quad* entry = (Struct_1402ad340_quad*)((long long*)landData)[(unsigned long long)idx];  // src: GUESS (medium) per-entry pointer
            if (entry != 0 && entry->childCount != 0) {
                return *(unsigned long long*)entry->entryTable;
            }
        }
    }
    return 0;
}

// sub_1402b1000  name: TESObjectLAND::GetLandData  // src: LE_MAP (?GetLandData@TESObjectLAND@@QBEXABUCOORD_DATA@@AAMAAVNiPoint3@@2AAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402b1000: terrain sample for one triangle of a landscape quadrant. `query` is the triangle query record
// (quadrant index +0x18, vertex index +0x3c for the sample vertex, the three triangle vertex indices at
// +0x40/+0x44/+0x48, in-triangle coordinates u,v at +0x1c/+0x20 in 0..128, orientation flags at +0x4c/+0x4d).
// Outputs: *outHeight = interpolated height, outNormal = interpolated (normalised) vertex normal, outFaceNormal = face
// normal, outColor = vertex colour (sub_1402b39f0). Without terrain data (self->loadedData == 0) it returns the
// default normal / colour.
void* TESObjectLAND::GetLandData(char* query /* src: GUESS (high) */, float* outHeight /* src: GUESS (high) */, float* outNormal /* src: GUESS (high) */, float* outFaceNormal /* src: GUESS (high) */, float* outColor /* src: GUESS (high) */) {
    SKD_FN(1402b1000);
    if (!this->loadedData) {
        *outHeight = 0.0f;
        outNormal[0] = NiPoint3_ZERO;
        outNormal[1] = g_HighProcessData_ctor_float;
        outNormal[2] = g_HighProcessData_ctor_float_2;
        outFaceNormal[0] = NiPoint3_ZERO;
        outFaceNormal[1] = g_HighProcessData_ctor_float;
        outFaceNormal[2] = g_HighProcessData_ctor_float_2;
        *(__m128*)outColor = *(__m128*)NiColorA_WHITE;
        return outColor;  // src: GUESS (low)
    }

    // the three triangle corners (x, y, height)
    float P0[4] = {0, 0, 0, 0};
    float P1[4] = {0, 0, 0, 0};
    float P2[4] = {0, 0, 0, 0};
    TESObjectLAND_GetVertex(this, ((Struct_1402b1000_query*)query)->block, ((Struct_1402b1000_query*)query)->firstVertex, P0);
    TESObjectLAND_GetVertex(this, ((Struct_1402b1000_query*)query)->block, ((Struct_1402b1000_query*)query)->secondVertex, P1);
    TESObjectLAND_GetVertex(this, ((Struct_1402b1000_query*)query)->block, ((Struct_1402b1000_query*)query)->thirdVertex, P2);
    unsigned char f4c = ((Struct_1402b1000_query*)query)->isUpperTriangle;
    unsigned char f4d = ((Struct_1402b1000_query*)query)->isDiagonalFlipped;
    float firstHeight = P0[2];
    float secondHeight = P1[2];
    float thirdHeight = P2[2];
    float u = ((Struct_1402b1000_query*)query)->triangleU;
    float v = ((Struct_1402b1000_query*)query)->triangleV;

    float H;
    if (!f4c) {
        float A = (thirdHeight - firstHeight) * 0.0078125f;
        float B = (firstHeight - secondHeight) * 0.0078125f;
        float t1, t2;
        if (!f4d) {
            t1 = B * u;
            t2 = A * v;
        } else {
            t1 = B * v;
            t2 = A * u;
        }
        H = (t1 + secondHeight) + t2;
    } else if (!f4d) {
        float a = (secondHeight - firstHeight) * 0.0078125f;
        float b = (thirdHeight - firstHeight) * 0.0078125f;
        H = ((a * u) + firstHeight) + (b * v);
    } else {
        float s = (((firstHeight - secondHeight) * (128.0f - v)) + ((firstHeight - thirdHeight) * (128.0f - u))) * 0.0078125f;
        H = firstHeight - s;
    }
    *outHeight = H;

    // position of the sample vertex (x, y) in world units
    int cx = originX((char*)this);
    float baseX = cx << 12;
    int cy = originY((char*)this);
    int quad = ((Struct_1402b1000_query*)query)->block;
    unsigned vidx = ((Struct_1402b1000_query*)query)->vertidx;
    float X1 = (float)((vidx % 0x11) << 7) + ((float)((quad & 1) << 11) + baseX);
    float Y1 = (float)((vidx / 0x11) << 7) + ((float)((quad & 2) << 10) + (float)(cy << 12));
    float V[4] = {0, 0, 0, 0};
    TESObjectLAND_GetVertex(this, ((Struct_1402b1000_query*)query)->block, ((Struct_1402b1000_query*)query)->vertidx, V);
    float px = ((float)(originX((char*)this) << 12) + V[0]) + 2048.0f;
    int gridRow = originY((char*)this);
    bool same = false;
    if (px == X1) {
        float py = ((float)(gridRow << 12) + V[1]) + 2048.0f;
        same = (py == Y1);
    }

    if (same) {
        this->GetNormal(((Struct_1402b1000_query*)query)->block, ((Struct_1402b1000_query*)query)->vertidx, outNormal);
        outFaceNormal[0] = outNormal[0];
        outFaceNormal[1] = outNormal[1];
        outFaceNormal[2] = outNormal[2];
    } else {
        float fx = crt_fmodf(X1, 128.0f) * 0.0078125f;
        float fy = crt_fmodf(Y1, 128.0f) * 0.0078125f;
        V3 A, B, C;
        LandTextureLayerData* tbl = this->loadedData;
        if (tbl) {
            long long q = ((Struct_1402b1000_query*)query)->block;
            A = vertexNormal((char*)tbl, q, ((Struct_1402b1000_query*)query)->firstVertex);
            B = vertexNormal((char*)tbl, q, ((Struct_1402b1000_query*)query)->secondVertex);
            C = vertexNormal((char*)tbl, q, ((Struct_1402b1000_query*)query)->thirdVertex);
        } else {
            A.x = 0.0f;
            A.y = 0.0f;
            A.z = 1.0f;
            B.x = 0.0f;
            B.y = 0.0f;
            B.z = 1.0f;
            C.x = 0.0f;
            C.y = 0.0f;
            C.z = 1.0f;
        }
        float ifx = 1.0f - fx;
        float ify = 1.0f - fy;
        float X, Y, Z;
        if (!f4c) {
            if (!f4d) {
                X = (((A.x * fx) + (B.x * ifx)) * ify) + (C.x * fy);
                Y = (((A.y * fx) + (B.y * ifx)) * ify) + (C.y * fy);
                Z = (((A.z * fx) + (B.z * ifx)) * ify) + (C.z * fy);
                // (B.z / A.z roles exactly as in the original: z uses the same pairing as x and y)
            } else {
                float sx = (C.x * fx) + (A.x * ifx);
                float sy = (C.y * fx) + (A.y * ifx);
                float sz = (C.z * fx) + (A.z * ifx);
                X = (sx * fy) + (B.x * ify);
                Y = (sy * fy) + (B.y * ify);
                Z = (sz * fy) + (B.z * ify);
            }
        } else {
            if (!f4d) {
                X = (((B.x * fx) + (A.x * ifx)) * ify) + (C.x * fy);
                Y = (((B.y * fx) + (A.y * ifx)) * ify) + (C.y * fy);
                Z = (((B.z * fx) + (A.z * ifx)) * ify) + (C.z * fy);
            } else {
                float sx = (A.x * fx) + (C.x * ifx);
                float sy = (A.y * fx) + (C.y * ifx);
                float sz = (A.z * fx) + (C.z * ifx);
                X = (sx * fy) + (B.x * ify);
                Y = (sy * fy) + (B.y * ify);
                Z = (sz * fy) + (B.z * ify);
            }
        }
        outNormal[0] = X;
        outNormal[1] = Y;
        outNormal[2] = Z;
        NiPoint3_Unitize(outNormal);

        // face normal of the triangle (P0, P1, P2)
        float d10x = P0[0] - P1[0];  // v84
        float d10h = firstHeight - secondHeight;  // v85
        float d20x = P0[0] - P2[0];  // v86
        float d20h = firstHeight - thirdHeight;  // v87
        float d10y = P0[1] - P1[1];  // v89
        float d20y = P0[1] - P2[1];  // v90
        float nx, ny, nz;
        if (f4c == f4d) {
            float normalX = (d20y * d10h) - (d20h * d10y);
            float normalY = (d20h * d10x) - (d20x * d10h);
            float normalZ = (d20x * d10y) - (d20y * d10x);
            float len = sqrtss(((normalY * normalY) + (normalX * normalX)) + (normalZ * normalZ));
            if (len > 0.000001f) {
                float inv = 1.0f / len;
                nx = normalX * inv;
                ny = normalY * inv;
                nz = normalZ * inv;
            } else {
                nx = ny = nz = 0.0f;
            }
            outFaceNormal[1] = ny;
            outFaceNormal[0] = nx;
        } else {
            float windingZ = (d20y * d10x) - (d20x * d10y);
            float windingX = (d20h * d10y) - (d20y * d10h);
            float windingY = (d20x * d10h) - (d20h * d10x);
            float len = sqrtss(((windingY * windingY) + (windingX * windingX)) + (windingZ * windingZ));
            if (len > 0.000001f) {
                float inv = 1.0f / len;
                nx = windingX * inv;
                outFaceNormal[1] = windingY * inv;
                nz = windingZ * inv;
            } else {
                nx = 0.0f;
                nz = 0.0f;
                outFaceNormal[1] = 0.0f;
            }
            outFaceNormal[0] = nx;
        }
        outFaceNormal[2] = nz;
    }
    this->GetVertexColor(((Struct_1402b1000_query*)query)->block, ((Struct_1402b1000_query*)query)->vertidx, outColor);  // src: GUESS (low)
    return outColor;  // src: GUESS (low)
}

// sub_1402b1af0  name: TESObjectLAND::GetLandNormal  // src: FO4_PDB (TESObjectLAND::GetLandNormal, Diaphora partial match (Local affinity, ratio 0.837), agrees with candidate rank 1)
unsigned long long TESObjectLAND::GetLandNormal(float* aCoord /* name src: FO4_PDB */, float* aNormal /* name src: FO4_PDB */, float* aFaceNormal /* name src: FO4_PDB */) {
    SKD_FN(1402b1af0);
    struct Frame {
        char buf[48];
        s64 zeroQword;  // src: GUESS (medium) zeroed before call
        unsigned int zeroDword;  // src: GUESS (medium) zeroed before call
        char tail[0x10];  // sub_1402aeef0's output (buf) is 0x50: writes to +0x4e (retail room 0x50)
    };
    Frame frame;  // src: GUESS (medium) scratch frame
    frame.zeroQword = 0;
    frame.zeroDword = 0;
    u64 result = this->GetCoordData((float*)frame.buf, aCoord, 5);  // src: GUESS (medium) result of sub_1402aeef0 [retyped result -> u64: GUESS (confidence: low), read off the code]
    if ((unsigned char)result)
        return this->GetLandNormal((Struct_1402aeef0*)frame.buf, aNormal, aFaceNormal);
    return result;
}

// sub_1402b2c60  name: TESObjectLAND::InitDistantTextureBlending  // src: LE_MAP (?InitDistantTextureBlending@TESObjectLAND@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402b2c60: updates land quad textures and UV offset/scale parameters for 4 quadrants
void TESObjectLAND::InitDistantTextureBlending() {
    SKD_FN(1402b2c60);
    float pos[3];  // src: GUESS (medium) (world-space position of the land cell)
    pos[2] = g_HighProcessData_ctor_float_2;

    LandTextureLayerData* landData = this->loadedData;  // src: GUESS (medium) (LoadedLandData block from loadedData)
    pos[0] = ((float)landData->cellX + 0.5f) * 4096.0f;
    pos[1] = ((float)landData->cellY + 0.5f) * 4096.0f;

    BGSTerrainManager* mgr = nullptr;  // src: GUESS (low) (manager returned by sub_14030db20)
    BGSTerrainChunk* entry = nullptr;  // src: GUESS (low) (lookup result from sub_1405166e0)
    RefObj* landTex = nullptr;  // src: GUESS (medium) (texture taken from entry)

    if (TES_GetWorldSpace(g_tes)) {
        unsigned long long h = TES_GetWorldSpace(g_tes);  // src: GUESS (low) (handle)
        mgr = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((char*)h);
        if (mgr) {
            typedef char* (*Fn5166e0)(void*, float*, int);
            entry = (BGSTerrainChunk*)((Fn5166e0)(void*)&sub_1405166e0)(mgr, pos, 0);
            if (entry) {
                landTex = (RefObj*)entry->GetTexture(0);
            }
        }
    }

    RefObj* fallbackTex = (RefObj*)sub_140511890();  // src: GUESS (low) (secondary texture)
    float offX = NiPoint2_ZERO;  // src: GUESS (medium) (quadrant UV offset X)
    float offY = g_PlayerControls_Ctor_float;  // src: GUESS (medium) (quadrant UV offset Y)

    for (int i = 0; i < 4; ++i) {
        Struct_1402ad340_quad* quad = (Struct_1402ad340_quad*)((char**)this->loadedData)[(size_t)i];  // src: GUESS (medium) (per-quadrant data)
        if (!quad || !mgr)
            continue;

        NiObject* node = (NiObject*)((quad->childCount != 0) ? *(void**)quad->entryTable : nullptr);  // src: GUESS (low) (scene node)
        BSGeometry* geom = node->AsGeometry();  // src: GUESS (low) (geometry)
        BSShaderProperty* prop = geom->shaderProperty;  // src: GUESS (low) (shader property)
        if (!prop)
            continue;

        BSLightingShaderMaterialLandscape* mat = (BSLightingShaderMaterialLandscape*)prop->material;  // src: GUESS (low) (material)
        NiSourceTexture* cur0 = mat->terrainOverlayTexture;  // src: GUESS (low) (current texture slot 0)
        if (cur0 && (void*)cur0 != g_pNiSourceTexture_12)
            continue;

        if ((RefObj*)cur0 != landTex) {
            if (landTex)
                _InterlockedIncrement(&landTex->refCount);
            *(void**)&mat->terrainOverlayTexture = landTex;
            if (cur0) {
                if (_InterlockedExchangeAdd((volatile long*)&cur0->_refCount, -1) == 1)
                    cur0->DeleteThis();
            }
        }

        NiSourceTexture* cur1 = mat->terrainNoiseTexture;  // src: GUESS (low) (current texture slot 1)
        if (fallbackTex) {
            if ((RefObj*)cur1 != fallbackTex) {
                _InterlockedIncrement(&fallbackTex->refCount);
                *(void**)&mat->terrainNoiseTexture = fallbackTex;
                if (cur1) {
                    if (_InterlockedExchangeAdd((volatile long*)&cur1->_refCount, -1) == 1)
                        cur1->DeleteThis();
                }
            }
        } else {
            NiSourceTexture* defTex = g_pNiSourceTexture_12;  // src: GUESS (medium) (default texture)
            if (cur1 != defTex) {
                if (defTex)
                    _InterlockedIncrement((volatile long*)&defTex->_refCount);
                mat->terrainNoiseTexture = defTex;
                if (cur1) {
                    if (_InterlockedExchangeAdd((volatile long*)&cur1->_refCount, -1) == 1)
                        cur1->DeleteThis();
                }
            }
        }

        union {
            __m128 v;
            float f[4];
        } uv;  // src: GUESS (medium) (UV scale/offset vector)
        uv.v = g_BSShaderAccumulator_SelectActiveLights_vector;

        switch (i) {
        case 0:
            offX = 0.0f;
            offY = 0.0f;
            break;
        case 1:
            offX = 0.5f;
            offY = 0.0f;
            break;
        case 2:
            offX = 0.0f;
            offY = 0.5f;
            break;
        case 3:
            offX = 0.5f;
            offY = 0.5f;
            break;
        }

        if (entry) {
            BGSTerrainNode* info = entry->terrainNode;  // src: GUESS (low) (texture info block)
            LandTextureLayerData* c = this->loadedData;  // src: GUESS (low) (land data alias)
            uint32_t shiftVal = (info->nodeState >> 21) & 0x3FC;  // src: GUESS (low) (scale shift)
            float invScale = 1.0f / (float)(int64_t)shiftVal;  // src: GUESS (medium) (1 / scale)

            float u = ((float)c->cellX - (float)(int16_t)(unsigned short)info->baseCellX + offX) * invScale;  // src: GUESS (medium) (U coordinate)
            float v = ((float)c->cellY - (float)(int16_t)(unsigned short)info->baseCellY + offY) * invScale;  // src: GUESS (medium) (V coordinate)

            uv.f[0] = u;
            uv.f[1] = v;

            if (u > 1.0f) {
                do {
                    u += -1.0f;
                } while (u > 1.0f);
                uv.f[0] = u;
            }
            if (u < 0.0f) {
                do {
                    u += 1.0f;
                } while (u < 0.0f);
                uv.f[0] = u;
            }
            if (v > 1.0f) {
                do {
                    v += -1.0f;
                } while (v > 1.0f);
                uv.f[1] = v;
            }
            if (v < 0.0f) {
                do {
                    v += 1.0f;
                } while (v < 0.0f);
                uv.f[1] = v;
            }

            _mm_storeu_ps(&mat->landBlendParams.red, uv.v);
        }
    }
}

// sub_1402b3380  name: TESObjectLAND::InitLandscape  // src: LE_MAP (?InitLandscape@TESObjectLAND@@IAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 4.9)
// For each of the four per-slot entries of the object at this+0x40: build a fresh BSShaderProperty-style object
// (0x160 bytes via the MemoryManager), initialise it from a temporary 0x100-byte descriptor (sub_141527270) holding the
// shared property pointer DAT_143336448, copy the 7 texture slots (from the entry's texture-set slots, or a default
// for slot 0), set flags 0xE/8/9/0x2E/0, attach it to the target through vfunc +0x138 and its ref-counted +0x128
// slot, and register it with the shadow scene node.  Allocation tag 0x6c for the duration.
unsigned char TESObjectLAND::InitLandscape() {
    SKD_FN(1402b3380);
    // Allocation tag 0x6c is held for the whole routine and restored at the end.
    unsigned* tag = &core1_tlsAllocTag;
    unsigned saved = *tag;
    *tag = 0x6c;

    unsigned char result;
    LandTextureLayerData* entries = this->loadedData;  // src: GUESS (medium)
    if (entries && entries->unk00) {
        this->data.flags |= 8u;
        s64 slotOff = 0;  // src: GUESS (low)
        long long texOff = 0x48B0;  // src: GUESS (low)
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSLightingShaderProperty* prop = (BSLightingShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, false);  // src: GUESS (medium)
            char* shaderProp;  // src: GUESS (medium)
            if (prop)
                shaderProp = (char*)prop->Construct();
            else
                shaderProp = 0;
            // BSLightingShaderMaterial-sized descriptor (ctor sub_141527270 writes up to +0x154)
            __declspec(align(16)) char descriptor[0x160];  // src: GUESS (medium)
            BSLightingShaderMaterialLandscape_Ctor(descriptor);
            Struct_1402b3380_descSharedSlot* descSharedSlot = (Struct_1402b3380_descSharedSlot*)&((BSLightingShaderMaterialLandscape*)descriptor)->terrainNoiseTexture;  // src: GUESS (medium)
            {
                NiSourceTexture* sharedProp = g_pNiSourceTexture_12;  // src: GUESS (medium)
                NiRefObject* oldProp = (NiRefObject*)descSharedSlot->noiseTexture;  // src: GUESS (medium)
                if ((char*)oldProp != (char*)sharedProp) {
                    if (sharedProp)
                        _InterlockedIncrement((volatile long*)&sharedProp->_refCount);
                    descSharedSlot->noiseTexture = sharedProp;
                    if (oldProp && _InterlockedExchangeAdd((volatile long*)&oldProp->_refCount, -1) == 1)
                        oldProp->DeleteThis();
                }
            }
            BSShaderProperty_SetMaterial(shaderProp, descriptor, true);

            TESLandTexture* entry = (TESLandTexture*)((Struct_1402b3380_loadedData*)((char*)this->loadedData + slotOff))->baseTextures;  // src: GUESS (medium)
            BGSTextureSet* texSet;  // src: GUESS (medium)
            if (entry && (texSet = (BGSTextureSet*)entry->textureSet) != 0) {
                unsigned char flagA = TESLandTexture_HasShaderTextureIndex((char*)entry);  // src: GUESS (low)
                unsigned char flagB = TESLandTexture_GetSpecularExponent((char*)entry);  // src: GUESS (low)
                char* tex = BGSTextureSet_GetAsShaderTextureSet(texSet);
                BSShaderProperty_SetTextureSlot(shaderProp, 0, tex, (float)(int)flagB, flagA);
            } else {
                // slot 0 falls back to the default texture set
                char* tex = BGSTextureSet_GetAsShaderTextureSet((BGSTextureSet*)(*(char**)&((TESLandTexture*)pDefText)->textureSet));
                BSShaderProperty_SetTextureSlot(shaderProp, 0, tex, kFloat_30, 0);
            }
            for (int i = 1; i < 7; ++i) {
                TESLandTexture* entry2 = (TESLandTexture*)*(char**)(texOff + (char*)this->loadedData);  // src: GUESS (medium)
                if (entry2) {
                    BGSTextureSet* texSet2 = (BGSTextureSet*)entry2->textureSet;  // src: GUESS (medium)
                    if (texSet2) {
                        unsigned char flagC = TESLandTexture_HasShaderTextureIndex((char*)entry2);  // src: GUESS (low)
                        unsigned char flagD = TESLandTexture_GetSpecularExponent((char*)entry2);  // src: GUESS (low)
                        char* tex = BGSTextureSet_GetAsShaderTextureSet(texSet2);
                        BSShaderProperty_SetTextureSlot(shaderProp, i, tex, (float)(int)flagD, flagC);
                    }
                }
                texOff += 8;
            }
            if (bEnableLandFade_Display)
                ((Struct_1402b3380_shaderProp*)shaderProp)->landBlendFade = 0;
            unsigned char bitValue;  // src: GUESS (low)
            if (TES_GetWorldSpace(g_tes) && ((char* (*)(unsigned long long p))TESWorldSpace_GetTerrainManager)(TES_GetWorldSpace(g_tes)))
                bitValue = ((Struct_1402b3380_g_tes*)(((char* (*)(unsigned long long p))TESWorldSpace_GetTerrainManager)(TES_GetWorldSpace(g_tes))))->unk36;
            else
                bitValue = 0;
            Struct_1402ad340_quad* entry3 = (Struct_1402ad340_quad*)*(char**)((char*)this->loadedData + slotOff);  // src: GUESS (medium)
            BSGeometry* node;  // src: GUESS (medium)
            if (entry3->childCount)
                node = (BSGeometry*)*(char**)entry3->entryTable;
            else
                node = 0;
            BSShaderProperty_SetFlags(shaderProp, 0xE, 1);
            BSShaderProperty_SetFlags(shaderProp, 8, 1);
            BSShaderProperty_SetFlags(shaderProp, 9, bDrawLandShadows_Display);
            BSShaderProperty_SetFlags(shaderProp, 0x2E, bitValue);
            BSShaderProperty_SetFlags(shaderProp, 0, bLandSpecular_Landscape);
            if (shaderProp)
                ((NiShadeProperty*)shaderProp)->SetupGeometry(node);
            {
                // ref-counted swap of the node's +0x128 property slot
                NiRefObject* prevProp = (NiRefObject*)node->shaderProperty;  // src: GUESS (medium)
                if ((char*)prevProp != shaderProp) {
                    if (shaderProp)
                        _InterlockedIncrement((volatile long*)&((NiShadeProperty*)shaderProp)->_refCount);
                    *(char**)&node->shaderProperty = shaderProp;
                    if (prevProp && _InterlockedExchangeAdd((volatile long*)&prevProp->_refCount, -1) == 1)
                        prevProp->DeleteThis();
                }
            }
            Struct_1402ad340_quad* entry4 = (Struct_1402ad340_quad*)*(char**)((char*)this->loadedData + slotOff);  // src: GUESS (medium)
            NiAVObject* node2;  // src: GUESS (medium)
            if (entry4->childCount)
                node2 = (NiAVObject*)*(char**)entry4->entryTable;
            else
                node2 = 0;
            g_pMainShadowSceneNode->AddObject(node2);
            BSLightingShaderMaterialLandscape_dtor_273e0(descriptor);
            slotOff += 8;
        } while (texOff < 0x4970);
        result = 1;
    } else {
        result = 0;
    }
    *tag = saved;
    return result;
}

// sub_1402b3870  name: TESObjectLAND::GetVertex  // src: FO4_PDB (order: between 1402b24d0 and 1402b3ce0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 214, here 214)
// sub_1402b3870 -- height sample: out = (x,y,z) for grid cell (b) of 17x17 block (a); without a heightfield
// (+0x40) it returns (0,0,default or owner-derived height).
void TESObjectLAND::GetVertex(int blockIndex /* src: GUESS (medium) */, int cellIndex /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1402b3870);
    if (this->loadedData == nullptr) {
        // No heightfield: fall back to the parent cell's data, or the default height.
        TESObjectCELL* owner = this->parentCell;  // src: GUESS (medium)
        float height = -2048.0f;  // src: GUESS (medium)
        if (owner && (*(unsigned char*)&owner->cellFlags & 1) == 0 && owner->worldSpace != nullptr)
            height = TESWorldSpace_GetDefaultLandHeight((TESWorldSpace*)(*(LOADED_CELL_DATA**)&owner->worldSpace));
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = height;
        return;
    }
    out[0] = (float)((cellIndex % 0x11) * 0x80) + g_TESObjectLAND_LoadedLandData_vector[blockIndex];
    out[1] = (float)((cellIndex / 0x11) * 0x80) + g_TESObjectLAND_LoadedLandData_vector[blockIndex + 4];
    float sampleHeight = ((float*)(((Struct_1402a9170_cur40_2*)this->loadedData)->heights))[(long long)(blockIndex * 0x121 + cellIndex)];  // src: GUESS (medium)
    out[2] = sampleHeight;
    out[2] = sampleHeight + this->loadedData->baseHeight;
}

// sub_1402b62c0  name: TESObjectLAND::~TESObjectLAND  // src: COMMONLIB (vtable slot 0x0: ~TESObjectLAND() override)
// sub_1402b62c0: TESObjectLAND-style teardown with TLS tag scope, refcount release at +0x38, optional sized free (0x48).
TESObjectLAND* TESObjectLAND::DeletingDtor(unsigned int freeMem /* src: GUESS (medium) */) {
    SKD_FN(1402b62c0);
    {
        ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        TagScope_1402b62c0 t((unsigned*)&base->memContext, 0x6c);  // src: GUESS (medium)
        (*(void**)this) = TESObjectLAND_vftable;
        (*(void**)&static_cast<TESChildCell&>(*this)) = TESObjectLAND_vftable_TESChildCell;
        this->UnLoadVertices();
        --TESObjectLAND_iLANDsinuse;
        TESForm_ClearData();
    }
    // release the queued-texture reference (refcount at +8); free when last ref drops
    QueuedFile* queued = this->queuedTextures;  // src: GUESS (medium)
    if (queued && _InterlockedExchangeAdd((volatile long*)(&queued->refCount), -1) == 1)
        queued->__vecDelDtor(1);
    (*(void**)&static_cast<TESChildCell&>(*this)) = TESChildCell_vftable;
    this->TESForm::Destruct();
    if (freeMem & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1402ab510  name: TESObjectLAND::SetLandFlagsAndRefresh  // src: GUESS (confidence: low) (forwards flags, value and loadedData to a helper, then calls a refresh on self)
// sub_1402ab510: forwards (byte a2, word a3, this->[0x40]) to sub_1402b5d50, then tail-calls sub_1402aafe0((TESObjectLAND*)this)
void TESObjectLAND::SetLandFlagsAndRefresh(unsigned char flags /* src: GUESS (low) */, unsigned short value /* src: GUESS (low) */) {
    SKD_FN(1402ab510);
    // loadedData is the LoadedLandData* passed along with the two arguments
    TESObjectLAND_RemoveTextureFromArrays(flags, value, this->loadedData);
    this->AdjustTextureArrays();
}

// sub_1402ac140  name: TESObjectLAND::RemoveWeakLayers  // src: GUESS (confidence: low) (loops 5 slots for kind<4, removes slots whose score is below threshold, then refreshes self)
// sub_1402ac140 -- for kind < 4 and each slot i in 0..4: if sub_1402ac1d0(p, kind, i) < thresh,
// call sub_1402b5d50(kind, i, p->+0x40) and sub_1402aafe0(self_) and report true. Returns whether any hit.
bool TESObjectLAND::RemoveWeakLayers(unsigned char kind /* src: GUESS (medium) */, float thresh /* src: GUESS (medium) */) {
    SKD_FN(1402ac140);
    bool hit = false;  // src: GUESS (high)
    if (kind < 4) {
        for (unsigned int i = 0; i < 5; i++) {  // src: GUESS (high)
            float score = TESObjectLAND_GetTextureUsePercent(this, kind, i);  // src: GUESS (low)
            if (score < thresh) {
                ((void (*)(unsigned int kind, unsigned int slot, void* ctx))TESObjectLAND_RemoveTextureFromArrays)(kind, i, this->loadedData);
                this->AdjustTextureArrays();
                hit = true;
            }
        }
    }
    return hit;
}

// sub_1402ac1d0  name: TESObjectLAND::GetTextureUsePercent  // src: FO4_PDB (?GetTextureUsePercent@TESObjectLAND@@QEAAMEG@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.4, 2.2 above the next one)
// How much of a quarter one texture layer covers, as the sum of its opacity at every point.
float TESObjectLAND::GetTextureUsePercent(unsigned char quarter /* src: GUESS (high) */, unsigned short layer /* src: GUESS (high) */) {
    SKD_FN(1402ac1d0);
    float sum = 0.0f;
    if (quarter >= kQuarters || layer >= kLayers - 1)
        return sum;
    const LoadedLand* land = (const LoadedLand*)this->loadedData;
    if (!land || !land->layerTextures[quarter][layer])
        return sum;
    for (unsigned short point = 0; point < kPoints; ++point) sum += land->opacity[quarter][point][layer] * (1.0f / 255.0f);
    return sum;
}

// sub_1402af440  name: TESObjectLAND::GetCoordData  // src: FO4_PDB (order: between 1402aeef0 and 1402b0850; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 461, here 484)
char TESObjectLAND::GetCoordData(void* outRecord__p, int cellX /* src: GUESS (low) */, int cellY /* src: GUESS (low) */, int* overrideX /* src: GUESS (medium) */, int* overrideY /* src: GUESS (medium) */) {
    SKD_FN(1402af440);
    Struct_1402af440_outRecord* outRecord /* src: GUESS (medium) */ = (Struct_1402af440_outRecord*)outRecord__p;
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {record +0x0, recordTail +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v27[0x0 + 0x10];
    using slf_v27_t0 = long long;
    slf_v27_t0& record = *reinterpret_cast<slf_v27_t0*>(slf_v27 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v27_t0) <= 0x8, "splitlocal_fix: v27 overruns its retail slot");
    using slf_v27_t1 = int;
    slf_v27_t1& recordTail = *reinterpret_cast<slf_v27_t1*>(slf_v27 + 0x0 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v27_t1) <= 0x4, "splitlocal_fix: v28 overruns its retail slot");
    record = 0;
    recordTail = 0;
    int tmpX, tmpY;  // src: GUESS (low)
    int offX, offY;  // src: GUESS (medium)
    TESObjectLAND_GetVertexLocation(this, cellX, cellY, overrideX, overrideY, &record);
    LandTextureLayerData* landData = this->loadedData;  // src: GUESS (medium)
    if (landData) {
        offX = landData->cellX;
        tmpX = offX;
        offY = landData->cellY;
    } else {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        if (cell) {
            TESObjectCELL_GetDataXandY((char*)cell, (char*)&tmpX, (char*)&tmpY);
            offY = tmpY;
            offX = tmpX;
        } else {
            offX = 0;
            offY = 0;
        }
    }
    if (overrideX)
        offX = *overrideX;
    float baseX = (float)offX * 4096.0f;  // src: GUESS (medium)
    if (overrideY)
        offY = *overrideY;
    float posX = *(float*)&record;  // src: GUESS (medium)
    float posY = *((float*)&record + 1);  // src: GUESS (medium)
    float deltaX = *(float*)&record - baseX;  // src: GUESS (medium)
    outRecord->vertidx = cellY;
    outRecord->cellX = cellX;
    outRecord->posX = posX;
    outRecord->posY = posY;
    float baseY = (float)offY * 4096.0f;  // src: GUESS (medium)
    outRecord->recordTail = recordTail;
    float deltaY = posY - baseY;  // src: GUESS (medium)
    outRecord->deltaX = deltaX;
    int gridX = (int)(float)(deltaX * 0.00048828125f);  // src: GUESS (medium)
    outRecord->deltaY = posY - baseY;
    outRecord->gridX = gridX;
    int gridXAdj = gridX;  // src: GUESS (medium)
    if (!((int)deltaX % 0x800) && (int)deltaX) {
        gridXAdj = gridX - 1;
        outRecord->gridX = gridX - 1;
    }
    int gridY = (int)(float)(deltaY * 0.00048828125f);  // src: GUESS (medium)
    outRecord->gridY = gridY;
    int gridYAdj = gridY;  // src: GUESS (medium)
    if (!((int)deltaY % 0x800) && (int)deltaY) {
        gridYAdj = gridY - 1;
        outRecord->gridY = gridY - 1;
    }
    outRecord->quadIndex = gridXAdj + 2 * gridYAdj;
    outRecord->offsetX = posX - (float)((float)(gridXAdj << 0xB) + baseX);
    outRecord->offsetY = posY - (float)((float)(gridYAdj << 0xB) + baseY);
    return 1;
}
