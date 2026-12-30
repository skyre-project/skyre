// BGSDestructibleObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDestructibleObjectForm.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BGSDestructibleObjectForm.cpp.
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSPreloadable.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <stddef.h>
#include "types/BGSDebris.h"
#include "types/BSRangeNode.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stdint.h>
#include <windows.h>
#include "field_vcall_dyn_cast.h"
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/Struct_1401d5130.h"
#include <string.h>
#include "field_vcall_fixed_strings_ref.h"
#include <xmmintrin.h>
#include "types/MemoryManager.h"
#include "types/QueuedFile.h"
#include "types/TESBoundObject.h"
#include "types/NiRefObject.h"
#include "types/TESObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TES.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1401eeb10.h"
#include "types/Struct_1402e1700.h"
#include "types/BSExtraData.h"
#include "types/ExtraLock.h"
#include "types/ExtraOwnership.h"
#include "types/ExtraRank.h"
#include "types/ExtraStartingPosition.h"
#include "types/BGSLocation.h"
#include "types/BSOcclusionShape.h"
#include "types/ExtraOcclusionShape.h"
#include "types/BSMultiBoundRoom.h"
#include "types/ExtraRoom.h"
#include "types/Struct_14016b900.h"
#include "types/ExtraRoomRefData.h"
#include "types/ExtraLightData.h"
#include "types/ExtraReflectorRefs.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/InventoryChanges.h"
#include "types/TESContainer.h"
#include "types/ExtraDataList.h"
#include "types/ExtraLargeRefOwnerCells.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "types/Struct_1402dd7d0.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESTopic.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/Actor.h"
#include "types/LOADED_REF_DATA.h"
#include "types/bhkRigidBody.h"
#include "types/_enums.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiTimeController.h"
#include "types/NiControllerSequence.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiControllerManager.h"
#include "types/Struct_140667100.h"
#include "types/bhkWorld.h"
#include "types/Struct_1402ddd00.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include "types/TESWaterForm.h"
#include "types/TESWaterSystem.h"
#include "types/TESEffectShader.h"
#include "types/SpellItem.h"
#include "types/EffectSetting.h"
#include "types/AnimationUpdateData.h"
#include "types/Struct_14021f3b0.h"
#include "types/_nested.h"

