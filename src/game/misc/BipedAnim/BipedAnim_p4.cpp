// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BipedAnim.cpp.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/TESModel.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140152b50.h"
#include "types/TESNPC.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "types/TESModelTextureSwap.h"
#include "types/BipedAnim.h"
#include "types/NiObjectNET.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/FixedStrings.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiIntegerExtraData.h"
#include "types/NiExtraData.h"
#include "types/NiAVObjectPalette.h"
#include "types/_nested.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiStream.h"
#include "types/NiTimeController.h"
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiTransformController.h"
#include "types/NiAlphaProperty.h"
#include "types/BSGeometry.h"
#include "types/bhkWorld.h"
#include "types/Struct_1401944d0_unk00_el.h"
#include "types/Struct_140fe8640.h"
#include <stdint.h>
#include "types/Struct_140218e50.h"

namespace {
// Struct_niAddRef_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_niAddRef_a0_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140218e50_g_pPlayer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218e50_g_pPlayer {
    unsigned char _pad_0[0xBEB];
    unsigned char unkBEB;  // BEB
};
}

namespace {
// Struct_140218e50_pSaveLoadGame: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218e50_pSaveLoadGame {
    unsigned char _pad_0[0x340];
    unsigned int stateFlags;  // 340  src: GUESS (low)
};
}

namespace {
// Struct_140218e50_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218e50_unk20 {
    unsigned char _pad_0[0x23];
    unsigned char modelFlags;  // 23  src: GUESS (medium)
};
}

namespace {
// Struct_140218e50_unk80: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218e50_unk80 {
    unsigned char _pad_0[0x28];
    char* modelNode;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140218e50_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218e50_unk18 {
    unsigned char _pad_0[0x42];
    unsigned char weightSliderMode;  // 42  src: GUESS (low)
};
}

namespace {
// Struct_14021ca40_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021ca40_entry_el {
    unsigned char _pad_0[0x10];
    long long item;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];        // 18
};
}

namespace {
// Struct_140218e50_addon: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140218e50_addon {
    unsigned char _pad_0[0x48];
    float weightAdjust;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_addon) == 0x4C, "Struct_140218e50_addon layout");
}

namespace {
// Struct_140218e50_handle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218e50_handle {
    unsigned char _pad_0[0x28];
    char* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_handle) == 0x30, "Struct_140218e50_handle layout");
}

namespace {
// Struct_140218e50_model: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140218e50_model {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x1B];          // 08  src: GUESS (medium)
    unsigned char modelFlags;                // 23  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_model) == 0x24, "Struct_140218e50_model layout");
}

namespace {
// Struct_140218e50_slot: the fields this code uses; src: SHAPE (48 accesses, class not known)
struct Struct_140218e50_slot {
    unsigned char _pad_0[0x10];
    char* item;                        // 10  src: GUESS (medium)
    char* addon;                        // 18  src: GUESS (medium)
    char* model;                        // 20  src: GUESS (medium)
    char* unk28;                        // 28
    char* partNode;                        // 30  src: GUESS (medium)
    unsigned char modelHandles[0x38];          // 38  src: GUESS (medium)
    unsigned char partRequest[0x8];           // 70  src: GUESS (medium)
    unsigned char isSkinned;                // 78  src: GUESS (low)
    unsigned char _pad_79[0x7];
    char* cachedModel;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x1338];
    char* bufferedItem;  // 13C0  src: GUESS (medium)
    unsigned char _pad_13C8[0x8];
    char* bufferedModel;                      // 13D0  src: GUESS (medium)
    char* unk13D8;                      // 13D8
    char* bufferedPartNode;                      // 13E0  src: GUESS (medium)
    unsigned char _pad_13E8[0x38];
    char* bufferedPartRequest;  // 1420  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_slot) == 0x1428, "Struct_140218e50_slot layout");
}

namespace {
// Struct_140218e50_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218e50_out {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_out) == 0xC, "Struct_140218e50_out layout");
}

namespace {
// Struct_140218e50_DAT_142079d78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_DAT_142079d78 {
    unsigned char _pad_0[0x8];
    float weightAdjustMult;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_DAT_142079d78) == 0xC, "Struct_140218e50_DAT_142079d78 layout");
}

namespace {
// Struct_140218e50_race: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_race {
    unsigned char _pad_0[0x60];
    unsigned char bipedObjectForm[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_race) == 0x68, "Struct_140218e50_race layout");
}

namespace {
// Struct_140218e50_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_raw {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0xC];
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    char* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    float scaleX;                        // 68  src: GUESS (low)
    float scaleY;                        // 6C  src: GUESS (low)
    float scaleZ;                        // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140218e50_raw) == 0x78, "Struct_140218e50_raw layout");
}

namespace {
// Struct_140218e50_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_it {
    unsigned char _pad_0[0x14];
    unsigned int itemId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140218e50_it) == 0x18, "Struct_140218e50_it layout");
}

namespace {
// Struct_140218e50_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_DAT_14331c458 {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_DAT_14331c458) == 0xC, "Struct_140218e50_DAT_14331c458 layout");
}

namespace {
// Struct_140218e50_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_node {
    unsigned char _pad_0[0x68];
    unsigned int rotationZZ;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_node) == 0x6C, "Struct_140218e50_node layout");
}

namespace {
// Struct_140218e50_DAT_1420ced98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218e50_DAT_1420ced98 {
    unsigned char _pad_0[0x20];
    unsigned int rotationZZ;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_DAT_1420ced98) == 0x24, "Struct_140218e50_DAT_1420ced98 layout");
}

// Opaque_140218e50_pn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140218e50_pn;

// Opaque_140218e50_skin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140218e50_skin;

// Opaque_140218e50_y: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140218e50_y;

// Opaque_140218e50_z: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140218e50_z;

namespace {
// Struct_140218e50_ch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218e50_ch {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140218e50_ch) == 0x8, "Struct_140218e50_ch layout");
}

namespace {
// Struct_140218e50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218e50_cur {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_cur) == 0x38, "Struct_140218e50_cur layout");
}

namespace {
// Struct_140218e50_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218e50_m {
    void* unk00;  // 00
    unsigned char _pad_8[0x1B];
    unsigned char modelFlags;  // 23  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140218e50_m) == 0x28, "Struct_140218e50_m layout");
}

