// TESObjectLIGH: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLIGH.h
#include "types/NiLight.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/NiTimeController.h"
#include "types/BSGeometry.h"
#include "types/TESModel.h"
#include "types/NiObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectLIGH.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "mem_scrap_buffer_array_functor.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/TESBoundObject.h"
#include "types/TES.h"
#include "types/NiNode.h"
#include <stddef.h>
#include "types/TESModelTextureSwap.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/LightAttachParentNode.h"

namespace {
// Struct_140274390_puVar9: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140274390_puVar9 {
    unsigned char _pad_0[0x8];
    long long baseRtti;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140274390_ref_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140274390_ref_v {
    unsigned char _pad_0[0x60];
    long long parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140274390_ref_v) == 0x68, "Struct_140274390_ref_v layout");
}

namespace {
// Struct_140274090_cloneMap_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140274090_cloneMap_2 {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140274090_cloneMap_2) == 0x8, "Struct_140274090_cloneMap_2 layout");
}

namespace {
// Struct_140274390_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140274390_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x6];
    char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x25];
    long long baseObject;  // +40  src: GUESS (medium)
    unsigned char _pad_48[0x14];
    float positionZ;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140274390_ref) == 0x60, "Struct_140274390_ref layout");
}

namespace {
// Struct_140274390_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140274390_unk00 {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x60];         // 148  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140274390_unk00) == 0x1B0, "Struct_140274390_unk00 layout");
}

namespace {
// Struct_140274390_lVar5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140274390_lVar5 {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140274390_lVar5) == 0x1B, "Struct_140274390_lVar5 layout");
}

namespace {
// Struct_140274390_light: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140274390_light {
    unsigned char _pad_0[0x110];
    long long ambientColor;  // +110  src: GUESS (low)
    unsigned int unk118;                // 118
    float diffuseRed;                       // 11C  src: GUESS (medium)
    float diffuseGreen;                       // 120  src: GUESS (medium)
    float diffuseBlue;                       // 124  src: GUESS (medium)
    long long unk128;  // +128
    unsigned int unk130;                // 130
    float fade;                       // 134  src: GUESS (medium)
};
static_assert(sizeof(Struct_140274390_light) == 0x138, "Struct_140274390_light layout");
}

namespace {
// Struct_140274390_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140274390_t {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x120];
    unsigned char nodeName[0x8];  // 218  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140274390_t) == 0x220, "Struct_140274390_t layout");
}

// Opaque_140274090_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140274090_v9;

namespace {
// Struct_140274090_cloneMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140274090_cloneMap {
    unsigned char _pad_0[0xC];
    int lastFreeIndex;                          // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140274090_cloneMap) == 0x28, "Struct_140274090_cloneMap layout");
}

namespace {
// Struct_140274090_processMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140274090_processMap {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x8];           // 04  src: GUESS (low)
    int lastFreeIndex;                          // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long entries;                    // 20  src: GUESS (medium)
    int copyType;                          // 28  src: GUESS (medium)
    char appendChar;                         // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
    float scaleX;                        // 30  src: GUESS (medium)
    float scaleY;                        // 34  src: GUESS (medium)
    float scaleZ;                        // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140274090_processMap) == 0x40, "Struct_140274090_processMap layout");
}