namespace {
// Struct_1401d5820_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d5820_i {
    unsigned char _pad_0[0x20];
    void* replacementModel;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1401d5820_i_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d5820_i_b {
    unsigned char _pad_0[0x20];
    void* replacementModel;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1401d5820_i_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401d5820_i_c {
    unsigned char _pad_0[0x8];
    char* explosion;                        // 08  src: GUESS (medium)
    char* debris;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401d5820_sourceFiles_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d5820_sourceFiles_array {
    unsigned char _pad_0[0x8];
    char** stages;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5820_sourceFiles_array) == 0x10, "Struct_1401d5820_sourceFiles_array layout");
}

namespace {
// Struct_1401d4880_typeChain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4880_typeChain {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1401d4880_childNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4880_childNode {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
}
extern "C" char DAT_14332e190[];
extern "C" int BGSDestructibleObjectForm_SpawnDebrisAtDebrisNodes(TESForm* self, BSRangeNode* obj, BGSDebris* sink, char flag, TESObjectREFR* ref, unsigned param);  // 1401d4880
extern "C" bool BSRangeNode_SetCurrent(BSRangeNode*, char);  // 140fdd820
namespace {
// Struct_1401d4ae0_p_1401d4ae0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4ae0_p_1401d4ae0 {
    unsigned char _pad_0[0x8];
    Struct_1401d4ae0_p_1401d4ae0* next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1401d4ae0_l: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4ae0_l {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
}
extern "C" char DAT_14332e1a0[];
extern "C" void BGSDestructibleObjectForm_UpdateDamageStageNodes(TESObjectREFR* obj, unsigned int flag);  // 1401d4ae0
namespace {
// Struct_1401d4dd0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4dd0_cand {
    unsigned char pick;                // 00  src: GUESS (low)
    unsigned char healthPercent;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
}
namespace {
// Struct_1401d4dd0_entries2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4dd0_entries2 {
    unsigned int count;                 // 00  src: GUESS (low)
    unsigned char entryCount;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* entries;  // 08  src: GUESS (low)
};
}
namespace {
// Struct_1401d4dd0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4dd0_entry {
    unsigned char _pad_0[0x1];
    unsigned char healthPercent;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned int selfDamage;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    long long link;  // 20  src: GUESS (low)
};
}
extern "C" void ExtraDataList_SetModelSwap(char* list, long long a, long long b);  // 14016fab0
extern "C" float ExtraDataList_GetObjectHealth(void* list);  // 140170dc0
extern "C" void ExtraDataList_SetObjectHealth(char* list, float v);  // 140170df0
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void* Destructible_QDestructibleObjects(void);  // 1401d6d50
extern "C" bool NiTMapBase_RemoveAt(long long* self, int* key);  // 1401d6fb0
extern "C" int DAT_14219e55c;
namespace {
// Struct_1401d5820_sub10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5820_sub10 {
    unsigned char _pad_0[0x20];
    unsigned char preloadable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1401d5820_sub8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5820_sub8 {
    unsigned char _pad_0[0x80];
    unsigned char preloadable[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
// Opaque_1401d5820_ap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d5820_ap;
namespace {
// Struct_1401d5820_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5820_hdr {
    unsigned char _pad_0[0x4];
    unsigned char stageCount;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    void* stages;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1401d5820_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5820_o {
    void* vtbl;                        // 00  src: GUESS (medium)
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    void* unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned int handleCapacity;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    unsigned char handles[0x8];           // 80  src: GUESS (low)
    long long unk88;                    // 88
    long long unk90;                    // 90
};
}
extern "C" char vtbl_1417e34c8[];
extern "C" char vtbl_1417f41d0[];
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e32f8[];
extern "C" char vtbl_1417e3398[];
extern "C" long long TES_GetLODMult(char* self);  // 1401aa120
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self, unsigned prio, QueuedFile* arg);  // 140fc8380
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
namespace {
struct Coll {
    char* vtbl;
    char* ptr;
    void* a4;
    unsigned a3;
};
}
namespace {
struct Params {
    unsigned a;
    unsigned b;
    unsigned c;
};
}
namespace {
inline void releaseColl(char* p) {
    if (p) {
        QueuedFile_QueueMe(p);
    }
}
}
namespace {
inline bool dec(char* p) {
    return _InterlockedExchangeAdd((volatile long*)&((QueuedFile*)p)->refCount, -1) == 1;
}
}
namespace {
// Struct_1401d6010_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6010_entry {
    unsigned char _pad_0[0x1];
    unsigned char healthPercent;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned int selfDamage;  // 04  src: GUESS (medium)
};
}
namespace {
// Struct_1401d6010_fileArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d6010_fileArray {
    unsigned char _pad_0[0x4];
    unsigned char entryCount;  // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* stages;  // 08  src: GUESS (medium)
};
}
extern "C" unsigned long long BGSDestructibleObjectForm_GetMaxHealth(TESForm* self, char* obj);  // 1401d3690
extern "C" unsigned DAT_14369a278;
extern "C" void NiTMapBase_SetAt(long long* self, int* key, int val);  // 1401d70d0
namespace {
struct TagScope_1401d60f0 {
    int* slot;
    int old;
    TagScope_1401d60f0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1401d60f0() { *slot = old; }
};
}
namespace {
// Struct_1401d61a0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d61a0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* threatMap;  // 28  src: GUESS (medium)
};
}
struct TES;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143254a78;
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" void ExtraDataList_RemoveObjectHealth(char* a);  // 140170f00
extern "C" void TESForm_SetDestroyed(TESObjectREFR* self, bool enable);  // 1401e6520
extern "C" unsigned long long ExtraDataList_GetModelSwap(void* self);  // 14016fbd0
extern "C" void ExtraDataList_RemoveModelSwap(char* a);  // 14016fc00
extern "C" bool bhkWorld_Activate(NiAVObject* self, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void CombatThreatMap_RemoveThreat(char* self, TESForm* a);  // 140864490
namespace {
inline void* Vcall380(char* self) {
    return ((void* (*)(char*))(*(const TESObjectREFR_vtbl**)self)->Get3D2)(self);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
struct BGSDestructibleObjectForm;
extern "C" void* BGSDestructibleObjectForm_AllocateStages(BGSDestructibleObjectForm* self, unsigned char count);  // 1401d2fc0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct InnerArray {
    char pad0[4];
    unsigned char count;
    char pad5[3];
    void** data;
};

struct OuterObj {
    void* pad0;
    InnerArray* inner;
};

struct Elem {
    char pad0[0x20];
    void* subObj;
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

// Frees a buffer through the MemoryManager (MemoryManager::Deallocate).
__forceinline void MMFree(void* p) {
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
}

// sub_1401d4880  name: BGSDestructibleObjectForm::SpawnDebrisAtDebrisNodes  // src: LE_MAP (?SpawnDebrisAtDebrisNodes@BGSDestructibleObjectForm@@QAEIPAVNiAVObject@@PAVBGSDebris@@IPAVTESObjectREFR@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int BGSDestructibleObjectForm::SpawnDebrisAtDebrisNodes(BSRangeNode* obj /* src: GUESS (medium) */, BGSDebris* sink /* src: GUESS (low) */, char flag /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, unsigned param /* src: GUESS (low) */) {
    SKD_FN(1401d4880);
    TESObjectREFR* self_1401d4880 = (TESObjectREFR*)this;
    TESForm* self /* src: GUESS (low) */ = self_1401d4880;
    if (!obj) return 0;
    u64 childIdx = 0;  // src: GUESS (medium)
    unsigned hits = 0;  // src: GUESS (medium)
    Struct_1401d4880_typeChain* typeChain = (Struct_1401d4880_typeChain*)(char*)obj->GetRTTI();  // src: GUESS (medium)
    if (typeChain) {
        while ((char*)typeChain != BSDebrisNode_ms_RTTI) {
            typeChain = (Struct_1401d4880_typeChain*)typeChain->next;
            if (!typeChain) goto next;
        }
        if (obj->SetCurrent(flag)) {
            TESObjectCELL* cell = ref->parentCell;  // src: GUESS (low)
            float scale = ref->GetScale();  // src: GUESS (high) (called GetScale)
            sink->SpawnDebris(cell, (int*)&obj->world.translate, param, scale);  // src: GUESS (low)
            hits = 1;
        }
    }
next:
    Struct_1401d4880_childNode* childNode = (Struct_1401d4880_childNode*)(char*)obj->AsNode();  // src: GUESS (medium)
    if (childNode && childNode->childCount) {
        // recurse over each child; child count is the u16 at +0x122
        do {
            hits += BGSDestructibleObjectForm_SpawnDebrisAtDebrisNodes(self, (BSRangeNode*)(((char**)childNode->childArray)[childIdx]), sink, flag, ref, param);
            childIdx = (unsigned)(childIdx + 1);
        } while ((unsigned)childIdx < childNode->childCount);
    }
    return hits;
}

// sub_1401d4ae0  name: BGSDestructibleObjectForm::UpdateDamageStageNodes  // src: LE_MAP (?UpdateDamageStageNodes@BGSDestructibleObjectForm@@SAXPAVNiAVObject@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BGSDestructibleObjectForm::UpdateDamageStageNodes(TESObjectREFR* self, unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1401d4ae0);
    if (self != 0) {
        Struct_1401d4ae0_p_1401d4ae0* p = (Struct_1401d4ae0_p_1401d4ae0*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)self)->ClearDataComponent)(self);  // src: GUESS (medium) list head from vslot 0x10
        for (; p != 0; p = p->next) {
            if ((void*)p == (void*)BSDamageStage_ms_RTTI) {
                ((void (*)(void*, unsigned char))BSRangeNode_SetCurrent)(self, flag & 0xff);
                break;
            }
        }
        Struct_1401d4ae0_l* l = (Struct_1401d4ae0_l*)((void* (*)(void*))(*(const NiObject_vtbl**)self)->AsNode)(self);  // src: GUESS (medium) child-list owner from vslot 0x18; class: GUESS (confidence: medium) (read, not recorded)
        if (l != 0 && l->childCount != 0) {
            unsigned int i = 0;  // src: GUESS (high) loop index over child count
            do {
                TESObjectREFR* child = (TESObjectREFR*)(((void**)l->childArray)[i]);  // src: GUESS (medium) child array entry
                BGSDestructibleObjectForm::UpdateDamageStageNodes(child, flag);
                i = i + 1;
            } while (i < l->childCount);
        }
    }
}