namespace {
// Struct_140218e50_mainSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218e50_mainSlot {
    unsigned char _pad_0[0x10];
    void* item;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* partNode;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218e50_mainSlot) == 0x38, "Struct_140218e50_mainSlot layout");
}
namespace {
// Struct_140218e50_ad: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140218e50_ad {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int addonId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140218e50_ad) == 0x18, "Struct_140218e50_ad layout");
}
namespace {
// Struct_140218e50_last: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140218e50_last {
    unsigned char _pad_0[0x1F0];
    Struct_140218e50_last* faceNPC;  // 1F0  src: GUESS (low) (field of TESNPC)
    unsigned char _pad_1F8[0x4];
    float weight;  // 1FC  src: GUESS (low) (field of TESNPC)
};
static_assert(sizeof(Struct_140218e50_last) == 0x200, "Struct_140218e50_last layout");
}
extern "C" {
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);
unsigned TESObjectREFR_GetRaceShieldBipedObject(char* ref);
float TESObjectREFR_GetWeight(char* ref);  // returns the NPC weight in xmm0
unsigned char PlayerCharacter_Is1stPersonBiped(char* player, char** biped);
void* BIPOBJECT_assign(char* dst, char* src);
void BipedAnim_HideShowBufferedSkin(char* self, char* part, unsigned idx, unsigned char flag);
void BIPOBJECT_Clear(char* slotCopy);
void BipedAnim_AdjustSkinComplexion(char* self, char* part, unsigned idx);
void BipedAnim_RemovePart_18000(char* self, char* slotCopy, char a3, int a4);
char** BSTSmartPointer_BipedPartRequest_assign(char* dst, char* src);
bool TaskQueueInterface_ShouldUseTaskQueue();
void TESObjectREFR_AttachWeapon(char* ref, char* item, bool flag);
void TaskQueueInterface_QueueAttachWeapon(void* q, char* actor, char* item, unsigned char isMain, unsigned char p5);
void BipedAnim_AttachBipedTorch(char* self, char* item, bool flag);
void TESObjectREFR_AttachTorch(char* ref, char* item, unsigned char flag);
void BipedAnim_AttachBipedAmmo(char* self, char* item);
void TESObjectREFR_AttachAmmo(char* ref, char* item);
unsigned char BGSBipedObjectForm_FillsBipedSlot(char* a1, int idx);
void ModelLoader_GetOrCreateCollection(void* q, char** biped, char** out, unsigned a4, void* a5, int idx);
void BipedAnim_Release(char* biped);
long long BSFixedString_length(char* p);
bool sub_14021cb60(char* self, int idx);
int BSModelDB_Demand_c8fe0(char* path, char** handle, void* args);
char** BlockPool_AllocateSlot(char* p);
int TESActorBase_GetSex(char* npc);
int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
bool BSModelDB_GetCached(const char* name, char* slot);
unsigned char BSUtilities_HasMorpherController(char* p);
__declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
char* NiObject_Clone_dc920(char* self, void* cloning);
bool sub_140fea110(char* a, char* b, float f, char** out);
void BSModelDB_ReleaseEntry(char* handle);
void BSShaderProperty_SetFadeNodeRecurse(char* node, char* p2);
void TESModelTextureSwap_SwapTextures(char* src, char* dst);
void BSFadeNode_SetLODMultType(char* a, int b);
void BSModelDB_AddModel(const char* path, char** node, char* slot, bool flag);
char* BipedAnim_ApplySkinnedObjects(char* self, char* node, int idx, bool isPlayer, char a5, char* a6);
void BipedAnim_LoadPartFaceGenModel(char* self, int idx, char** out);
void BipedAnim_AttachEquipmentNode(char* root, char* node, char* a3, char** biped, int idx);
unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* node);
void AIProcess_ForceWeaponDrawnSheathed(char* self, char flag, char** biped, char* actor, unsigned idx);
char** BSFixedString_ctor_b0f90(char** out, const char* str);
void NiObjectNET_SetName(char* obj, char** name);
void BSFixedString_Release(char** str);
void BipedAnim_AddAddonNodes(char* model, char* node, int idx, char* ref, char** biped);
void* BGSDefaultObjectManager_GetDefaultObject(int index);
unsigned char BipedAnim_CreateAnimationGraphManagerHolder(char* self, int idx, char* ref);
void NiAVObject_Update(char* obj, char** arg);
void BSTArrayBase_ClearAndDeallocate(char* p);
void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* p);
FixedStrings* FixedStrings_GetSingleton(void);
bool IAnimationGraphManagerHolder_SetGraphVariable(char* p1, char* p2, float p3);
void Actor_HideShield(char* actor, unsigned char flag);