namespace {
// Struct_140274390_plVar7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140274390_plVar7 {
    Struct_140274390_unk00* item;      // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    Struct_140274390_plVar7* nextController;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xF8];
    unsigned int constantAttenuation;                // 140  src: GUESS (medium)
    float linearAttenuation;                       // 144  src: GUESS (medium)
    float quadraticAttenuation;                       // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140274390_plVar7) == 0x150, "Struct_140274390_plVar7 layout");
}
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void** BGSMessageIcon_dtor_d91a0(void** self);  // 1401d91a0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
struct BSStringPool__Entry;
extern "C" void TESBoundObject_dtor_79110(void** a);  // 140279110
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_1418140f0[];
extern "C" char DAT_141814390[];
extern "C" char DAT_1418143c8[];
extern "C" char DAT_141814408[];
extern "C" char DAT_141814448[];
extern "C" char DAT_141814470[];
extern "C" char DAT_141814498[];
extern "C" char DAT_1418144c0[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void TESForm_LoadForm(void* self, void* file);  // 1401e6900
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadData(void* self, TESFile* file, void* dst, unsigned size);  // 1401e37d0
extern "C" void TESFullName_LoadFullNameChunk(void* full, TESFile* file);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(void* model, TESFile* file);  // 1401eade0
extern "C" void TESModelTextureSwap_UnpackTextureSwapChunkData(TESModelTextureSwap* model, void* buf, unsigned size, unsigned);  // 1401ecdc0
extern "C" void BGSDestructibleObjectForm_LoadChunk(void* dest, TESFile* file);  // 1401d2790
extern "C" void TESTexture_LoadTextureChunk(void* icon, TESFile* file);  // 1401f3100
extern "C" void BGSMessageIcon_LoadMessageIcon(void* mico, void* file);  // 1401d9240
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from_td, void* to_td, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e2b28[];
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" float DAT_141b5be28;
extern "C" unsigned int TESForm_SetFlag0x10(char* a, char* b);  // 1401e6030
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* self, void* x);  // 140edc920
extern "C" void NiObjectNET_SetName(char* a);  // 140eeac80
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) TLS tag slot
    unsigned old;  // src: GUESS (medium) previous tag value
    TagScope() {
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x67;
    }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct TagScope_1402742d0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402742d0() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x67;
    }
    __forceinline ~TagScope_1402742d0() { *slot = old; }
};
}
typedef long long (*VF)(...);
extern "C" long _tls_index;
extern "C" long long ExtraDataList_GetWaterLightRefs_6cfd0(long long*);  // 14016cfd0
extern "C" float sub_140300250(long long*);
extern "C" void TESForm_SetFireOff(long long*, int);  // 1401e6230
extern "C" float TESObjectREFR_GetFOV(long long*);  // 1402fff70
extern "C" float TESObjectREFR_GetRadius(long long*);  // 1402ffd70
extern "C" void TESObjectLIGH_StopParticlesRecursive(void* node);  // 140274ae0
extern "C" void TESObjectREFR_RemoveMasterParticleAddonNodes(long long*);  // 1402e5f10
extern "C" void ShadowSceneNode_AddLight_0c810(long long, long long*, void*);  // 14150c810
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" long long NiPointLight_ctor(long long);  // 140efe4e0
extern "C" void TESObjectREFR_SetLight(long long*, long long*);  // 1402e7570
extern "C" float TESObjectREFR_GetRelevantWaterHeight(long long*);  // 1402f5860
extern "C" char TESObjectREFR_IsLightActive(long long*);  // 140300310
extern "C" long long BSUtilities_GetObjectByName(long long*, long long, int);  // 140fddac0
extern "C" float TESObjectREFR_GetFade(long long*, float);  // 140300020
extern "C" long long* FindLight(long long*);  // 1402757e0
extern "C" int crt_sprintf_s_18990(char*, unsigned long long, const char*, ...);  // 140118990
extern "C" long long DAT_14331d6f0;
extern "C" unsigned DAT_14331d6f8;
extern "C" long long DAT_1420d68b0;
extern "C" char DAT_14331d7f0[];
extern "C" int DAT_1431a5498;
extern "C" unsigned DAT_14207ad80;
extern "C" TES* DAT_1432303b8;
extern "C" char DAT_14207ad98;
extern "C" float DAT_14207adb0;
extern "C" int DAT_14207ad20;
extern "C" float DAT_14207ad50;
extern "C" float DAT_14207adc8;
extern "C" int DAT_14207ad38;
extern "C" float DAT_14207ad68;
namespace {
struct LP {
    unsigned char a8, a7, a6, a5, a4, a3;
    char pad0[2];
    float a0;
    unsigned _9c, _98, _94, _90;
    char pad1[4];
    long long _88;
    long long _80;
};
}
namespace {
struct TagScope_1402750b0 {
    int* p;
    int old;
    TagScope_1402750b0(int* q) : p(q), old(*q) { *q = 0x67; }
    ~TagScope_1402750b0() { *p = old; }
};
}
struct Node;
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" __int64 TESValueForm_SaveGame(__int64 self, __int64 a2);  // 1401f3660
extern "C" unsigned int TESValueForm_LoadGame(char* a, char* b);  // 1401f36a0
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219dd53;
extern "C" long long DAT_14219d238;
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
namespace {
// Struct_140273a80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140273a80_self_2 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_140273a80_self_2) == 0xF8, "Struct_140273a80_self_2 layout");
}
namespace {
// Struct_140273a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESObjectLIGH at the same offsets
struct Struct_140273a80_self {
    unsigned char _pad_0[0xE0];
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned int fade;                // 108
    unsigned char _pad_10C[0x4];
    unsigned long long sound;  // 110
    unsigned char _pad_118[0x10];
    unsigned long long lensFlare;  // 128
};
static_assert(sizeof(Struct_140273a80_self) == 0x130, "Struct_140273a80_self layout");
}
// Opaque_140274ae0_keyPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140274ae0_keyPtr;
namespace {
// Struct_140274ae0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140274ae0_slot {
    unsigned long long color;           // 00  src: GUESS (medium)
    unsigned int blue;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140274ae0_slot) == 0x10, "Struct_140274ae0_slot layout");
}
namespace {
// Struct_140274ae0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140274ae0_child {
    void* unk00;  // 00
    unsigned char _pad_8[0xE8];
    long long emissiveColor;  // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x30];
    long long shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140274ae0_child) == 0x130, "Struct_140274ae0_child layout");
}
extern "C" char DAT_1433d49d8[];
struct TESObjectREFR;
struct TESBoundObject;
namespace {
__forceinline bool HasFlagBit1(void* a1) {
    return (unsigned char)(*(unsigned*)((char*)a1 + 0xEC) >> 1) & 1;
}
}
namespace {
// Struct_140275340_leaf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140275340_leaf {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    float radius;                        // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140275340_leaf) == 0xF8, "Struct_140275340_leaf layout");
}
namespace {
// Struct_140275340_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140275340_obj {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    float radius;                        // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x24];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140275340_obj) == 0x128, "Struct_140275340_obj layout");
}
extern "C" char TESObjectLIGH_GetLightDistance(NiAVObject* node /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float* bestDist /* src: GUESS (medium) */);  // 140275340

// sub_140273960  name: TESObjectLIGH::~TESObjectLIGH  // src: LE_MAP (??1TESObjectLIGH@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESObjectLIGH-style ctor: sets vtables at fixed offsets, calls member init/teardown, tail-jumps to sub_140279110.
void TESObjectLIGH::Destruct() {
    SKD_FN(140273960);
    ((void**)this)[0] = TESObjectLIGH_vftable;
    ((void**)this)[6] = TESObjectLIGH_vftable_TESFullName;
    ((void**)this)[8] = TESObjectLIGH_vftable_TESModelTextureSwap;
    ((void**)this)[0xF] = TESObjectLIGH_vftable_TESIcon;
    ((void**)this)[0x11] = TESObjectLIGH_vftable_BGSMessageIcon;
    ((void**)this)[0x14] = TESObjectLIGH_vftable_TESWeightForm;
    ((void**)this)[0x16] = TESObjectLIGH_vftable_TESValueForm;
    void** subobj = (void**)this + 0x18;  // src: GUESS (low) (sub-object at +0xC0)
    ((void**)this)[0x1A] = BaseFormComponent_vftable;
    *subobj = TESObjectLIGH_vftable_BGSDestructibleObjectForm;
    BGSDestructibleObjectForm_dtor_d26f0(subobj);  // BGSDestructibleObjectForm::~BGSDestructibleObjectForm
    BaseFormComponent_dtor_f34a0((void**)this + 0x16);
    BaseFormComponent_dtor_f3720((void**)this + 0x14);
    BGSMessageIcon_dtor_d91a0((void**)this + 0x11);  // TESIcon::~TESIcon
    TESTexture_dtor_f2a20((void**)this + 0xF);  // TESTexture::~TESTexture
    BGSModelMaterialSwap_dtor((void**)this + 8);  // TESModelTextureSwap::~TESModelTextureSwap
    ((void**)this)[6] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 7));  // BSFixedString::Release
    ((void**)this)[6] = BaseFormComponent_vftable;
    TESBoundObject_dtor_79110((void**)this);
}