// sub_1401d4dd0  name: BGSDestructibleObjectForm::ApplyTerminalDamage  // src: LE_MAP (?ApplyTerminalDamage@BGSDestructibleObjectForm@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSDestructibleObjectForm::ApplyTerminalDamage(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1401d4dd0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    TESForm* list /* src: GUESS (low) */ = self;
    TESForm* const self_ = list;
    float pct = ExtraDataList_GetObjectHealth(&ref->extraList);  // src: GUESS (medium)
    if (pct != -1.0f) {
        Struct_1401d4dd0_entries2* stageTable = (Struct_1401d4dd0_entries2*)*(char**)&self_->sourceFiles.array;  // src: GUESS (low)
        float count = stageTable->count;  // src: GUESS (medium)
        float scaled = (pct * 100.0f) / count;  // src: GUESS (medium)
        float thresh = (float)(int)scaled;  // src: GUESS (medium)
        if (thresh - scaled < 0.0f)
            thresh = thresh + 1.0f;
        unsigned int entryCount = stageTable->entryCount;  // src: GUESS (medium)
        unsigned int prevVal = 0;  // src: GUESS (low)
        long long fallbackPtr = 0;  // src: GUESS (low)
        unsigned int idx = 0;  // src: GUESS (medium)
        unsigned char prevPct = 100;  // src: GUESS (low)
        unsigned char cutoff = (unsigned char)(int)thresh;  // src: GUESS (medium)
        if (entryCount) {
            char* entries = (char*)stageTable->entries;  // src: GUESS (medium)
            do {
                Struct_1401d4dd0_entry* entry = (Struct_1401d4dd0_entry*)*(char**)(entries + idx * 8);  // src: GUESS (medium)
                unsigned char pct8 = entry->healthPercent;  // src: GUESS (medium)
                if (pct8 < cutoff) {
                    if (!prevVal)
                        break;
                    long long link = entry->link;  // src: GUESS (low)
                    if (link)
                        fallbackPtr = link;
                }
                prevVal = entry->selfDamage;
                idx++;
                prevPct = pct8;
            } while (idx < entryCount);
        }
        if (prevPct < cutoff) {
            float amount = ((float)prevPct * count) * 0.01f;  // src: GUESS (low)
            ExtraDataList_SetObjectHealth((char*)&ref->extraList, amount);
            if (fallbackPtr) {
                TESObjectREFR_TrySet3D(ref, nullptr, true);
                ExtraDataList_SetModelSwap((char*)&ref->extraList, fallbackPtr, (long long)ref->data.objectReference);
            }
            if (ref->Get3D2()) {
                float pct2 = ExtraDataList_GetObjectHealth(&ref->extraList);  // src: GUESS (low)
                unsigned int pick = 0;  // src: GUESS (low)
                if (pct2 != -1.0f) {
                    Struct_1401d4dd0_entries2* entries2 = (Struct_1401d4dd0_entries2*)*(char**)&self_->sourceFiles.array;  // src: GUESS (low)
                    float count2 = entries2->count;  // src: GUESS (low)
                    float scaled2 = (pct2 * 100.0f) / count2;  // src: GUESS (low)
                    float thresh2 = (float)(int)scaled2;  // src: GUESS (low)
                    if (thresh2 - scaled2 < 0.0f)
                        thresh2 = thresh2 + 1.0f;
                    unsigned int entryCount2 = entries2->entryCount;  // src: GUESS (low)
                    unsigned int idx2 = 0;  // src: GUESS (low)
                    unsigned char cutoff2 = (unsigned char)(int)thresh2;  // src: GUESS (low)
                    if (entryCount2) {
                        do {
                            unsigned int prevRes = pick;  // src: GUESS (low)
                            Struct_1401d4dd0_cand* cand;  // src: GUESS (low)
                            if (entries2 && idx2 < entryCount2)
                                cand = (Struct_1401d4dd0_cand*)*(char**)((char*)entries2->entries + 8 * idx2);
                            else
                                cand = 0;
                            if (cand->healthPercent < cutoff2)
                                break;
                            pick = cand->pick;
                            idx2++;
                            if (!(unsigned char)pick)
                                pick = prevRes;
                        } while (idx2 < entryCount2);
                        if (pick) {
                            NiAVObject* holder = ref->Get3D2();  // src: GUESS (low)
                            ((void (*)(void** obj, unsigned int flag))BGSDestructibleObjectForm_UpdateDamageStageNodes)((void**)holder, pick);
                        }
                    }
                }
            }
        }
    }
}