extern char DAT_143230778[];  // PlayerCharacter* (pointer holder)
extern char DAT_1431df300[];  // pointer holder
extern char DAT_143223e18[];  // pointer holder
extern char DAT_143242650[];  // pointer holder
extern char DAT_14219e5e8[];  // pointer holder
extern char DAT_142079d78[];  // Setting (float value at +8 = DAT_142079d80)
extern char DAT_1421a3f58[];  // byte
extern char DAT_142079dc8[];  // byte
extern char DAT_1420b0700[];  // byte
extern char DAT_142079de0[];  // byte
extern char DAT_142079518[];
extern char DAT_142079514[];
extern char DAT_14331c600[];  // dword
extern char DAT_1420cedf4[];  // byte
extern char DAT_14331c458[];  // NiPoint3 (translate)
extern char DAT_1420ced98[];  // NiMatrix3 identity (0x24 bytes)
extern "C" __declspec(thread) char* tls_backgroundLoadingRef;
}
namespace {

typedef void (*Fn1)(char*);
typedef void (*Fn1b)(char*, unsigned char);
typedef char* (*FnGet)(char*);

#define VT(p) (*(void***)(p))

inline void niRelease(char* p) {
    if (p) refs::Release((NiRefObject*)p);
}

inline void niAddRef(char* p) { _InterlockedIncrement((volatile long*)&((Struct_niAddRef_a0_2*)p)->unk08[0]); }

// ucomiss + jnz: equal OR unordered
inline bool eqU(float a, float b) { return !(a < b) && !(a > b); }

struct ModelArgs {  // BSModelDB args, 12 bytes
    unsigned a, b;
    unsigned char c, d;
    unsigned short e;
};

struct CloneProc {  // NiCloningProcess at rbp+0x30, 0x78 bytes
    char raw[0x78];
};

}
namespace {
// Struct_14021ca40_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021ca40_manager {
    unsigned char _pad_0[0x18];
    unsigned int value;  // 18  src: GUESS (low) (field of BSXFlags)
};
}
namespace {
// Struct_14021ca40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ca40_entry {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
}
typedef long long* (*VFq)(void*);
extern "C" void TESObjectLIGH_GenDynamic(void*, void*, void*, bool, bool, bool);  // 140274390
extern "C" char DAT_143327878[];
namespace {
// Struct_140217dd0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217dd0_record {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
};
static_assert(sizeof(Struct_140217dd0_record) == 0x80, "Struct_140217dd0_record layout");
}
extern "C" char DAT_1431df320[];
struct BSFaceGenManager;
namespace {
// Struct_14021bab0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021bab0_ent {
    unsigned char _pad_0[0x20];
    void* model;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char faceGenModel[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021bab0_ent) == 0x40, "Struct_14021bab0_ent layout");
}
namespace {
// Struct_14021bab0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021bab0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14021bab0_obj) == 0x8, "Struct_14021bab0_obj layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(dllimport) int strcat_s(char* d, unsigned long long n, const char* s);
extern "C" void BSFaceGenManager_GetFaceGenModel(BSFaceGenManager* mgr, void* path, void* a, void* b, bool c, bool d);  // 140432630
extern "C" void* DAT_14219e5e0;
extern "C" volatile unsigned DAT_1421a3f68;
extern "C" volatile long DAT_1421a3f6c;
namespace {
struct LockGuard {
    volatile unsigned* tidp;
    LockGuard() {
        tidp = &g_BipedAnim_RemoveAllParts_data;
        unsigned tid = GetCurrentThreadId();  // src: GUESS (medium) current thread id
        _mm_lfence();
        if (g_BipedAnim_RemoveAllParts_data == tid) {
            _InterlockedIncrement(&g_BipedAnim_RemoveAllParts_int);
        } else {
            unsigned spins = 0;  // src: GUESS (medium) spin counter before yielding
            if (_InterlockedCompareExchange(&g_BipedAnim_RemoveAllParts_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_BipedAnim_RemoveAllParts_int, 1, 0) != 0) {
                    for (;;) {
                        ++spins;
                        unsigned long ms = 0;  // src: GUESS (medium) sleep interval in ms
                        for (;;) {
                            Sleep(ms);
                            if (_InterlockedCompareExchange(&g_BipedAnim_RemoveAllParts_int, 1, 0) == 0) goto got;
                            if (spins < 10000) break;
                            ms = 1;
                        }
                    }
                }
            got:
                _mm_lfence();
            }
            g_BipedAnim_RemoveAllParts_data = tid;
            _mm_sfence();
        }
    }
    ~LockGuard() {
        _mm_lfence();
        if (g_BipedAnim_RemoveAllParts_data == GetCurrentThreadId()) {
            if (g_BipedAnim_RemoveAllParts_int == 1) {
                g_BipedAnim_RemoveAllParts_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BipedAnim_RemoveAllParts_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_BipedAnim_RemoveAllParts_int);
            }
        }
    }
};
}
namespace {
// Struct_14021cb30_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021cb30_self_el {
    unsigned char _pad_0[0x20];
    char* part;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];        // 28
};
}
namespace {
// Struct_14021cb30_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021cb30_p {
    unsigned char _pad_0[0x23];
    signed char flags;  // 23  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021cb30_p) == 0x24, "Struct_14021cb30_p layout");
}
namespace {
// Struct_14021cc90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021cc90_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021cc90_unk00) == 0x40, "Struct_14021cc90_unk00 layout");
}
namespace {
// Struct_14021cc90_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021cc90_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021cc90_unk00_2) == 0x18, "Struct_14021cc90_unk00_2 layout");
}
namespace {
struct Struct_14021cc90_matchNode;
}
namespace {
// Struct_14021cc90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021cc90_node {
    Struct_14021cc90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    Struct_14021cc90_matchNode* matchNode;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14021cc90_node) == 0x130, "Struct_14021cc90_node layout");
}
namespace {
// Struct_14021cc90_childHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021cc90_childHolder {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14021cc90_childHolder) == 0x128, "Struct_14021cc90_childHolder layout");
}
namespace {
// Struct_14021cc90_matchNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021cc90_matchNode {
    Struct_14021cc90_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned long long flags;  // 38  src: GUESS (low) (field of BSLightingShaderProperty)
};
static_assert(sizeof(Struct_14021cc90_matchNode) == 0x40, "Struct_14021cc90_matchNode layout");
}
extern "C" char DAT_1433d49d8[];
extern "C" unsigned int sub_14021cc90(Struct_14021cc90_node* node /* src: GUESS (medium) */);
struct TESNPC;
namespace {
// Struct_14021de50_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021de50_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021de50_ref) == 0xC, "Struct_14021de50_ref layout");
}
namespace {
// Struct_14021de50_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021de50_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021de50_unk20) == 0x10, "Struct_14021de50_unk20 layout");
}
namespace {
// Struct_14021de50_heldHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021de50_heldHolder {
    unsigned char _pad_0[0x20];
    Struct_14021de50_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* baseForm;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021de50_heldHolder) == 0x48, "Struct_14021de50_heldHolder layout");
}
extern "C" void sub_1403c3ec0(TESNPC* key, void* pout);
extern "C" char BipedAnim_HideHeadTri(BipedAnim* self, long long obj, unsigned slot);  // 14021df20