// sub_140273ae0  name: TESObjectLIGH::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140273ae0 -- TESObjectLIGH::Load (form vtbl[6]). Requires the record type byte (0x1f).
// Handled subrecords: VMAD, OBND (vtbl[0x130]), EDID (own tag scope + scrap buffer -> vtbl[0x198]),
// FULL (TESFullName @+0x30), MODL/MODT/MODD (model block @+0x40), MODS (scrap buffer ->
// sub_1401ecdc0), ICON (@+0x78), MICO (@+0x88), DEST (@+0xc0), DATA (0x28 bytes -> +0xe0, then
// big-endian swap of ten dwords and defaulting: +0xf4 == 0 -> 90.0, +0xf0 == 0 -> 1.0, +0xfc
// clamped to [0,1]), FNAM (u32 -> +0x108), LNAM (u32 -> +0x128), SNAM (u32 -> +0x110).
// +0xf0 is zeroed up front. Returns false for a non-LIGH record, otherwise true.
bool TESObjectLIGH::Load(TESFile* mod) {
    SKD_FN(140273ae0);
    if ((char)mod->TESFile::GetTESForm() != 0x1f) return false;
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized((char*)this, false);
    *(long long*)&this->data_E0.fallofExponent = 0;
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) current subrecord type
    if (tag) {
        do {
            switch (tag) {
            case 0x4C4C5546:  // 'FULL'
                TESFullName_LoadFullNameChunk(&static_cast<TESFullName&>(*this), mod);
                break;
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x41544144:  // 'DATA'
                TESForm_LoadData(this, mod, &this->data_E0, 0x28);
                if (mod->isBigEndian) {
                    unsigned* d = (unsigned*)&this->data_E0;  // src: GUESS (medium) DATA dwords
                    for (int i = 0; i < 10; ++i) d[i] = _byteswap_ulong(d[i]);
                }
                if (this->data_E0.fov == 0.0f) this->data_E0.fov = 90.0f;
                if (this->data_E0.fallofExponent == 0.0f) this->data_E0.fallofExponent = 1.0f;
                if (this->data_E0.flickerPeriodRecip > 1.0f) {
                    this->data_E0.flickerPeriodRecip = 1.0f;
                } else if (this->data_E0.flickerPeriodRecip < 0.0f) {
                    *(unsigned int*)&this->data_E0.flickerPeriodRecip = 0;
                }
                break;
            case 0x44414D56:  // 'VMAD'
                ((TESForm*)this)->LoadVMData(mod);
                break;
            case 0x44494445: {  // 'EDID'
                g4::TagScope scope(0x65);
                g4::ScrapBuf buf(mod->actualChunkSize, 8);
                void* p = buf.p;  // src: GUESS (medium) EDID scrap buffer
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x4C444F4D:  // 'MODL'
            case 0x54444F4D:  // 'MODT'
            case 0x44444F4D:  // 'MODD'
            case 0x44534F4D:  // 'MOSD' (routed to the model loader too)
                TESModel_LoadModelChunk(&static_cast<TESModelTextureSwap&>(*this), mod);
                break;
            case 0x53444F4D: {  // 'MODS'
                unsigned size = mod->actualChunkSize;  // src: GUESS (medium) subrecord size
                g4::ScrapBuf buf(size, 8);
                void* p = buf.p;  // src: GUESS (medium) MODS scrap buffer
                mod->ReadData(p, size);
                TESModelTextureSwap_UnpackTextureSwapChunkData(&static_cast<TESModelTextureSwap&>(*this), p, size, mod->currentform.formVersion);
                break;
            }
            case 0x54534544:  // 'DEST'
            case 0x44545344:  // 'DSTD' (retail +0x193 cmp ebx,0x44545344; jz +0x40d = the DEST handler)
                BGSDestructibleObjectForm_LoadChunk(&static_cast<BGSDestructibleObjectForm&>(*this), mod);
                break;
            case 0x4E4F4349:  // 'ICON'
                TESTexture_LoadTextureChunk(&static_cast<TESIcon&>(*this), mod);
                break;
            case 0x4F43494D:  // 'MICO'
                BGSMessageIcon_LoadMessageIcon(&static_cast<BGSMessageIcon&>(*this), mod);
                break;
            case 0x4D414E46:  // 'FNAM'
                mod->ReadData(&this->fade, 4);
                if (mod->isBigEndian) *(unsigned int*)&this->fade = _byteswap_ulong((*(unsigned*)&this->fade));
                break;
            case 0x4D414E4C: {  // 'LNAM'
                unsigned v = 0;  // src: GUESS (medium) raw form ID value
                mod->ReadData(&v, 4);
                if (mod->isBigEndian) v = _byteswap_ulong(v);
                *(unsigned long long*)&this->lensFlare = v;
                break;
            }
            case 0x4D414E53: {  // 'SNAM'
                unsigned v = 0;  // src: GUESS (medium) raw form ID value
                mod->ReadData(&v, 4);
                if (mod->isBigEndian) v = _byteswap_ulong(v);
                *(unsigned long long*)&this->sound = v;
                break;
            }
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag);
    }
    return true;
}

// sub_140273fb0  name: TESObjectLIGH::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140273fb0: flag-gated init of TESForm-derived object; resolves two cached pointers at +0x110/+0x128, then finalizes via sub_1401e60b0.
long long TESObjectLIGH::InitItemImpl_140273fb0() {
    SKD_FN(140273fb0);
    unsigned flags = this->formFlags;  // src: GUESS (medium) (copy of formFlags)
    u64 flagBits = flags >> 3;  // src: GUESS (low) form flags >> 3, zero-extended
    if (((unsigned char)(flags >> 3) & 1) == 0) {
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*this), (char*)this);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        unsigned tempint /* name src: FO4_PDB */ = *(unsigned*)&this->sound;  // name was: formID (GUESS medium) (cached form ID at +0x110)
        if (tempint) {
            TESFile* sourceFile = TESForm_GetFile(this, -1);  // src: GUESS (medium) (file context for ID remap)
            TESForm_AddCompileIndex(&tempint, sourceFile);
            this->sound = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a10(tempint);
        }
        tempint = *(unsigned*)&this->lensFlare;
        if (tempint) {
            TESFile* sourceFile2 = TESForm_GetFile(this, -1);  // src: GUESS (medium) (file context for ID remap)
            TESForm_AddCompileIndex(&tempint, sourceFile2);
            TESForm* lensForm = TESForm_GetFormByNumericID(tempint);  // src: GUESS (medium) (form looked up by ID)
            this->lensFlare = (BGSLensFlare*)RTDynamicCast_a97da(lensForm, 0, TESForm_TypeDescriptor, BGSLensFlare_TypeDescriptor, 0);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_140274090  name: TESObjectLIGH::Clone3D  // src: COMMONLIB (vtable slot 0x4a: NiAVObject* Clone3D(TESObjectREFR* a_ref) override)
// Object lookup/dispatch helper: TLS tag scope, vtable query, refcount, optional sub-call, cleanup.
NiAVObject* TESObjectLIGH::Clone3D(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140274090);
    TagScope tag;  // src: GUESS (medium) scope guard for TLS tag
    NiAVObject* result = 0;  // src: GUESS (high) return value
    NiAVObject* obj3D;  // src: GUESS (medium) model returned by LoadGraphics
    Opaque_140274090_v9* v9;
    float scale;  // src: GUESS (medium) scale from GetScale or default
    char editorIdBuf[8];  // src: GUESS (low) buffer for editor ID string
    // (the cloning process is cloningProcess below)

    obj3D = (NiAVObject*)((void* (*)(char*, TESObjectREFR*))(*(const TESObjectLIGH_vtbl**)this)->LoadGraphics)((char*)this, ref);
    if (obj3D) {
        _InterlockedIncrement((volatile long*)&obj3D->_refCount);
        if (!BSFixedString_length((char* const*)&this->model)) {
            result = obj3D->AsFadeNode();
            if (result) {
                char* editorId = (char*)this->GetFormEditorID();  // src: GUESS (medium) form editor ID
                char** editorIdStr = BSFixedString_ctor_b0f90((char**)editorIdBuf, editorId);  // src: GUESS (medium) wrapped editor ID string
                ((void (*)(void*, char**))NiObjectNET_SetName)(result, editorIdStr);
                BSFixedString_Release((clib::BSFixedString*)editorIdBuf);
            }
        }
        if ((*(char*)&this->formFlags & 0x10) != 0 && ref) {
            ((unsigned int (*)(char*, bool))TESForm_SetFlag0x10)((char*)ref, true);
        }
        scale = kFloat_1_copy10;
        if (ref)
            scale = ref->GetScale();

        // One NiCloningProcess (0x78) that retail initialises inline; its two hash maps are
        // destroyed with sub_14020ade0 / sub_14020aea0 (they read count@+4 and data@+0x20).
        alignas(8) char cloningProcess[0x78];  // src: GUESS (high) NiCloningProcess: cloneMap +0, processMap +0x30, copyType +0x60, appendChar +0x64, scale +0x68
        Struct_140274090_cloneMap* cloneMap = (Struct_140274090_cloneMap*)(cloningProcess + 8);  // src: GUESS (medium) map seen by its destructor / sub_140edc750 (+8)
        Struct_140274090_processMap* processMap = (Struct_140274090_processMap*)(cloningProcess + 0x38);  // src: GUESS (medium) second map (+0x30 + 8)
        *(long long*)((Struct_140274090_cloneMap_2*)cloneMap)->capacityAndFree = 0;
        cloneMap->lastFreeIndex = 0;
        cloneMap->entries = 0;
        (*(long long*)&processMap->capacityAndFree) = 0;
        processMap->lastFreeIndex = 0;
        processMap->entries = 0;
        cloneMap->sentinel = g_TESBoundObject_Clone3D_77e20_data_2;
        processMap->sentinel = g_TESBoundObject_Clone3D_77e20_data;
        processMap->copyType = g_TES_ctor_int_3;
        processMap->appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        processMap->scaleX = scale;
        processMap->scaleY = scale;
        processMap->scaleZ = scale;

        if (BSFixedString_length((char* const*)&this->model)) {
            result = NiObject_Clone_dc920(obj3D, cloningProcess);
        } else if (!result) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSFadeNode* mem = (BSFadeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, false);  // src: GUESS (medium) new NiAVObject allocation
            if (mem)
                result = mem->Construct_1414e5a20();
            else
                result = 0;
        }
        this->GenDynamic((long long*)ref, (long long*)result, 0, 0, 0);
        BSTArrayBase_ClearAndDeallocate((char*)processMap);
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)cloneMap);
    } else {
        result = 0;
    }

    if (obj3D && _InterlockedExchangeAdd((volatile long*)&obj3D->_refCount, -1) == 1)
        ((NiRefObject*)obj3D)->DeleteThis();

    return result;
}