// sub_1401d5530  name: BGSDestructibleObjectForm::RemoveDestructibleObject  // src: LE_MAP (?RemoveDestructibleObject@BGSDestructibleObjectForm@@SAXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool BGSDestructibleObjectForm::RemoveDestructibleObject(TESObjectREFR* self) {
    SKD_FN(1401d5530);
    int key;  // src: GUESS (medium)
    // no ref, or ref with low refcount bits set: take the helper path, else the global default
    if (!self || (self->_refCount & 0x3ff) != 0)
        CreateRefHandle((unsigned*)&key, self);
    else
        key = BSUntypedPointerHandle_16_10_hNull;
    Struct_1401d5130* ctx = (Struct_1401d5130*)Destructible_QDestructibleObjects();  // src: GUESS (medium)
    return NiTMapBase_RemoveAt((long long*)ctx, &key);
}

// sub_1401d5820  name: BGSDestructibleObjectForm::QueueFiles  // src: FO4_PDB (order: between 1401d5580 and 1401d6a60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 573, here 656)
void BGSDestructibleObjectForm::QueueFiles(TESBoundObject* ctx /* src: GUESS (low) */, unsigned prio /* src: GUESS (medium) */, QueuedFile* arg /* src: GUESS (low) */) {
    SKD_FN(1401d5820);
    TESObjectREFR* self = (TESObjectREFR*)this;
    TESForm* entryList /* src: GUESS (medium) */ = self;
    TESForm* const self_ = entryList;
    Struct_1401d5820_hdr* hdr = (Struct_1401d5820_hdr*)*(char**)&self_->sourceFiles.array;  // src: GUESS (medium) (entry list header, count at +4)
    if (!hdr) return;
    Coll A, B;  // src: GUESS (medium) (two 0x20-byte collection stack objects)
    A.vtbl = vtbl_1417e34c8;
    A.ptr = 0;
    A.a4 = arg;
    A.a3 = prio;
    B.vtbl = vtbl_1417f41d0;
    B.ptr = 0;
    B.a4 = arg;
    B.a3 = prio;
    Struct_1401d5820_o* held = 0;  // src: GUESS (medium) (lazily created handle collection, shared across entries)
    unsigned i = 0;  // src: GUESS (high) (loop index over entries)
    if (hdr->stageCount) {
        do {
            char** arr = (char**)hdr->stages;  // src: GUESS (medium) (entry pointer array)
            if (((Struct_1401d5820_i*)arr[i])->replacementModel) {
                Params p;  // src: GUESS (low) (argument block passed to sub_1401d1790)
                p.a = TES_GetLODMult((char*)ctx);
                p.b = 3;
                p.c = 0x1010001;
                if (!held) {
                    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_1401d5820_o* o = (Struct_1401d5820_o*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium) (new 0x98-byte collection)
                    if (o) {
                        BSQueuedResourceCollectionBase_ctor_c8380((char*)o, prio, arg);
                        o->vtbl = vtbl_1417e2c48;
                        o->unk38 = vtbl_1417e2ce8;
                        o->handleCapacity = 0x80000000u;
                        BSTArrayBase_ctor((char*)&o->handles);
                        o->vtbl = vtbl_1417e32f8;
                        o->unk38 = vtbl_1417e3398;
                        o->unk88 = 0;
                        o->unk90 = 0;
                    }
                    if (o) {
                        _InterlockedIncrement(&o->refCount);
                        held = o;
                        A.ptr = (char*)o;
                    }
                }
                TESModelDB_TESQueuedHandles_AddRequest(held, ((Struct_1401d5820_i_b*)((((Struct_1401d5820_sourceFiles_array*)self_->sourceFiles.array)->stages)[i]))->replacementModel, &p);
            }
            hdr = (Struct_1401d5820_hdr*)*(char**)&self_->sourceFiles.array;
            Struct_1401d5820_sub8* sub8 = (Struct_1401d5820_sub8*)((Struct_1401d5820_i_c*)(((char**)hdr->stages)[i]))->explosion;  // src: GUESS (medium) (sub-record at +8)
            if (sub8) {
                char* c = (char*)&sub8->preloadable;  // src: GUESS (low) (embedded interface at +0x80)
                ((void (*)(char*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)c)->QueueModelsImpl)(c, &B, prio, arg);
                hdr = (Struct_1401d5820_hdr*)*(char**)&self_->sourceFiles.array;
            }
            Struct_1401d5820_sub10* sub10 = (Struct_1401d5820_sub10*)((Struct_1401d5820_i_c*)(((char**)hdr->stages)[i]))->debris;  // src: GUESS (medium) (sub-record at +0x10)
            if (sub10) {
                char* c = (char*)&sub10->preloadable;  // src: GUESS (low) (embedded interface at +0x20)
                ((void (*)(char*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)c)->QueueModelsImpl)(c, &B, prio, arg);
                hdr = (Struct_1401d5820_hdr*)*(char**)&self_->sourceFiles.array;
            }
            ++i;
        } while (i < hdr->stageCount);
    }
    B.vtbl = vtbl_1417f41d0;
    if (B.ptr) releaseColl(B.ptr);
    if (B.ptr) {
        if (dec(B.ptr)) ((PolymorphicObject*)B.ptr)->DeletingDtor(1);
    }
    Opaque_1401d5820_ap* ap = (Opaque_1401d5820_ap*)A.ptr;  // src: GUESS (medium) (copy of A.ptr for release)
    if (ap) {
        releaseColl((char*)ap);
        if (dec((char*)ap)) ((PolymorphicObject*)A.ptr)->DeletingDtor(1);
    }
}