// sub_140218e50  name: BipedAnim::LoadBipedParts  // src: LE_MAP (?LoadBipedParts@BipedAnim@@QAEX_N@Z, matched by unique string "%s (%08X)[%d]/%s (%08X) [%2.0f%%]")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140218e50 -- BipedAnim: rebuild / reattach the 42 biped slots (3D parts) of a biped object.
//
// rcx = biped (BSTSmartPointer refcount at +0, owner ref handle at +0x2770, root at +8), xmm1 = weight override
// (< 0 = use the NPC weight), r8b = force flag.  Slots are 0x78 bytes from +0x10 (item +0x10, addon +0x18,
// model +0x20, part 3D +0x30, ...), shadow copies at +0x13c0.  Behaviour follows the retail asm.
void BipedAnim::LoadBipedParts(float weightOverride, char force) {
    SKD_FN(140218e50);
    char* ref = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, &ref);
    if (ref && this->root) {
        int mainIdx = TESObjectREFR_GetRaceShieldBipedObject(ref);
        float wsum = TESObjectREFR_GetWeight(ref) * 0.01f * ((Struct_140218e50_DAT_142079d78*)Setting_fBodyMorphWeaponAdjustMult)->weightAdjustMult;
        TESNPC* base = (TESNPC*)(((TESObjectREFR*)ref)->data.objectReference);
        BipedAnim* bipedRef = this;  // rbp-0x40; biped handed to the helpers by address (src: GUESS (low))
        _InterlockedIncrement((volatile long*)this);
        Actor* actor = (Actor*)((((TESObjectREFR*)ref)->formType == 0x3e) ? ref : 0);
        unsigned char isPlayer;
        char* player = *(char**)g_pPlayer;
        if (ref == player && PlayerCharacter_Is1stPersonBiped(player, (char**)&bipedRef /* src: GUESS (low) */)) {
            isPlayer = 1;
            if (((Struct_140218e50_g_pPlayer*)(*(char**)g_pPlayer))->unkBEB & 2) {
                this->RemoveAllParts();
                goto done;
            }
        } else {
            isPlayer = 0;
        }

        for (int idx = 0; idx < 0x2a; ++idx) {  // src: GUESS (high) loop over the 42 biped slots
            char* slot = (char*)&((Struct_1401944d0_unk00_el*)this)[(long long)idx];  // src: GUESS (high) slot = biped + idx*0x78
            char* model = *(char**)&((Struct_140218e50_slot*)slot)->model;
            Struct_140218e50_cur* cur = (Struct_140218e50_cur*)(*(char**)&((Struct_140218e50_slot*)slot)->bufferedPartNode);
            if (model && cur && cur->parent && model == *(char**)&((Struct_140218e50_slot*)slot)->bufferedModel && *(char**)&((Struct_140218e50_slot*)slot)->item == *(char**)&((Struct_140218e50_slot*)slot)->bufferedItem) {
                // unchanged slot: refresh the copy and re-attach
                *(char**)&((Struct_140218e50_slot*)slot)->unk13D8 = *(char**)&((Struct_140218e50_slot*)slot)->unk28;
                BIPOBJECT_assign((char*)&((Struct_140218e50_slot*)slot)->item, (char*)&((Struct_140218e50_slot*)slot)->bufferedItem);
                BipedAnim_HideShowBufferedSkin((char*)this, *(char**)&((Struct_140218e50_slot*)slot)->partNode, idx, isPlayer);
                BIPOBJECT_Clear((char*)&((Struct_140218e50_slot*)slot)->bufferedItem);
                if (*(unsigned char*)bBipedAnimUpdateSkins && *(char**)&((Struct_140218e50_slot*)slot)->partNode)
                    ::BipedAnim_AdjustSkinComplexion((char*)this, *(char**)&((Struct_140218e50_slot*)slot)->partNode, idx);
                char* addon = *(char**)&((Struct_140218e50_slot*)slot)->addon;
                if (addon && addon != *(char**)&((Struct_140218e50_slot*)slot)->item)
                    wsum += *(float*)&((Struct_140218e50_addon*)addon)->weightAdjust;
                continue;
            }

            if (*(char**)&((Struct_140218e50_slot*)slot)->bufferedPartNode) {
                this->RemovePart((long long*)((char*)&((Struct_140218e50_slot*)slot)->bufferedItem), 1, 0);
            } else {
                if (model && *(char**)&((Struct_140218e50_slot*)slot)->bufferedPartRequest && model == *(char**)&((Struct_140218e50_slot*)slot)->bufferedModel && *(char**)&((Struct_140218e50_slot*)slot)->item == *(char**)&((Struct_140218e50_slot*)slot)->bufferedItem)
                    BSTSmartPointer_BipedPartRequest_assign((char*)((Struct_140218e50_slot*)slot)->partRequest, (char*)&((Struct_140218e50_slot*)slot)->bufferedPartRequest);
                BIPOBJECT_Clear((char*)&((Struct_140218e50_slot*)slot)->bufferedItem);
            }
            {
                char* addon = *(char**)&((Struct_140218e50_slot*)slot)->addon;
                if (addon && addon != *(char**)&((Struct_140218e50_slot*)slot)->item)
                    wsum += *(float*)&((Struct_140218e50_addon*)addon)->weightAdjust;
            }
            TESObjectWEAP* item = (TESObjectWEAP*)(*(char**)&((Struct_140218e50_slot*)slot)->item);
            if (item) {
                unsigned char ft = item->formType;
                if (ft == 0x29) {
                    if (((char*)actor) == *(char**)TESObjectREFR_pPlayerRefr && !((((Struct_140218e50_pSaveLoadGame*)(*(char**)pSaveLoadGame))->stateFlags >> 1) & 1)) {
                        long long o = ((long long)(signed char)item->weaponData.animationType + 0x74) << 4;
                        *(char**)(*(char**)g_pPlayer + o + (idx == mainIdx ? 8 : 0)) = (char*)item;
                        continue;
                    }
                    if (!TaskQueueInterface_ShouldUseTaskQueue() || ((char*)actor) == tls_backgroundLoadingRef)
                        TESObjectREFR_AttachWeapon(ref, (char*)item, idx == mainIdx);
                    else
                        TaskQueueInterface_QueueAttachWeapon(*(void**)TaskQueueInterface_pInstance, (char*)actor, (char*)item, idx == mainIdx, 1);
                    continue;
                }
                if (ft == 0x1f) {
                    if (ref == *(char**)TESObjectREFR_pPlayerRefr)
                        this->AttachBipedTorch((TESObjectLIGH*)item, idx == mainIdx);
                    else
                        TESObjectREFR_AttachTorch(ref, (char*)item, idx == mainIdx);
                    continue;
                }
            }
            if (idx == 0x29 && item && item->formType == 0x2a) {
                if (ref == *(char**)TESObjectREFR_pPlayerRefr)
                    this->AttachBipedAmmo(item);
                else
                    TESObjectREFR_AttachAmmo(ref, (char*)item);
                continue;
            }
            if (isPlayer && base && !BGSBipedObjectForm_FillsBipedSlot((char*)((Struct_140218e50_race*)base->race)->bipedObjectForm, idx))
                continue;
            model = *(char**)&((Struct_140218e50_slot*)slot)->model;
            if (!model)
                continue;
            item = (TESObjectWEAP*)(*(char**)&((Struct_140218e50_slot*)slot)->item);
            if (!item)
                continue;
            unsigned char ft = item->formType;
            if (ft != 0x1a && ft != 0x1f)
                continue;
            if (model == (char*)-1)
                continue;
            if (!force && (*(unsigned char*)&((Struct_140218e50_model*)model)->modelFlags & 1) && ref != *(char**)g_pPlayer && *(char*)bLoadHelmetsInBackground_BackgroundLoad &&
                *(char*)bUseMultiThreadedFaceGen_BackgroundLoad) {
                // queue the load instead
                Struct_140218e50_out* out = 0;  // rbp-8
                if (ft == 0x1a) {
                    BipedAnim* sp = this;  // rbp-0x10
                    _InterlockedIncrement((volatile long*)this);
                    ModelLoader_GetOrCreateCollection(*(void**)ModelLoader_pInstance, (char**)&sp, (char**)&out, 0, 0, idx);
                    sp->Release();
                }
                if (out && _InterlockedExchangeAdd((volatile long*)&out->refCount, -1) == 1)
                    ((Fn1b)(*(const PolymorphicObject_vtbl**)(out))->DeletingDtor)((char*)out, 1);
                continue;
            }
            if (!(int)BSFixedString_length((char*)((Struct_140218e50_model*)model)->modelPath))
                continue;

            char* modelNode = 0;  // rsp+0x68
            bool fp = (*(char**)&((Struct_140218e50_slot*)slot)->model && (((Struct_140218e50_unk20*)(*(char**)&((Struct_140218e50_slot*)slot)->model))->modelFlags & 1)) ? true : false;  // rbp+0x3c8
            bool fp2 = sub_14021cb60((char*)this, idx);  // rsp+0x60
            ModelArgs args;  // rbp-0x38
            args.a = 3;
            args.b = 3;
            args.c = 0;
            args.d = (fp || fp2) ? 1 : 0;
            args.e = 0x101;
            char* path = ((FnGet)(*(const TESModel_vtbl**)(*(char**)&((Struct_140218e50_slot*)slot)->model))->GetModel)(*(char**)&((Struct_140218e50_slot*)slot)->model);
            char* handle = 0;  // rbp-0x60
            if (BSModelDB_Demand_c8fe0(path, &handle, &args) == 0) {
                CloneProc cp;  // rbp+0x30
                __stosb((unsigned char*)&cp, 0, sizeof(cp));
                *(unsigned long long*)((Struct_140218e50_raw*)cp.raw)->unk0C = 0;
                ((Struct_140218e50_raw*)cp.raw)->unk14 = 0;
                ((Struct_140218e50_raw*)cp.raw)->unk18 = g_TESBoundObject_Clone3D_77e20_data_2;
                ((Struct_140218e50_raw*)cp.raw)->unk28 = 0;
                *(unsigned long long*)((Struct_140218e50_raw*)cp.raw)->unk3C = 0;
                ((Struct_140218e50_raw*)cp.raw)->unk44 = 0;
                ((Struct_140218e50_raw*)cp.raw)->unk48 = g_TESBoundObject_Clone3D_77e20_data;
                ((Struct_140218e50_raw*)cp.raw)->unk58 = 0;
                ((Struct_140218e50_raw*)cp.raw)->unk60 = *(unsigned*)g_TES_ctor_int_3;
                cp.raw[0x64] = *(char*)g_TESBoundObject_Clone3D_77e20_flag;
                ((Struct_140218e50_raw*)cp.raw)->scaleZ = 1.0f;
                ((Struct_140218e50_raw*)cp.raw)->scaleY = 1.0f;
                ((Struct_140218e50_raw*)cp.raw)->scaleX = 1.0f;
                NiAVObject* cloneOut = 0;  // rbp-0x18
                bool blended = false;  // rsp+0x54

                char* mn = *(char**)&((Struct_140218e50_handle*)handle)->modelNode;
                if (mn) {
                    niAddRef(mn);
                    modelNode = mn;
                }
                *BlockPool_AllocateSlot((char*)((Struct_140218e50_slot*)slot)->modelHandles) = handle;
                handle = 0;

                float w;
                TESNPC* b = base;
                Struct_140218e50_last* t = (Struct_140218e50_last*)(b->faceNPC);
                if (t) {
                    Struct_140218e50_last* last;
                    do {
                        last = t;
                        t = t->faceNPC;
                    } while (t);
                    w = last->weight;
                } else {
                    w = TESObjectREFR_GetWeight(ref);
                }
                w = w * 0.01f;
                if (weightOverride >= 0.0f)
                    w = weightOverride;

                Struct_140218e50_it* it = (Struct_140218e50_it*)(*(char**)&((Struct_140218e50_slot*)slot)->item);
                unsigned itemId = it->itemId;
                Struct_140218e50_ad* ad = (Struct_140218e50_ad*)(*(char**)&((Struct_140218e50_slot*)slot)->addon);
                unsigned addonId = ad->addonId;
                double pct = w * 100.0f;
                char* itemName = (char*)((TESForm*)it)->GetFormEditorID();
                int sex = TESActorBase_GetSex((char*)b);
                char* addonName = (char*)((TESForm*)ad)->GetFormEditorID();
                char buf[0x104];  // rbp+0x1e0
                crt_sprintf_s_18990(buf, 0x104, "%s (%08X)[%d]/%s (%08X) [%2.0f%%]", addonName, addonId, sex, itemName,
                                    itemId, pct);

                NiAVObject* clone;  // rdi
                if (((char*)actor) != *(char**)TESObjectREFR_pPlayerRefr && BSModelDB_GetCached(buf, (char*)&((Struct_140218e50_slot*)slot)->cachedModel)) {
                    clone = (NiAVObject*)NiObject_Clone_dc920(((Struct_140218e50_unk80*)(*(char**)&((Struct_140218e50_slot*)slot)->cachedModel))->modelNode, &cp);
                } else if (BSUtilities_HasMorpherController(modelNode)) {
                    clone = 0;
                } else if (*(char*)bUseBodyMorphs_General && *(char**)&((Struct_140218e50_slot*)slot)->addon &&
                           ((Struct_140218e50_unk18*)((char*)(*(char**)&((Struct_140218e50_slot*)slot)->addon) + (long long)TESActorBase_GetSex((char*)base)))->weightSliderMode > 1) {
                    // weight-blended model: load the _0 / _1 partner
                    char* mp = ((FnGet)(*(const TESModel_vtbl**)(*(char**)&((Struct_140218e50_slot*)slot)->model))->GetModel)(*(char**)&((Struct_140218e50_slot*)slot)->model);
                    u64 len = 0;
                    while (mp[len]) ++len;
                    char* other = 0;  // rsp+0x70
                    char dest[0x110];  // rbp+0xd0
                    strcpy_s(dest, 0x104, mp);
                    ModelArgs args2;  // rbp-0x58
                    args2.a = 3;
                    args2.b = 3;
                    args2.c = 0;
                    args2.d = (fp || fp2) ? 1 : 0;
                    args2.e = 0x100;
                    Struct_140152b50* handle2 = 0;  // rbp-0x70
                    bool ok;
                    if (mp[len - 5] == '1') {
                        if (modelNode) {
                            niAddRef(modelNode);
                            other = modelNode;
                        }
                        dest[len - 5] = '0';
                        if (BSModelDB_Demand_c8fe0(dest, (char**)&handle2, &args2) == 0) {
                            char* n = (char*)handle2->resource;
                            char* old = modelNode;
                            if (old != n) {
                                if (n)
                                    niAddRef(n);
                                modelNode = n;
                                niRelease(old);
                            }
                            ok = true;
                        } else {
                            if (other) {
                                char* o = other;
                                other = 0;
                                niRelease(o);
                            }
                            ok = false;
                        }
                    } else {
                        dest[len - 5] = '1';
                        if (BSModelDB_Demand_c8fe0(dest, (char**)&handle2, &args2) == 0) {
                            char* n = (char*)handle2->resource;
                            if (n) {
                                niAddRef(n);
                                other = n;
                            }
                            ok = true;
                        } else {
                            ok = false;
                        }
                    }
                    if (ok) {
                        if (eqU(w, 0.0f))
                            clone = (NiAVObject*)NiObject_Clone_dc920(modelNode, &cp);
                        else if (eqU(w, 1.0f))
                            clone = (NiAVObject*)NiObject_Clone_dc920(other, &cp);
                        else {
                            blended = sub_140fea110(modelNode, other, 1.0f - w, (char**)&cloneOut);
                            clone = cloneOut;
                        }
                    } else {
                        char* old = modelNode;
                        if (old != other) {
                            if (other)
                                niAddRef(other);
                            modelNode = other;
                            niRelease(old);
                        }
                        clone = 0;  // rbp-0x48, never set
                    }
                    BSModelDB_ReleaseEntry((char*)handle2);
                    niRelease(other);
                } else {
                    clone = (NiAVObject*)NiObject_Clone_dc920(modelNode, &cp);
                }

                NiNode* node = (NiNode*)(clone ? (char*)clone->AsNode() : 0);  // rbp+0xc0
                if (node)
                    niAddRef((char*)node);
                NiNode* attached = (NiNode*)0;  // rbp-0x80
                char* (*getRoot)(char*, unsigned char) = ((char* (*)(char*, unsigned char))((const TESObjectREFR_vtbl*)(VT(ref)))->Get3D1);  // class: GUESS (confidence: medium) (read, not recorded)
                BSShaderProperty_SetFadeNodeRecurse((char*)node, getRoot(ref, isPlayer));
                if (node) {
                    *(unsigned*)&node->local.translate.x = ((Struct_140218e50_DAT_14331c458*)NiPoint3_ZERO)->x;
                    *(unsigned*)&node->local.translate.y = ((Struct_140218e50_DAT_14331c458*)NiPoint3_ZERO)->y;
                    *(unsigned*)&node->local.translate.z = ((Struct_140218e50_DAT_14331c458*)NiPoint3_ZERO)->z;
                    __m128 rotationRowA = _mm_loadu_ps((const float*)(NiMatrix3_IDENTITY + 0));
                    _mm_storeu_ps((float*)&node->local, rotationRowA);
                    __m128 rotationRowB = _mm_loadu_ps((const float*)&((Struct_140fe8640*)NiMatrix3_IDENTITY)->unk10[0]);
                    _mm_storeu_ps(&node->local.rotate.entry[1][1], rotationRowB);
                    ((Struct_140218e50_node*)node)->rotationZZ = ((Struct_140218e50_DAT_1420ced98*)NiMatrix3_IDENTITY)->rotationZZ;
                    node->local.scale = 1.0f;
                    node->flags &= 0xfffffffeu;
                    bhkWorld::SetMotion(node, 4, 1, 1, 1);
                    Struct_140218e50_m* m = (Struct_140218e50_m*)(*(char**)&((Struct_140218e50_slot*)slot)->model);
                    if (m) {
                        TESModelTextureSwap* x = (TESModelTextureSwap*)((char*)((TESModel*)m)->GetAsModelTextureSwap());
                        if (x)
                            TESModelTextureSwap_SwapTextures((char*)x, (char*)node);
                    }
                    Opaque_140218e50_y* y = (Opaque_140218e50_y*)(char*)node->AsFadeNode();
                    if (y)
                        BSFadeNode_SetLODMultType((char*)y, 7);
                    if (((char*)actor) != *(char**)TESObjectREFR_pPlayerRefr && blended) {
                        NiAVObject* copyNode = (NiAVObject*)NiObject_Clone_dc920((char*)node, &cp);  // rbp+0
                        if (copyNode)
                            niAddRef((char*)copyNode);
                        BSModelDB_AddModel(buf, (char**)&copyNode, (char*)&((Struct_140218e50_slot*)slot)->cachedModel, true);
                        niRelease((char*)copyNode);
                    }
                    char* r = ::BipedAnim_ApplySkinnedObjects((char*)this, (char*)node, idx, isPlayer != 0, 0, 0);
                    if (r) {
                        niAddRef(r);
                        attached = (NiNode*)r;
                    } else {
                        niAddRef((char*)node);
                        attached = (NiNode*)(char*)node;
                        if (fp) {
                            Opaque_140218e50_skin* skin = 0;  // rbp-0x20
                            BipedAnim_LoadPartFaceGenModel((char*)this, idx, (char**)&skin);
                            if (skin) {
                                for (unsigned k = 0; k < node->children.freeIdx; ++k) {
                                    Struct_140218e50_ch* ch = (Struct_140218e50_ch*)((char**)node->children.data)[k];
                                    ((Fn1)(*(const NiObject_vtbl**)((char*)ch))->AsTriShape)((char*)ch);  // class: GUESS (confidence: medium) (read, not recorded)
                                }
                            }
                            niRelease((char*)skin);
                        }
                        BipedAnim_AttachEquipmentNode((char*)this->root, (char*)node, 0, (char**)&bipedRef, idx);  // src: GUESS (low)
                        if (ref != *(char**)TESObjectREFR_pPlayerRefr ||
                            (unsigned char)(isPlayer ^ ((unsigned char (*)(char*))(*(const TESObjectREFR_vtbl**)(*(char**)g_pPlayer))->Is3rdPersonVisible)(
                                                           *(char**)g_pPlayer)) != 0)
                            TESObjectREFR_AddMasterParticleAddonNodes((char*)node);
                        if ((unsigned)(idx - 0x20) <= 8) {
                            AIProcess* snd = (AIProcess*)*(char**)&actor->currentProcess;
                            if (snd) {
                                char fl = ((actor->actorState2.weaponState & 0xe0) >= 0x60 && idx == 0x20) ? 1 : 0;
                                AIProcess_ForceWeaponDrawnSheathed((char*)snd, fl, (char**)&bipedRef, (char*)actor, idx);  // src: GUESS (low)
                            }
                        }
                    }
                    char* nm[2];  // rbp+0x20 (BSFixedString)
                    Opaque_140218e50_pn* pn = (Opaque_140218e50_pn*)BSFixedString_ctor_b0f90(nm, buf);
                    NiObjectNET_SetName((char*)attached, (char**)pn);
                    BSFixedString_Release(nm);
                    BipedAnim* bipedHandle = this;  // rbp+0x10
                    _InterlockedIncrement((volatile long*)this);
                    BipedAnim_AddAddonNodes(modelNode, (char*)node, idx, ref, (char**)&bipedHandle);
                    if (!*(unsigned char*)&((Struct_140218e50_slot*)slot)->isSkinned && (char*)attached->AsNode() && !attached->parent)
                        this->root->AttachChild((NiAVObject*)attached, true);
                    TESForm* special = (TESForm*)BGSDefaultObjectManager_GetDefaultObject(0x161);
                    char* oldPart = *(char**)&((Struct_140218e50_slot*)slot)->partNode;
                    if (oldPart != (char*)attached) {
                        if (attached)
                            niAddRef((char*)attached);
                        *(char**)&((Struct_140218e50_slot*)slot)->partNode = (char*)attached;
                        niRelease(oldPart);
                    }
                    BipedAnim_CreateAnimationGraphManagerHolder((char*)this, idx, ref);
                    if (*(char**)&((Struct_140218e50_slot*)slot)->item == (char*)special) {
                        NiAVObject* root = (NiAVObject*)getRoot(ref, 0);
                        if (root && !*(char**)&root->parent) {
                            Opaque_140218e50_z* z = 0;  // rbp+8
                            NiAVObject_Update((char*)root, (char**)&z);
                        }
                        ((TESObjectREFR*)ref)->InitRagdollShapes();  // class: GUESS (confidence: low) (read, not recorded)
                    }
                    bipedHandle->Release();
                }
                niRelease((char*)attached);
                niRelease((char*)node);
                niRelease((char*)cloneOut);
                BSTArrayBase_ClearAndDeallocate(cp.raw + 0x38);
                NiCloningProcess_TableType_NiObject_NiObject_dtor(cp.raw + 8);
            }
            BSModelDB_ReleaseEntry(handle);
            niRelease(modelNode);
        }

        if (mainIdx != -1) {
            Struct_140218e50_mainSlot* mainSlot = (Struct_140218e50_mainSlot*)&((Struct_1401944d0_unk00_el*)this)[(long long)mainIdx];  // src: GUESS (medium) slot of the main item
            if (mainSlot->partNode) {
                char* it = (char*)mainSlot->item;
                if (it && ((TESForm*)it)->formType == 0x1a && (actor->actorState1.lifeState & 0x3c000))
                    Actor_HideShield((char*)actor, 1);
            }
        }
        {
            __m128 v = _mm_max_ss(_mm_set_ss(wsum), _mm_setzero_ps());
            v = _mm_min_ss(v, _mm_set_ss(1.0f));
            FixedStrings* g = FixedStrings_GetSingleton();
            IAnimationGraphManagerHolder_SetGraphVariable((char*)&static_cast<IAnimationGraphManagerHolder&>(*actor), (char*)&g->weapAdj, _mm_cvtss_f32(v));
        }
    done:
        BipedAnim_Release((char*)bipedRef);  // src: GUESS (low)
    }
    if (ref) {
        if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)ref)->_refCount) & 0x3ff) == 0)
            (&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)ref))->DeleteThis();
    }
}