// sub_1402742d0  name: TESObjectLIGH::UnClone3D  // src: COMMONLIB (vtable slot 0x41: void UnClone3D(TESObjectREFR* a_ref) override)
// sub_1402742d0: runs sub_140275cd0((TESBoundObject*)a1, (TESObjectREFR*)a2) with the module-TLS allocation tag (TLS block +0x768) set to 0x67,
// restoring the previous tag afterwards. Both arguments pass straight through (retail leaves rcx/rdx untouched).
void TESObjectLIGH::UnClone3D(TESObjectREFR* ref) {
    SKD_FN(1402742d0);
    TagScope_1402742d0 tag;
    this->ClearNodeRecycleList(ref);
}

// sub_140274390  name: TESObjectLIGH::GenDynamic  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140274390 - attach/refresh the point-light for a light reference (1851b).
// locals: src: GUESS (confidence: medium) (named from their use)
// Under the TLS tag-scope (TLS+0x768:=0x67), resolves or creates the NiLight
// node ("<name> PtLight", MM alloc 0x150), applies the ref's RGB (+0xe4 bytes,
// /255), fade, radius and the configured shadow/volumetric params, and links it
// into the cell's light manager (sub_14150c810). Returns the light node.
long long* TESObjectLIGH::GenDynamic(long long* ref /* src: GUESS (medium) */, long long* parentNode /* src: GUESS (medium) */, unsigned char castShadows /* src: GUESS (low) */, char ignoreRefRadius /* src: GUESS (low) */, char refreshOnly /* src: GUESS (low) */) {
    SKD_FN(140274390);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
    unsigned savedTag = tlsBlock->memContext;  // src: GUESS (medium)
    tlsBlock->memContext = 0x67;

    Struct_140274390_light* light;  // src: GUESS (medium)
    Struct_140274390_lVar5* extraDataPayload;
    char hasAddonNodes;
    float radius;

    if (parentNode == 0) {
        light = 0;
        goto LAB_a90;
    }

    if (ref != 0 &&
        ((extraDataPayload = (Struct_140274390_lVar5*)((Struct_140274390_ref*)ref)->baseObject, (((Struct_140274390_ref*)ref)->formFlags >> 7 & 1) != 0 ||
                                                                                               (*(unsigned char*)&this->data_E0.flags & 0x20) != 0) ||
         (*(long long*)&((Struct_140274390_ref_v*)ref)->parentCell != 0 &&
          (radius = TESObjectREFR_GetRelevantWaterHeight(ref),
           ((Struct_140274390_ref*)ref)->positionZ <= radius && radius != ((Struct_140274390_ref*)ref)->positionZ)))) {
        if (extraDataPayload->formType == '\x1f' && (hasAddonNodes = TESObjectREFR::HasAddonNodes((BSFadeNode*)parentNode), hasAddonNodes != '\0'))
            TESForm_SetFireOff(ref, 1);
        if ((((Struct_140274390_ref*)ref)->formFlags >> 7 & 1) != 0) {
            Struct_140274390_t* t = (Struct_140274390_t*)FixedStrings_GetSingleton();
            t = (Struct_140274390_t*)BSUtilities_GetObjectByName(parentNode, (long long)&t->nodeName, 1);
            if (t != 0)
                t->flags |= 1;
            TESObjectLIGH_StopParticlesRecursive(parentNode);
            TESObjectREFR_RemoveMasterParticleAddonNodes(parentNode);
        }
        light = (Struct_140274390_light*)((((Struct_140274390_ref*)ref)->formType == '>') ? ref : 0);
        if (light == 0 && ((*(unsigned char*)&this->data_E0.flags & 0x20) != 0 ||
                           (((Struct_140274390_ref*)ref)->formFlags >> 7 & 1) != 0)) {
            light = 0;
            goto LAB_a90;
        }
    }

    float unk11C = (float)this->data_E0.color.red * 0.003921569f;
    float unk120 = (float)this->data_E0.color.green * 0.003921569f;
    float unk124 = (float)this->data_E0.color.blue * 0.003921569f;
    if ((*(unsigned char*)&this->data_E0.flags & 4) != 0) {
        unk124 = (float)this->data_E0.color.blue * -0.003921569f;
        unk120 = (float)this->data_E0.color.green * -0.003921569f;
        unk11C = (float)this->data_E0.color.red * -0.003921569f;
    }

    FixedStrings* tbl130 = FixedStrings_GetSingleton();
    Struct_140274390_plVar7* node;
    light = (Struct_140274390_light*)((VF)(*(const NiAVObject_vtbl**)parentNode)->GetObjectByName)(parentNode, (long long)&tbl130->attachLight);  // class: RECORDED (receiver seen in the original game)
    if (light == 0 || (node = (Struct_140274390_plVar7*)((VF)(*(const NiObject_vtbl**)((long long*)light))->AsNode)((long long*)light), node == 0))  // class: RECORDED (receiver seen in the original game)
        node = (Struct_140274390_plVar7*)parentNode;
    light = (Struct_140274390_light*)FindLight((long long*)node);  // src: GUESS (low)
    if (light == 0) {
        char desc[304];
        long long text;
        long long name = ((VF)(*(const TESObjectLIGH_vtbl**)((long long*)this))->GetFormEditorID)((long long*)this);
        crt_sprintf_s_18990(desc, 0x104, "%s PtLight", name);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        text = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, 0);
        if (text == 0)
            light = 0;
        else
            light = (Struct_140274390_light*)NiPointLight_ctor(text);  // src: GUESS (low)
        name = (long long)BSFixedString_ctor_b0f90((char**)&text, desc);
        ((void (*)(long long*, long long))NiObjectNET_SetName)((long long*)light, name);  // src: GUESS (low)
        BSFixedString_Release((clib::BSFixedString*)(&text));
        ((VF)(*(const NiNode_vtbl**)((long long*)node))->AttachChild)((long long*)node, (long long*)light, 1);  // class: RECORDED (receiver seen in the original game)
    }
    if (ref != 0 && refreshOnly == '\0')
        TESObjectREFR_SetLight(ref, (long long*)light);  // src: GUESS (low)

    light->ambientColor = NiColor_BLACK;
    light->unk118 = g_TESObjectLIGH_GenDynamic_float;
    light->unk128 = NiColor_BLACK;
    light->unk130 = g_TESObjectLIGH_GenDynamic_float;
    radius = (float)(unsigned int)this->data_E0.radius;
    if (ref != 0 && ignoreRefRadius == '\0')
        radius = TESObjectREFR_GetRadius(ref);
    float unk134 = 0;
    if (radius <= 0.0f)
        radius = 0.1f;
    ((NiLight*)light)->radius.x = radius;
    ((NiLight*)light)->radius.y = radius;
    ((NiLight*)light)->radius.z = radius;
    light->diffuseRed = unk11C;
    light->diffuseGreen = unk120;
    light->diffuseBlue = unk124;

    for (node = (Struct_140274390_plVar7*)((LightAttachParentNode*)parentNode)->controllers; node != 0; node = node->nextController) {
        hasAddonNodes = ((VF)(*(const NiTimeController_vtbl**)((long long*)node))->IsTransformController)((long long*)node);  // class: RECORDED (receiver seen in the original game)
        if (hasAddonNodes != '\0') {
            this->data_E0.flags |= 1;
            break;
        }
    }

    if (ref == 0 || (extraDataPayload = (Struct_140274390_lVar5*)ExtraDataList_GetWaterLightRefs_6cfd0(ref + 0xe), extraDataPayload == 0) ||
        (extraDataPayload = (Struct_140274390_lVar5*)ExtraDataList_GetWaterLightRefs_6cfd0(ref + 0xe), extraDataPayload != 0 &&
                                                                                                           (node = (Struct_140274390_plVar7*)ExtraDataList_GetWaterLightRefs_6cfd0(ref + 0xe), node->next == 0 && node->item == 0))) {
        LP lp;
        lp.a7 = 0;
        lp.a0 = 1.0f;
        lp._9c = 0x3f800000;
        lp._98 = 0x40a00000;
        lp._90 = 0;
        lp._88 = 0;
        lp.a6 = (unsigned char)(this->data_E0.flags >> 0xd) & 1;
        lp.a5 = ~(unsigned char)(((Struct_140274390_ref*)ref)->formFlags >> 0x11) & 1;
        lp.a4 = ~(unsigned char)(((Struct_140274390_ref*)ref)->formFlags >> 8) & 1;
        lp.a8 = castShadows;
        hasAddonNodes = ((VF)(*(const TESObjectREFR_vtbl**)ref)->IsHeadingMarker)(ref);  // class: RECORDED (receiver seen in the original game)
        lp.a3 = (hasAddonNodes == '\0');
        lp._80 = (this->lensFlare == nullptr) ? 0 : (long long)this->lensFlare + 0x20;
        if (refreshOnly != '\0')
            lp._88 = ((VF)(*(const TESObjectREFR_vtbl**)ref)->Get3D2)(ref);  // class: RECORDED (receiver seen in the original game)
        unsigned flags = this->data_E0.flags;
        if ((flags & 0x1c00) != 0) {
            lp.a7 = 1;
            lp._9c = *(long long*)&this->data_E0.fallofExponent;
            if ((flags >> 10 & 1) == 0) {
                lp.a0 = ((flags >> 0xb & 1) == 0) ? 6.2831855f : 3.1415927f;
            } else {
                lp.a0 = TESObjectREFR_GetFOV(ref) * 0.017453292f;
            }
            lp._98 = *(long long*)&this->data_E0.nearDistance;
            lp.a8 = 1;
            lp._88 = 0;
            *(float*)&lp._94 = sub_140300250(ref);
        }
        ShadowSceneNode_AddLight_0c810(g_pMainShadowSceneNode, (long long*)light, &lp);  // src: GUESS (low)
    }

    bool isPointLight = false;
    for (long long* rttiCursor = (long long*)((VF)(*(const NiObject_vtbl**)((long long*)light))->GetRTTI)((long long*)light); rttiCursor != 0;  // class: RECORDED (receiver seen in the original game)
         rttiCursor = (long long*)((Struct_140274390_puVar9*)rttiCursor)->baseRtti) {
        if (rttiCursor == (long long*)NiPointLight_ms_RTTI) {
            isPointLight = true;
            break;
        }
    }
    node = (Struct_140274390_plVar7*)(isPointLight ? (long long*)light : 0);
    if (node != 0) {
        unsigned unk140 = ((g_TESObjectLIGH_GenDynamic_flag & 1) == 0) ? 0 : fConstantValue_bLightAttenuation;
        node->constantAttenuation = unk140;
        *(long long*)&node->linearAttenuation = 0;
        float unk148 = 0.01f;
        if ((g_TESObjectLIGH_GenDynamic_flag & 2) != 0 ||
            (g_tes->interiorCell != nullptr && bOutQuadInLin_bLightAttenuation == '\x01')) {
            float scaledRadius = (float)(unsigned int)radius * fLinearRadiusMult_bLightAttenuation;
            if (uLinearMethod_bLightAttenuation == 0)
                node->linearAttenuation = fLinearValue_bLightAttenuation;
            else if (uLinearMethod_bLightAttenuation == 2) {
                if (scaledRadius == 0.0f)
                    *(unsigned int*)&node->linearAttenuation = 0x3c23d70a;
                else
                    node->linearAttenuation = fLinearValue_bLightAttenuation / (scaledRadius * scaledRadius);
            } else if (scaledRadius == 0.0f)
                node->linearAttenuation = 0.01f;
            else
                node->linearAttenuation = fLinearValue_bLightAttenuation / scaledRadius;
        }
        if ((g_TESObjectLIGH_GenDynamic_flag & 4) != 0 ||
            (g_tes->interiorCell == nullptr && bOutQuadInLin_bLightAttenuation == '\x01')) {
            float savedRadius = (float)(unsigned int)radius;
            float fv = savedRadius * fQuadraticRadiusMult_bLightAttenuation;
            if (uQuadraticMethod_bLightAttenuation == 0)
                node->quadraticAttenuation = fQuadraticValue_bLightAttenuation;
            else if (uQuadraticMethod_bLightAttenuation == 1) {
                if (fv != 0.0f)
                    unk148 = fQuadraticValue_bLightAttenuation / savedRadius;
                node->quadraticAttenuation = unk148;
            } else {
                if (fv != 0.0f)
                    unk148 = fQuadraticValue_bLightAttenuation / (fv * fv);
                node->quadraticAttenuation = unk148;
            }
        }
    }

    hasAddonNodes = TESObjectREFR_IsLightActive(ref);
    if (hasAddonNodes == '\0')
        unk134 = TESObjectREFR_GetFade(ref, this->fade);
    light->fade = unk134;