// sub_1401d6010  name: BGSDestructibleObjectForm::GetSelfDamage  // src: FO4_PDB (order: between 1401d5ac0 and 1401d60f0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 225, here 214)
// static
unsigned int BGSDestructibleObjectForm::GetSelfDamage(TESObjectREFR* self, float percent /* src: GUESS (medium) */) {
    SKD_FN(1401d6010);
    if (!self)
        return 0;
    if (percent == 0.0f)
        return 0;
    TESForm* baseForm = self->data.objectReference->GetModelComponent();  // src: GUESS (medium)
    if (!baseForm)
        return 0;
    Struct_1401d6010_fileArray* fileArray = (Struct_1401d6010_fileArray*)*(char**)&baseForm->sourceFiles.array;  // src: GUESS (low)
    if (!fileArray)
        return 0;
    float ratioPct = (percent * 100.0f) / (float)(unsigned int)BGSDestructibleObjectForm_GetMaxHealth(baseForm, (char*)self);  // src: GUESS (medium)
    float truncated = (float)(int)ratioPct;  // src: GUESS (medium)
    if ((float)(truncated - ratioPct) < 0.0f)
        truncated = truncated + 1.0f;  // round toward +inf for negative fractions
    unsigned int result = 0;  // src: GUESS (medium)
    unsigned int entryCount = fileArray->entryCount;  // src: GUESS (medium)
    unsigned char threshold = (unsigned char)(int)truncated;  // src: GUESS (medium)
    for (unsigned int idx = 0; idx < entryCount; ++idx) {  // src: GUESS (high)
        Struct_1401d6010_entry* entry = (Struct_1401d6010_entry*)*(char**)((char*)fileArray->stages + 8 * idx);  // src: GUESS (medium)
        if (entry->healthPercent < threshold)
            break;
        result = entry->selfDamage;
    }
    return result;
}