// sub_14021ca40  name: BipedAnim::AddAddonNodes  // src: LE_MAP (?AddAddonNodes@BipedAnim@@SAXPAVNiNode@@0W4BIPED_OBJECT@@PAVTESObjectREFR@@AAV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BipedAnim::AddAddonNodes(NiObjectNET* self_14021ca40, TESObjectREFR* refr /* src: GUESS (low) */, int index /* src: GUESS (low) */, long long* src /* src: GUESS (low) */, long long* dst /* src: GUESS (low) */) {
    SKD_FN(14021ca40);
    NiNode* self /* src: GUESS (low) */ = (NiNode*)self_14021ca40;
    Struct_14021ca40_manager* manager = (Struct_14021ca40_manager*)self->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (low)
    if (manager == 0) return;
    if (src == 0) return;
    if (index != -1) {
        Struct_14021ca40_entry* entry = (Struct_14021ca40_entry*)*dst;  // src: GUESS (medium)
        if (entry == 0) {
            s64* objRef = (long long*)((TESObjectREFR*)src)->GetBiped2();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            int* newObj = (int*)(*objRef);  // src: GUESS (medium)
            int* oldObj = (int*)*dst;  // src: GUESS (medium)
            if (newObj != oldObj) {
                if (newObj != 0) _InterlockedIncrement((long*)newObj);
                *dst = (long long)newObj;
                ((void (*)(int* old))BipedAnim_Release)(oldObj);  // retail 0x14021caa2: rcx = old [rbx], released after the store
            }
            entry = (Struct_14021ca40_entry*)*dst;
            if (entry == 0) goto L;
        }
        entry = (Struct_14021ca40_entry*)((Struct_14021ca40_entry_el*)entry)[(long long)index].item;
        if (entry != 0 && entry->formType == 0x1f) TESObjectLIGH_GenDynamic(entry, src, refr, true, true, false);
    }