LAB_a90:
    tlsBlock->memContext = savedTag;
    return (long long*)light;  // src: GUESS (low)
}

// sub_1402750b0  name: TESObjectLIGH::LoadGraphics  // src: COMMONLIB (vtable slot 0x47: NiAVObject* LoadGraphics(TESObjectREFR* a_ref) override)
// sub_1402750b0: resolve/cache a string-keyed object (TLS-tagged), with vtable fallback and a second allocation path.
char* TESObjectLIGH::LoadGraphics(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(1402750b0);
    u64 tlsSlot = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    TagScope_1402750b0 tag((int*)&tlsBase->memContext);  // src: GUESS (low)

    char* name = (char*)((TESModel*)(&static_cast<TESModelTextureSwap&>(*this)))->GetModel();  // src: GUESS (low)
    size_t nameLen = -1;  // src: GUESS (high)
    do {
        ++nameLen;
    } while (name[nameLen]);

    NiNode* fallbackNode = 0;  // src: GUESS (low)
    NiNode* result;  // src: GUESS (medium)
    if (nameLen) {
        result = (NiNode*)this->TESObject::LoadGraphics(apRef);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiNode* rawAlloc = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium)
        if (rawAlloc)
            result = (NiNode*)NiNode_Ctor((Node*)rawAlloc, 0);
        else
            result = 0;
    }

    if (result && !((NiObject*)result)->AsNode()) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiNode* rawAlloc2 = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium)
        if (rawAlloc2)
            fallbackNode = (NiNode*)NiNode_Ctor((Node*)rawAlloc2, 0);
        fallbackNode->AttachChild(result, true);
        result = fallbackNode;
    }
    return (char*)result;
}