// sub_1401d60f0  name: BGSDestructibleObjectForm::SetSelfDamage  // src: FO4_PDB (order: between 1401d5580 and 1401d6a60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 162, here 161)
// static
void BGSDestructibleObjectForm::SetSelfDamage(TESObjectREFR* self, unsigned int mode /* src: GUESS (low) */) {
    SKD_FN(1401d60f0);
    int* tlsSlot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (low)
    // restore the previous TLS tag when self scope exits
    TagScope_1401d60f0 tag(tlsSlot, 0x59);
    int key;  // src: GUESS (medium)
    int resolvedKey;  // src: GUESS (medium)
    if (self == 0 || (self->_refCount & 0x3ff) != 0) {
        CreateRefHandle((unsigned*)&key, self);
        resolvedKey = key;
    } else {
        resolvedKey = BSUntypedPointerHandle_16_10_hNull;
    }
    key = resolvedKey;
    Struct_1401d5130* ctx = (Struct_1401d5130*)Destructible_QDestructibleObjects();  // src: GUESS (low)
    if (mode)
        NiTMapBase_SetAt((long long*)ctx, &key, mode);
    else
        NiTMapBase_RemoveAt((long long*)ctx, &key);
}

// sub_1401d61a0  name: BGSDestructibleObjectForm::ClearDestruction  // src: LE_MAP (?ClearDestruction@BGSDestructibleObjectForm@@SAXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BGSDestructibleObjectForm::ClearDestruction(TESObjectREFR* self) {
    SKD_FN(1401d61a0);
    if (!(((char*)self)[0x13] & 1))
        return;
    if (ExtraDataList_GetObjectHealth(&self->extraList) == -1.0f)
        return;
    ExtraDataList_RemoveObjectHealth((char*)&self->extraList);
    if ((self->formFlags >> 0x17) & 1)
        TESForm_SetDestroyed(self, false);
    if (ExtraDataList_GetModelSwap(&self->extraList)) {
        ExtraDataList_RemoveModelSwap((char*)&self->extraList);
        if (Vcall380((char*)self)) {
            unsigned char prevFlag = tls_threadSpecificFlags;  // src: GUESS (medium) (saved thread flag, restored below)
            tls_threadSpecificFlags |= 1;
            TESObjectREFR_TrySet3D(self, 0, true);
            if (prevFlag & 1)
                tls_threadSpecificFlags |= 1;
            else
                tls_threadSpecificFlags &= ~1u;
            g_tes->AttachModel(self, self->parentCell, 0, 0, 0);
            if (Vcall380((char*)self)) {
                BSFadeNode* manager = (BSFadeNode*)Vcall380((char*)self);  // src: GUESS (low) (object returned by slot 0x380)
                if (manager) {
                    NiNode* child = manager->AsNode();  // src: GUESS (low) (sub-object from slot 0x18)
                    if (child) {
                        BSFadeNode* data = child->AsFadeNode();  // src: GUESS (low) (sub-object from slot 0x28)
                        if (data) {
                            data->flags |= 0x4000;
                            data->currentFade = 1.0f;
                        }
                    }
                }
                bhkWorld_Activate(manager, 1, 1, 0);
            }
        }
    } else if (Vcall380((char*)self)) {
        TESObjectREFR* refData = (TESObjectREFR*)TESObjectREFR_Get3D2(self);  // src: GUESS (low) (data attached to the reference)
        BGSDestructibleObjectForm::UpdateDamageStageNodes(refData, 0);
    }
    int handle;  // src: GUESS (low) (out-param for the lookup and the stored id)
    if (!*self->GetEnableStateParent(&handle) && ((self->formFlags >> 0xB) & 1))
        self->Enable();
    if (self->_refCount & 0x3FF) {
        CreateRefHandle((unsigned*)&handle, self);
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    Struct_1401d5130* world = (Struct_1401d5130*)Destructible_QDestructibleObjects();  // src: GUESS (low) (world/manager singleton)
    NiTMapBase_RemoveAt((long long*)world, &handle);
    CombatThreatMap_RemoveThreat(((Struct_1401d61a0_DAT_143254a78*)pCombatManager)->threatMap, self);
}