L:
    if (((manager->value >> 4) & 1) != 0) TESObjectREFR::AddAddonNodes((BSFadeNode*)refr);
}

// sub_140217dd0  name: BipedAnim::RemoveClothingAndArmor  // src: FO4_PDB (order: between 140217be0 and 140217e30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 80, here 84)
// sub_140217dd0: for 42 records at a1+0x10 (stride 0x78), call sub_140218000 when DAT_1431df320 == 0.
void BipedAnim::RemoveClothingAndArmor() {
    SKD_FN(140217dd0);
    Struct_140217dd0_record* record = (Struct_140217dd0_record*)((char*)this + 0x10);  // src: GUESS (medium) first record at base+0x10
    s64 remaining = 0x2A;  // src: GUESS (high) 42 records, counted down to zero
    do {
        if (!bSkipRemovePart[0]) {
            this->RemovePart((long long*)record, 1, 0);
        }
        record = (Struct_140217dd0_record*)&record->unk78;  // stride 0x78 per record
        --remaining;
    } while (remaining);
}

// sub_14021ac70  name: BipedAnim::fk04_CountNonNullSlots  // src: GUESS (confidence: low) (counts nonzero qword pointers at eight stride-0x78 offsets from +0xF30; class owner unclear)
// sub_14021ac70: count non-null slots across the 8 entries (stride 0x78) at +0xF30..+0x1278
uint8_t BipedAnim::fk04_CountNonNullSlots() {
    SKD_FN(14021ac70);
    uint8_t count = 0;
    if (((clib::BIPOBJECT*)this->objects)[32].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[33].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[34].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[35].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[36].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[37].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[38].partClone != nullptr)
        ++count;
    if (((clib::BIPOBJECT*)this->objects)[39].partClone != nullptr)
        ++count;
    return count;
}