// sub_140275210  name: TESObjectLIGH::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_140275210: calls sub_1401e5700((TESForm*)a1, a2), then tail-calls sub_1401f3660(a1+0xB0,a2).
void TESObjectLIGH::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140275210);
    BGSSaveFormBuffer* buf = apSaveGameBuffer;
    ((TESForm*)this)->TESForm::SaveGame(buf);
    return (void)(TESValueForm_SaveGame((__int64)this + 0xB0, (__int64)buf));
}

// sub_140275250  name: TESObjectLIGH::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140275250: calls sub_1401e5770(a1,a2), then tail-calls sub_1401f36a0(a1+0xB0,a2).
void TESObjectLIGH::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140275250);
    ((TESForm*)this)->TESForm::LoadGame(apLoadGameBuffer);
    return (void)(TESValueForm_LoadGame((char*)&static_cast<TESValueForm&>(*this), (char*)apLoadGameBuffer));
}

// sub_140275290  name: TESObjectLIGH::GetEquipSlot  // src: COMMONLIB (vtable slot 0x4: BGSEquipSlot* GetEquipSlot() const override)
// sub_140275290: function-local static getter (TLS-epoch guard, ctor + atexit dtor, byte-gated qword return).
long long TESObjectLIGH::GetEquipSlot_140275290() {
    SKD_FN(140275290);
    s64 result;
    if (Papyrus_ObjectReference_Say_guard > *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        try {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(dtor_14173c080);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        } catch (...) {
            throw;
        }
    }
    result = 0;
    if (g_TESObjectLIGH_GetEquipSlot_flag)
        return g_TESObjectLIGH_GetEquipSlot_qword;
    return result;
}

