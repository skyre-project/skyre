// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/NiObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSAddonNodeSoundHandleExtra.h"
#include "types/BGSAddonNode.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSAddonNode;
struct BSFadeNode;
struct NiAVObject;
struct NiExtraData;
struct NiObjectNET;
struct TESObjectREFR;

namespace {
// Struct_1402f52b0_newRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f52b0_newRec {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1402f52b0_newRec) == 0xC, "Struct_1402f52b0_newRec layout");
}

namespace {
// Struct_1402f52b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f52b0_rec {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned char soundHandle[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f52b0_rec) == 0x20, "Struct_1402f52b0_rec layout");
}

namespace {
// Struct_1402f52b0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f52b0_target {
    unsigned char _pad_0[0x18];
    unsigned char soundHandle[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f52b0_target) == 0x20, "Struct_1402f52b0_target layout");
}

namespace {
// Struct_1402f52b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f52b0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402f52b0_unk00) == 0x20, "Struct_1402f52b0_unk00 layout");
}

namespace {
// Struct_1402f52b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f52b0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1402f52b0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f52b0_rtti) == 0x10, "Struct_1402f52b0_rtti layout");
}
struct TESDataHandler;

// Opaque_1402f52b0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f52b0_child;
namespace {
// Struct_1402f52b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f52b0_node {
    Struct_1402f52b0_unk00* unk00;  // 00
    unsigned char _pad_8[0x98];
    float posX;                        // A0  src: GUESS (medium)
    float posY;                        // A4  src: GUESS (medium)
    float posZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x48];
    char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x37];
    unsigned int addonIndex;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f52b0_node) == 0x130, "Struct_1402f52b0_node layout");
}
namespace {
// Struct_1402f52b0_childHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f52b0_childHolder {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402f52b0_childHolder) == 0x128, "Struct_1402f52b0_childHolder layout");
}
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(TESDataHandler* mgr, unsigned int id);  // 1401ba9d0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* node, void* key);  // 140eeae90
extern "C" void NiObjectNET_RemoveExtraData(void* node, void* key);  // 140eeaf80
extern "C" unsigned long long NiObjectNET_AddExtraData_ead40(NiObjectNET* node, NiExtraData* rec);  // 140eead40
extern "C" bool BSSoundHandle_Stop(void* p);  // 140cc96a0
extern "C" bool BSSoundHandle_NonForwardingRelease(void* p);  // 140cc9dd0
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* s, void* dst, unsigned int n, unsigned int a);  // 140ccb0e0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* node);  // 140cc9bb0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float x, float y, float z);  // 140cc99c0
extern "C" bool BSSoundHandle_Play(void* p);  // 140cc95d0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1431a5420;
extern "C" char DAT_143327880[];
namespace {
struct RefG {
    char* p;
    ~RefG() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void TESObjectREFR_UpdateAddonNodeSoundsRecursive(TESObjectREFR* self, BSFadeNode* node, bool inheritedRemove);  // 1402f52b0

// sub_1402f52b0  name: TESObjectREFR::UpdateAddonNodeSoundsRecursive  // src: LE_MAP (order: between 1402f5240 and 1402f56e0, callees or strings agree)
// sub_1402f52b0 - recursive walk over a node tree: for nodes of a given RTTI chain, add / remove an attached
// ref-counted extra-data record (flag at +0xf4 bit0 forces the remove path), then recurse into the children.
void TESObjectREFR::UpdateAddonNodeSoundsRecursive(void* node__p, bool inheritedRemove /* src: GUESS (medium) */) {
    SKD_FN(1402f52b0);
    Struct_1402f52b0_node* node /* src: GUESS (medium) */ = (Struct_1402f52b0_node*)node__p;
    if (!node) return;
    bool removeFlag = inheritedRemove;  // src: GUESS (medium)
    if (node->flags & 1) removeFlag = true;
    Struct_1402f52b0_rtti* rtti = (Struct_1402f52b0_rtti*)(char*)((NiObject*)node)->GetRTTI();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    unsigned childIndex = 0;  // src: GUESS (medium)
    if (rtti) {
        while ((char*)rtti != BSValueNode_ms_RTTI) {
            rtti = rtti->next;
            if (!rtti) goto next;
        }
        BGSAddonNode* addon = TESDataHandler_GetAddonNode(g_pTESDataHandler, node->addonIndex);  // src: GUESS (medium)
        if (addon && addon->sound) {
            RefG g;
            Struct_1402f52b0_rec* rec = (Struct_1402f52b0_rec*)NiObjectNET_GetExtraData((NiObjectNET*)node, BGSAddonNodeSoundHandleExtra_pTag);  // src: GUESS (medium)
            g.p = (char*)rec;
            Struct_1402f52b0_target* target = (Struct_1402f52b0_target*)rec;  // src: GUESS (low)
            if (rec) {
                _InterlockedIncrement((volatile long*)&rec->refCount);
                target = (Struct_1402f52b0_target*)g.p;
            }
            if (removeFlag) {
                if (rec) {
                    NiObjectNET_RemoveExtraData(node, BGSAddonNodeSoundHandleExtra_pTag);
                    BSSoundHandle_Stop(&rec->soundHandle);
                    BSSoundHandle_NonForwardingRelease(&rec->soundHandle);
                }
            } else if (!rec) {
                BGSAddonNodeSoundHandleExtra* mem = (BGSAddonNodeSoundHandleExtra*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (medium)
                BGSAddonNodeSoundHandleExtra* newRec = 0;  // src: GUESS (medium)
                if (mem) newRec = mem->Construct();
                if (newRec) {
                    _InterlockedIncrement((volatile long*)&*(int*)&newRec->_refCount);
                    target = (Struct_1402f52b0_target*)newRec;
                    g.p = (char*)newRec;
                }
                unsigned soundId = addon->sound->formID;  // src: GUESS (low)
                BSAudioManager_GetSoundHandleByNumericID(BSAudioManager_GetSingleton_ca610(), &target->soundHandle, soundId, 0x10);
                BSSoundHandle_SetObjectToFollow(&target->soundHandle, (NiAVObject*)node);
                BSSoundHandle_SetPosition_c99c0(&target->soundHandle, node->posX, node->posY, node->posZ);
                BSSoundHandle_Play(&target->soundHandle);
                NiObjectNET_AddExtraData_ead40((NiObjectNET*)node, (NiExtraData*)target);
            }
        }
    }
next:
    NiNode* childHolder = (NiNode*)(char*)((NiObject*)node)->AsNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    if (childHolder && childHolder->children.freeIdx) {
        do {
            Opaque_1402f52b0_child* child = (Opaque_1402f52b0_child*)((char**)childHolder->children.data)[childIndex];  // src: GUESS (medium)
            if (child) ::TESObjectREFR_UpdateAddonNodeSoundsRecursive(this, (BSFadeNode*)child, removeFlag);
            ++childIndex;
        } while (childIndex < childHolder->children.freeIdx);
    }
}