// sub_14021bab0  name: BipedAnim::LoadPartFaceGenModel  // src: GUESS (confidence: medium) (fetches the FaceGen model for the part's mesh path into the out pointer, demands the nif into the slot)
// sub_14021bab0 -- under a global recursive spin-lock (owner tid DAT_1421a3f68, depth DAT_1421a3f6c), for entry
// `idx` (stride 0x78) of the table at `self`: if entry+0x20 holds an object, build "Meshes\" + obj->vfn[4]() into a
// 260-byte path buffer, register the path with the resource manager (sub_140432630), then try to load it
// (sub_140fc8fe0); on failure release the half-built result, on success store it in the entry's slot (+0x38).
void BipedAnim::LoadPartFaceGenModel(int idx, NiRefObject* ctx /* src: GUESS (low) */) {
    SKD_FN(14021bab0);
    char* self = (char*)this;
    LockGuard g;  // src: GUESS (medium) holds the global recursive lock for the scope
    Struct_14021bab0_ent* ent = (Struct_14021bab0_ent*)(self + (long long)idx * 0x78);  // src: GUESS (medium) entry in the table
    Struct_14021bab0_obj* obj = (Struct_14021bab0_obj*)ent->model;  // src: GUESS (medium) object stored in the entry
    if (obj) {
        char path[272];  // src: GUESS (medium) 260-byte path buffer, 0x104 bytes
        strcpy_s(path, 0x104, "Meshes\\");
        strcat_s(path, 0x104, ((const char* (*)(void*))((void**)obj->unk00)[0x20 / 8])(obj));
        BSFaceGenManager_GetFaceGenModel((BSFaceGenManager*)BSFaceGenManager_pInstance, path, 0, ctx, true, false);
        Struct_140218e50* out = nullptr;  // src: GUESS (medium) load result
        unsigned opts[4] = {3, 3, 0x1010100, 0};  // src: GUESS (medium) load options
        Struct_140218e50* toRelease;  // src: GUESS (medium) object to release after the load
        if (((int (*)(const char* path, void* out, const void* opts))BSModelDB_Demand_c8fe0)(path, &out, opts)) {
            toRelease = out;
        } else {
            *(void**)((long long (*)(void* slot))BlockPool_AllocateSlot)(&ent->faceGenModel) = out;
            toRelease = nullptr;
            out = nullptr;
        }
        ((void (*)(void* p))BSModelDB_ReleaseEntry)(toRelease);
    }
}