// sub_140275990  name: TESObjectLIGH::~TESObjectLIGH  // src: COMMONLIB (vtable slot 0x0: ~TESObjectLIGH() override)
// sub_140275990: TESObjectLIGH constructor (multi-base vtable setup), optional delete when a2&1
TESObjectLIGH* TESObjectLIGH::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140275990);
    void** destructibleVtblSlot;  // src: GUESS (medium) (slot at +0xC0, BGSDestructibleObjectForm vtable)
    ((void**)this)[0] = TESObjectLIGH_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESObjectLIGH_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectLIGH_vftable_TESModelTextureSwap;
    *(void**)&static_cast<TESIcon&>(*this) = TESObjectLIGH_vftable_TESIcon;
    *(void**)&static_cast<BGSMessageIcon&>(*this) = TESObjectLIGH_vftable_BGSMessageIcon;
    *(void**)&static_cast<TESWeightForm&>(*this) = TESObjectLIGH_vftable_TESWeightForm;
    *(void**)&static_cast<TESValueForm&>(*this) = TESObjectLIGH_vftable_TESValueForm;
    *(void**)&static_cast<BGSEquipType&>(*this) = BaseFormComponent_vftable;
    destructibleVtblSlot = (void**)this + 0x18;
    *destructibleVtblSlot = TESObjectLIGH_vftable_BGSDestructibleObjectForm;
    // Tear down embedded base subobjects (destructible, equip, icon, texture, etc.) in sequence.
    BGSDestructibleObjectForm_dtor_d26f0(destructibleVtblSlot);
    BaseFormComponent_dtor_f34a0((void**)this + 0x16);
    BaseFormComponent_dtor_f3720((void**)this + 0x14);
    BGSMessageIcon_dtor_d91a0((void**)this + 0x11);
    TESTexture_dtor_f2a20((void**)this + 0xF);
    BGSModelMaterialSwap_dtor((void**)this + 8);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((TESObjectLIGH*)((void**)this))->fullName.data);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    TESBoundObject_dtor_79110((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x130);  // sizeof(TESObjectLIGH) when the destructor frees the object
    return this;
}