// sub_1401d32f0  name: BGSDestructibleObjectForm::RemoveStage  // src: FO4_PDB (order: between 1401d2af0 and 1401d3420; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 322, here 291)
// Removes and destroys the element at the given index from the array at obj->inner->data.
void BGSDestructibleObjectForm::RemoveStage(unsigned int index /* src: GUESS (high) */) {
    SKD_FN(1401d32f0);
    OuterObj* obj /* src: GUESS (medium) */ = (OuterObj*)this;
    unsigned char count = obj->inner->count;  // src: GUESS (high)
    if (count && index < count) {
        unsigned char newCount = count - 1;  // src: GUESS (high)
        void** newData = (void**)BGSDestructibleObjectForm_AllocateStages((BGSDestructibleObjectForm*)obj, newCount);  // src: GUESS (medium)
        unsigned int dstIdx = 0;  // src: GUESS (high)
        unsigned int srcIdx = 0;  // src: GUESS (high)
        InnerArray* inner = obj->inner;  // src: GUESS (high)
        if (inner->count > 0) {
            do {
                void** data = inner->data;  // src: GUESS (high)
                if (srcIdx != index) {
                    newData[dstIdx] = data[srcIdx];
                    ++dstIdx;
                } else {
                    // The removed element is destroyed: release its sub-object first.
                    Elem* elem = (Elem*)data[srcIdx];  // src: GUESS (high)
                    if (elem) {
                        void* sub = elem->subObj;  // src: GUESS (medium)
                        if (sub) {
                            ((PolymorphicObject*)sub)->DeletingDtor(1);
                        }
                        delete elem;
                    }
                }
                ++srcIdx;
                inner = obj->inner;
            } while (srcIdx < inner->count);
        }
        MMFree(inner->data);
        obj->inner->count = newCount;
        obj->inner->data = newData;
    }
}