// sub_14021cb30  name: BipedAnim::IsFaceBonesObject  // src: FO4_PDB (order: between 14021b950 and 14021fca0; same size, bytes alike, no other candidate close; FO4 size 29, here 29)
// Checks if the object at slot `idx` (stride 0x78, offset +0x20) is non-null and has bit 0 set at +0x23.
bool BipedAnim::IsFaceBonesObject(int idx) {
    SKD_FN(14021cb30);
    char* self = (char*)this;
    Struct_14021cb30_p* p = (Struct_14021cb30_p*)((Struct_14021cb30_self_el*)self)[idx].part;
    if (p && (p->flags & 1) != 0)
        return true;
    return false;
}

// sub_14021cb60  name: BipedAnim::ArrayEntryFormMatchesType161  // src: GUESS (confidence: low) (looks up form by fixed type 0x161, compares slot form pointer at +0x10 with stride 0x78)
// sub_14021cb60 -- is slot[idx] (0x78 stride) the type-0x161 form
bool BipedAnim::ArrayEntryFormMatchesType161(int idx /* src: GUESS (high) */) {
    SKD_FN(14021cb60);
    TESForm* typeForm = ((TESForm * (*)(int)) BGSDefaultObjectManager_GetDefaultObject)(0x161);  // src: GUESS (medium) form looked up by type 0x161
    // slot stride is 0x78; the form pointer sits at +0x10
    return ((clib::BIPOBJECT*)this->objects)[idx].item == typeForm;
}

// sub_14021cc90  name: BipedAnim::ScanChildrenForMatchFlag  // src: GUESS (confidence: low) (recursive walk over NiNode child array at +0x118/+0x122, returns bit 2 if a type-matched node at +0x)
unsigned int BipedAnim::ScanChildrenForMatchFlag() {
    SKD_FN(14021cc90);
    Struct_14021cc90_node* node /* src: GUESS (medium) */ = (Struct_14021cc90_node*)this;
    if (!node)
        return 0;
    unsigned int childIndex = 0;  // src: GUESS (medium)
    Struct_14021cc90_matchNode* matchNode;  // src: GUESS (medium)
    if (!(*(long long (**)(char*))(node->vtbl)->unk38)((char*)node)) {
        matchNode = 0;
    } else {
        matchNode = node->matchNode;
        bool isMatchType;  // src: GUESS (low)
        // Accept the candidate only if its type matches DAT_1433d49d8.
        if (matchNode)
            isMatchType = (char*)(*(long long (**)(char*))(matchNode->vtbl)->unk10)((char*)matchNode) == BSLightingShaderProperty_ms_RTTI;
        else
            isMatchType = false;
        if (!isMatchType)
            matchNode = 0;
        if (!matchNode || (((matchNode->flags) & 0x400) == 0 && ((matchNode->flags) & 0x200000) == 0))
            matchNode = 0;
    }
    Struct_14021cc90_childHolder* childHolder = (Struct_14021cc90_childHolder*)(*(long long (**)(char*))(node->vtbl)->unk18)((char*)node);  // src: GUESS (low)
    unsigned int flags = matchNode != 0 ? 2u : 0u;  // src: GUESS (medium)
    if (childHolder && childHolder->childCount) {
        do {
            flags |= sub_14021cc90(((Struct_14021cc90_node**)childHolder->children)[childIndex++]);  // src: GUESS (low) [retyped childHolder->children -> Struct_14021cc90_node: GUESS (confidence: low), read off the code]
        } while (childIndex < childHolder->childCount);
    }
    return flags;  // src: GUESS (low)
}

// sub_14021de50  name: BipedAnim::ResolveHandleAndForwardEntry  // src: GUESS (confidence: low) (resolves handle at self+0x2770, checks entry type 0x2B, forwards to sub_14021df20, releases refs)
char BipedAnim::ResolveHandleAndForwardEntry(unsigned flags /* src: GUESS (low) */) {
    SKD_FN(14021de50);
    Struct_14021de50_heldHolder* holder = 0;  // src: GUESS (medium) lookup result, refcounted wrapper
    char result = ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->actorRef, &holder);
    Struct_14021de50_heldHolder* heldHolder = holder;  // src: GUESS (medium) copy of holder, released at the end
    if (holder) {
        TESForm* entry = (TESForm*)holder->baseForm;  // src: GUESS (low) object stored at holder+0x40
        if (entry) {
            // Only entries whose type byte at +0x1A is 0x2B are forwarded.
            if (entry->formType == 0x2B) {
                Struct_14021de50_ref* ref = 0;  // src: GUESS (medium) refcounted object handed out by sub_1403c3ec0
                sub_1403c3ec0((TESNPC*)entry, &ref);
                result = BipedAnim_HideHeadTri(this, (long long)ref, flags);
                char* heldRef = (char*)ref;  // src: GUESS (medium) keeps ref for the release below
                if (ref) {
                    long oldCount = _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1);  // src: GUESS (high) refcount before decrement
                    if (oldCount == 1)
                        result = ((char (*)(void*))(*(const NiRefObject_vtbl**)heldRef)->DeleteThis)(heldRef);
                    heldHolder = holder;
                }
            }
        }
    }
    // Drop the holder's reference; free its embedded object when the count reaches zero.
    if (heldHolder && (_InterlockedDecrement((volatile long*)&heldHolder->refCount) & 0x3FF) == 0)
        result = ((char (*)(void*))(*(const NiRefObject_vtbl**)&heldHolder->handleRefObject)->DeleteThis)(&heldHolder->handleRefObject);
    return result;
}