// sub_140273a80  name: TESObjectLIGH::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140273a80: initializes camera/controller fields at +0xE0..+0x128 and returns 0
uint64_t TESObjectLIGH::InitializeData_140273a80() {
    SKD_FN(140273a80);
    Struct_140273a80_self* self /* src: GUESS (high) */ = (Struct_140273a80_self*)this;
    self->sound = 0;
    self->unkE0 = 0;
    self->unkE8 = 0;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unk100 = 0;
    _ReadWriteBarrier();
    *(uint32_t*)&self->unkF8 = 0x3A83126Fu;
    self->fade = 0x3F800000u;
    ((Struct_140273a80_self_2*)self)->unkF4 = 0x42B40000u;
    self->lensFlare = 0;
    return 0;
}

// sub_140274ae0  name: TESObjectLIGH::StopParticlesRecursive  // src: LE_MAP (?StopParticlesRecursive@TESObjectLIGH@@SAXPAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140274ae0: recursive reset. Leaves whose sub-link (vtbl[7] true, +0xf0 slot
// set) carries the sentinel DAT_1433d49d8 get their slot written with the
// constants DAT_14331d6f0 / DAT_14331d6f8. Interior nodes recurse over children.
// static
void TESObjectLIGH::StopParticlesRecursive(LightAttachParentNode* node /* src: GUESS (low) */) {
    SKD_FN(140274ae0);
    u64 index = 0;  // src: GUESS (medium)
    if (node->childCount == 0)
        return;
    do {
        Struct_140274ae0_child* child = (Struct_140274ae0_child*)*(long long**)((long long)node->childSlots + index * 8);  // src: GUESS (medium)
        if (child != 0) {
            long long isInterior = ((long long (*)(void*))((void**)child->unk00)[3])(child);  // src: GUESS (low)
            // zero means leaf: check the sentinel-keyed sub-link and reset its slot
            if (isInterior == 0) {
                isInterior = ((long long (*)(void*))((void**)child->unk00)[7])(child);
                if (isInterior != 0 && (child = (Struct_140274ae0_child*)child->shaderProperty) != 0) {
                    Opaque_140274ae0_keyPtr* keyPtr = (Opaque_140274ae0_keyPtr*)((void* (*)(void*))((void**)child->unk00)[2])(child);  // src: GUESS (low)
                    if ((char*)keyPtr == BSLightingShaderProperty_ms_RTTI) {
                        Struct_140274ae0_slot* slot = (Struct_140274ae0_slot*)child->emissiveColor;  // src: GUESS (medium)
                        slot->color = (*(unsigned long long*)&NiColor_BLACK);
                        slot->blue = (*(unsigned int*)&g_TESObjectLIGH_GenDynamic_float);
                    }
                }
            } else {
                TESObjectLIGH_StopParticlesRecursive((LightAttachParentNode*)child);
            }
        }
        index = (unsigned int)(index + 1);
    } while (index < node->childCount);
}

// sub_140275080  name: TESObjectLIGH::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_140275080: conditional wrapper around sub_140278e50 checking bit 1 at +0xEC
char TESObjectLIGH::Activate_140275080(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, bool a4, TESBoundObject* object, unsigned targetCount /* src: GUESS (medium) */) {
    SKD_FN(140275080);
    if (HasFlagBit1(this))
        return this->TESBoundObject::Activate(targetRef, activatorRef, a4, object, targetCount);
    return 0;
}

// sub_140275340  name: TESObjectLIGH::GetLightDistance  // src: FO4_PDB (TESObjectLIGH::GetLightDistance, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.789), agrees with candidate rank 1)
// static
char TESObjectLIGH::GetLightDistance(NiAVObject* node /* src: FO4_PDB */ /* src: GUESS (medium) */, float* rLightPoint /* name src: FO4_PDB */, float* rfRadius /* name src: FO4_PDB */) {
    SKD_FN(140275340);
    char hit = 0;  // src: GUESS (medium) accumulates child hits
    if (!node)
        return 0;
    Struct_140275340_obj* obj = (Struct_140275340_obj*)node->AsNode();  // src: GUESS (medium) inner object from vtable slot 3
    if (obj) {
        float dz = rLightPoint[2] - obj->centerZ;  // src: GUESS (low) offset delta
        float dy = rLightPoint[1] - obj->centerY;  // src: GUESS (low) offset delta
        float dx = *rLightPoint - obj->centerX;  // src: GUESS (low) offset delta
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)))  // src: GUESS (low)
                     - obj->radius;  // src: GUESS (medium) distance minus bounding radius
        if (dist <= *rfRadius) {
            int remaining = obj->childCount;  // src: GUESS (medium) child count
            if (obj->childCount) {
                size_t byteOffset = 8 * (size_t)obj->childCount;  // src: GUESS (low) byte offset into child array
                do {
                    byteOffset -= 8;
                    hit |= TESObjectLIGH_GetLightDistance((NiAVObject*)(*(void**)(byteOffset + (char*)obj->children)), rLightPoint, rfRadius);  // src: GUESS (low) recurse into child slot
                    --remaining;
                } while (remaining);
            }
        }
    } else {
        Struct_140275340_leaf* leaf = (Struct_140275340_leaf*)node->AsGeometry();  // src: GUESS (medium) leaf object from vtable slot 7
        if (leaf) {
            float dy = rLightPoint[1] - leaf->centerY;  // src: GUESS (low) offset delta
            float dx = *rLightPoint - leaf->centerX;  // src: GUESS (low) offset delta
            float dz = rLightPoint[2] - leaf->centerZ;  // src: GUESS (low) offset delta
            float leafDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)))  // src: GUESS (low)
                             - leaf->radius;  // src: GUESS (medium) distance minus bounding radius
            if (leafDist < *rfRadius) {
                *rfRadius = leafDist;
                return 1;
            }
        }
    }
    return hit;  // src: GUESS (low)
}
