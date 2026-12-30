// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/_nested.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/MiddleHighProcessData.h"
#include "types/BGSAttackData.h"
#include "types/Struct_1406f72c0.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/HighProcessData.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_dropRefObject_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_dropRefObject_slot {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1406f72c0_unkA0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406f72c0_unkA0_el {
    char* firstForm;                        // 00  src: GUESS (low)
    char* secondForm;                        // 08  src: GUESS (low)
};
}

namespace {
// Struct_1406f72c0_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f72c0_arr {
    unsigned char _pad_0[0x8];
    char* knowledge;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406f72c0_unk1B8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406f72c0_unk1B8 {
    unsigned char _pad_0[0x60];
    char* subGraphHandle;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x18];
    char* interactionHandle;  // 80  src: GUESS (low)
};
}

namespace {
// Struct_1406f72c0_unk430: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f72c0_unk430 {
    unsigned char _pad_0[0x28];
    char* animEvent;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_1406f72c0_unk230: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f72c0_unk230 {
    unsigned char _pad_0[0x18];
    char* animEvent;  // 18  src: GUESS (low)
};
}
namespace {
// Struct_1406f72c0_MID: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_MID {
    unsigned char _pad_0[0x88];
    char* deadDetectList;  // 88  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_90[0x5C];
    unsigned int bleedoutAttacker;  // EC  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_F0[0x98];
    char* itemstoEquipUnequip;  // 188  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_190[0x10];
    char* activeEffects;  // 1A0  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_1A8[0x10];
    char* subGraphHandles;  // 1B8  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_1C0[0x8];
    unsigned int subGraphCount;  // 1C8  src: GUESS (medium)
    unsigned char _pad_1CC[0x1C];
    unsigned char lock[0x8];  // +1E8  src: GUESS (low) (field of MiddleHighProcessData)
    char* weaponAnimationCallback;                       // 1F0  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned short requestedLeftHandEquipType;              // 1F8  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_1FA[0xE];
    unsigned int occupiedFurniture;  // 208  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_20C[0x4];
    char* currentIdle;                       // 210  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned int commandingActor;                // 218  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_21C[0xC];
    char* furnitureIdle;                       // 228  src: GUESS (low) (field of MiddleHighProcessData)
    char* instantInteractionCallback;                       // 230  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_238[0x8];
    char* currentPackageSpell;  // 240  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_248[0x20];
    char* bothHands;  // 268  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_270[0x10];
    char* lastIdlePlayed;  // 280  src: GUESS (low) (field of MiddleHighProcessData)
};
static_assert(sizeof(Struct_1406f72c0_MID) == 0x288, "Struct_1406f72c0_MID layout");
}
namespace {
// Struct_1406f72c0_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_j {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f72c0_j) == 0x28, "Struct_1406f72c0_j layout");
}
namespace {
// Struct_1406f72c0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f72c0_d {
    unsigned char _pad_0[0x4];
    unsigned char position[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char timeStamp[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int actorHandle;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f72c0_d) == 0x18, "Struct_1406f72c0_d layout");
}
// Opaque_1406f72c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f72c0_owner;
namespace {
// Struct_1406f72c0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f72c0_e {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    void* topic;                        // 08  src: GUESS (low)
    void* topicInfo;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f72c0_e) == 0x18, "Struct_1406f72c0_e layout");
}
namespace {
// Struct_1406f72c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f72c0_node {
    void* location;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f72c0_node) == 0x10, "Struct_1406f72c0_node layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elem, unsigned flag);  // 140639f00
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* buf, char* form, unsigned long long r8);  // 140639b00
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(char* buf, unsigned long long v, unsigned long long off, void* a4);  // 140639de0
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(char* buf, unsigned long long v, void* a3, void* a4);  // 140639cd0
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(char* buf, unsigned v, unsigned long long r8);  // 140639a80
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned long long r8);  // 140639b90
extern "C" long long CachedValues_SaveGame(char* self, char* buf);  // 140738910
extern "C" long long ActorPackage_SaveGame(char* self, char* buf);  // 1406e0680
extern "C" void AITimer_SaveGame(char* self, char* buf);  // 140736e90
extern "C" void AITimeStamp_SaveGame(char* self, char* buf);  // 140736f90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void ActiveEffect_SaveActiveEffectList(char* buf, char* a2);  // 1405bc2d0
extern "C" unsigned MiddleHighUtil_SaveQueuedItems(char* a1, char* buf);  // 140733ff0
extern "C" void DialogueItem_SaveGame(char* self, char* buf);  // 1405eca60
extern "C" char* PathingStreamSaveGame_ctor(char* obj, char* buf);  // 1407ac290
extern "C" long long BSPathingAvoidNode_Write(char* node, char* obj);  // 1411fe750
extern "C" void PathingStreamSaveGame_dtor(char* obj);  // 1407ac2b0
extern "C" void AIProcess_SaveCharController(char* self, char* buf);  // 1407287b0
extern "C" void* ActorKnowledge_SaveGame(char* self, char* buf);  // 1407c40d0
extern "C" char** GetEmptyUserEvent();  // 140545380
extern "C" char Actor_ShouldSaveAnimationData(char* self);  // 14067d8c0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" bool BGSAnimationSystemUtils_SaveAnimationSet(char* buf, char* a2, char* a3, unsigned char a4);  // 1407dab90
extern "C" void ReturnObjectArrayToPool(char* self, char flag);  // 1406bd610
extern "C" extern char DAT_14219e55c[];
namespace {

const unsigned char kTrue = 1;  // retail: byte 1 at 0x1419216b8
const unsigned char kFalse = 0;  // retail: byte 0 at 0x1419216b9

// NiPointer<TESObjectREFR / Actor>: refcount at +0x28, DeleteThis = (ref+0x20)->vtbl[1].
struct RefPtr {
    char* p;
    RefPtr() : p(nullptr) {}
    ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

// BSSpinLockGuard (lock = {owner thread id, count}).
struct SpinGuard {
    unsigned* lock;
    ~SpinGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

// Local BSTArray {allocator data/capacity at +0, size at +0x10} that is built and torn down.
struct LocalArray {
    char alloc[0x10];
    char base[8];
};

inline void W(char* buf, const void* src, unsigned n) { BGSSaveGameBuffer_SaveDataEndian(buf, src, n, n, 0); }
inline void F(char* buf, char* form) { BGSSaveGameBuffer_SaveFormID_39b00(buf, form, 0); }

inline void writeRefr(char* buf, unsigned h) {
    unsigned handle = h;
    RefPtr r;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &r.p);
    F(buf, r.p);
}

inline void writeActor(char* buf, unsigned h) {
    unsigned handle = h;
    RefPtr r;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &r.p);
    F(buf, r.p);
}

// Release of a NiRefObject member (refcount at +8, deleting dtor at vtbl[0]) after clearing the slot.
inline void dropRefObject(char** slot) {
    char* o = *slot;
    if (o) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_dropRefObject_slot*)o)->unk08[0], -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
}

// BSTArray size seen through a reference (retail null-checks the member address).
inline unsigned arraySize(char* off) {
    char* a = off;
    return a ? (unsigned)((clib::BSTArray<void>*)a)->size : 0;
}

}

// sub_1406f72c0  name: AIProcess::SaveGame  // src: FO4_PDB (order: between 1406f6c10 and 1406f9370; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 9951, here 8362)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406f72c0: AIProcess save -- serialises the process (self) into the save buffer `buf`:
// own fields, the middle-high data at self+8 and the high data at self+0x10. Form references
// are written as 3-byte form ids (sub_140639b00), ref handles are resolved to NiPointers
// (sub_14018ff80 = refr, sub_14017ebe0 = actor) and released right after the write, lists and
// arrays are written as counts (sub_140639cd0 varint, or a back-patched u32 via sub_140639c70 /
// sub_140639de0) followed by their elements. Field order and sizes exactly as retail.
void AIProcess::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1406f72c0);
    char* self = (char*)this;
    W((char*)buf, (char*)&((AIProcess*)self)->hourLastProcessed, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->dateLastProcessed, 4);
    bool hasCached = (*(char**)&((AIProcess*)self)->cachedValues) != nullptr;
    W((char*)buf, &hasCached, 1);
    if ((*(char**)&((AIProcess*)self)->cachedValues)) CachedValues_SaveGame((*(char**)&((AIProcess*)self)->cachedValues), (char*)buf);
    ActorPackage_SaveGame((char*)&((AIProcess*)self)->currentPackage.packageLock.owningThread, (char*)buf);
    W((char*)buf, (char*)&((AIProcess*)self)->lowProcessFlags, 1);
    W((char*)buf, (char*)&((AIProcess*)self)->essentialDownTimer, 4);
    F((char*)buf, (*(char**)&((AIProcess*)self)->itemBeingUsed));
    W((char*)buf, (char*)&((AIProcess*)self)->numberItemsActivate, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->deathTime, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->trackedDamage, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->skippedTimeStampForPathing, 1);
    W((char*)buf, (char*)&((AIProcess*)self)->formListNumb, 2);
    AITimer_SaveGame((char*)&((AIProcess*)self)->combatDelayTimer, (char*)buf);
    F((char*)buf, (*(char**)&((AIProcess*)self)->targetFormList));

    // BSSimpleList<TESForm*> at +0x70 {item, next}.
    unsigned count = 0;
    unsigned pos = buf->StartVariableSizedValue();
    for (Struct_1406f72c0_node* node = (Struct_1406f72c0_node*)&((AIProcess*)self)->genericLocations.item; node; node = (Struct_1406f72c0_node*)node->next) {
        if (node->location) {
            F((char*)buf, (char*)node->location);
            ++count;
        }
    }
    BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, count, pos, nullptr);

    unsigned pairs = ((AIProcess*)self)->equippedForms.size;
    W((char*)buf, &pairs, 4);
    for (unsigned i = 0; i < pairs; ++i) {
        F((char*)buf, ((Struct_1406f72c0_unkA0_el*)((*(char**)&((AIProcess*)self)->equippedForms.data)))[i].firstForm);
        F((char*)buf, ((Struct_1406f72c0_unkA0_el*)((*(char**)&((AIProcess*)self)->equippedForms.data)))[i].secondForm);
    }
    F((char*)buf, (*(char**)&((AIProcess*)self)->equippedObjects[0]));
    F((char*)buf, (*(char**)&((AIProcess*)self)->equippedObjects[1]));
    W((char*)buf, (char*)&((AIProcess*)self)->ignoringCombat, 1);
    F((char*)buf, (*(char**)&((AIProcess*)self)->topicToSay));

    if (!*(char**)self) return;
    W((char*)buf, *(char**)self, 4);

    MiddleHighProcessData* mid = (MiddleHighProcessData*)((AIProcess*)self)->middleHigh;
    if (!mid) return;

#define MID ((*(char**)&((AIProcess*)self)->middleHigh))
#define HIGH ((*(char**)&((AIProcess*)self)->high))
    W((char*)buf, MID + 0x2c8, 4);
    W((char*)buf, MID + 0x2cc, 4);
    W((char*)buf, MID + 0x300, 4);
    W((char*)buf, MID + 0x322, 1);
    W((char*)buf, MID + 0xe0, 0xc);
    W((char*)buf, MID + 0x29c, 4);
    W((char*)buf, MID + 0x2e8, 4);
    W((char*)buf, MID + 0x315, 1);
    W((char*)buf, MID + 0x31b, 1);
    W((char*)buf, MID + 0x313, 1);
    W((char*)buf, MID + 0x290, 4);
    W((char*)buf, MID + 0x31c, 1);
    W((char*)buf, MID + 0x2a0, 4);
    W((char*)buf, MID + 0x2a4, 4);
    W((char*)buf, MID + 0x310, 1);
    W((char*)buf, MID + 0x321, 1);
    W((char*)buf, MID + 0x308, 2);
    W((char*)buf, MID + 0x2e4, 4);
    W((char*)buf, MID + 0x312, 1);
    W((char*)buf, MID + 0x2e0, 4);
    W((char*)buf, MID + 0x298, 4);
    W((char*)buf, MID + 0x31e, 1);
    W((char*)buf, MID + 0x31f, 1);
    W((char*)buf, MID + 0x314, 1);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->lastIdlePlayed);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->currentIdle);
    writeRefr((char*)buf, ((Struct_1406f72c0_MID*)MID)->commandingActor);
    writeActor((char*)buf, ((Struct_1406f72c0_MID*)MID)->occupiedFurniture);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->furnitureIdle);
    W((char*)buf, MID + 0xd4, 0xc);
    W((char*)buf, MID + 0x294, 4);
    W((char*)buf, MID + 0x320, 1);
    W((char*)buf, MID + 0x2c0, 4);

    unsigned inventoryCountDelta = 0;  // src: GUESS (confidence: medium)
    if (((Struct_1406f72c0_MID*)MID)->bothHands) inventoryCountDelta = InventoryEntryData_GetCountDelta(((Struct_1406f72c0_MID*)MID)->bothHands);
    W((char*)buf, &inventoryCountDelta, 4);

    unsigned nHandles = arraySize((char*)&((MiddleHighProcessData*)(MID))->deadDetectList);
    BGSSaveGameBuffer_SaveVariableSizedValue((char*)buf, nHandles, nullptr, nullptr);
    for (unsigned long long off = 0, n = nHandles; n; off += 4, --n)
        writeRefr((char*)buf, *(unsigned*)(off + ((Struct_1406f72c0_MID*)MID)->deadDetectList));

    ActorPackage_SaveGame(MID + 0x58, (char*)buf);
    ActiveEffect_SaveActiveEffectList((char*)buf, ((Struct_1406f72c0_MID*)MID)->activeEffects);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->currentPackageSpell);
    {
        unsigned at = buf->StartVariableSizedValue();
        unsigned v = MiddleHighUtil_SaveQueuedItems(((Struct_1406f72c0_MID*)MID)->itemstoEquipUnequip, (char*)buf);
        BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, v, at, nullptr);
    }
    W((char*)buf, MID + 0x2b4, 4);
    W((char*)buf, MID + 0x2b0, 4);
    W((char*)buf, MID + 0x2b8, 4);
    writeRefr((char*)buf, ((Struct_1406f72c0_MID*)MID)->bleedoutAttacker);
    W((char*)buf, MID + 0xf0, 4);
    W((char*)buf, MID + 0x2bc, 4);
    W((char*)buf, MID + 0x325, 1);
    W((char*)buf, MID + 0x2f8, 4);
    W((char*)buf, MID + 0x324, 1);
    W((char*)buf, MID + 0x329, 1);
    W((char*)buf, MID + 0x32a, 1);
    W((char*)buf, MID + 0x327, 1);
    W((char*)buf, MID + 0x32b, 1);
    W((char*)buf, MID + 0x32d, 1);
    W((char*)buf, MID + 0x32e, 1);

    if (HIGH) {
        W((char*)buf, HIGH + 0x454, 1);
        W((char*)buf, HIGH + 0x45a, 1);
        W((char*)buf, HIGH + 0x45b, 1);
        W((char*)buf, HIGH + 0x2da, 2);
        W((char*)buf, HIGH + 0x2a4, 4);
        W((char*)buf, HIGH + 0x2f8, 4);
        W((char*)buf, HIGH + 0x314, 4);
        W((char*)buf, HIGH + 0x31c, 4);
        W((char*)buf, HIGH + 0x320, 4);
        W((char*)buf, HIGH + 0x340, 4);
        W((char*)buf, HIGH + 0x294, 4);
        W((char*)buf, HIGH + 0x2a8, 4);
        W((char*)buf, HIGH + 0x298, 4);
        W((char*)buf, HIGH + 0x448, 2);
        W((char*)buf, HIGH + 0x44a, 2);
        W((char*)buf, HIGH + 0x44c, 2);
        W((char*)buf, HIGH + 0x457, 1);
        W((char*)buf, HIGH + 0x2e8, 0xc);
        W((char*)buf, HIGH + 0x2dc, 0xc);
        W((char*)buf, HIGH + 0x368, 4);
        W((char*)buf, HIGH + 0x130, 4);
        W((char*)buf, HIGH + 0x134, 4);
        W((char*)buf, HIGH + 0x324, 4);
        W((char*)buf, HIGH + 0x290, 4);
        W((char*)buf, HIGH + 0x378, 4);
        W((char*)buf, HIGH + 0x45c, 1);
        W((char*)buf, HIGH + 0x390, 4);
        W((char*)buf, HIGH + 0x45d, 1);
        W((char*)buf, HIGH + 0x394, 4);
        W((char*)buf, HIGH + 0x46a, 1);
        W((char*)buf, HIGH + 0x3a0, 4);
        W((char*)buf, HIGH + 0x3a4, 4);
        W((char*)buf, HIGH + 0x451, 1);
        W((char*)buf, HIGH + 0x3c0, 4);
        W((char*)buf, HIGH + 0x2c0, 4);
        W((char*)buf, HIGH + 0x2c4, 4);
        W((char*)buf, HIGH + 0x2c8, 4);
        W((char*)buf, HIGH + 0x44f, 1);
        W((char*)buf, HIGH + 0x44e, 1);
        W((char*)buf, HIGH + 0x2cc, 4);
        W((char*)buf, HIGH + 0x328, 4);
        W((char*)buf, HIGH + 0x44e, 1);
        W((char*)buf, HIGH + 0x44e, 1);
        W((char*)buf, HIGH + 0x3d0, 4);
        W((char*)buf, HIGH + 0x200, 4);
        W((char*)buf, HIGH + 0x450, 1);
        W((char*)buf, HIGH + 0x2a0, 4);
        W((char*)buf, HIGH + 0x2b0, 4);
        W((char*)buf, HIGH + 0x160, 4);
        W((char*)buf, HIGH + 0x1e0, 4);
        W((char*)buf, HIGH + 0x460, 1);
        W((char*)buf, HIGH + 0x461, 1);
        W((char*)buf, HIGH + 0x462, 1);
        W((char*)buf, HIGH + 0x210, 4);
        W((char*)buf, HIGH + 0x466, 1);
        W((char*)buf, HIGH + 0x465, 1);
        W((char*)buf, HIGH + 0x29c, 4);
        unsigned char zero = 0;
        W((char*)buf, &zero, 1);
        bool hasX3b8 = (*(char**)&((HighProcessData*)HIGH)->lipSynchAnimHandle) != nullptr;
        W((char*)buf, &hasX3b8, 1);
        writeActor((char*)buf, ((HighProcessData*)HIGH)->greetActor);
        writeActor((char*)buf, *(unsigned*)BSUntypedPointerHandle_16_10_hNull);
        F((char*)buf, (*(char**)&((HighProcessData*)HIGH)->fadeTrigger));
        writeActor((char*)buf, ((HighProcessData*)HIGH)->lastTarget);
        writeRefr((char*)buf, ((HighProcessData*)HIGH)->refHandle);
        F((char*)buf, (*(char**)&((HighProcessData*)HIGH)->currentProcessIdle));
        writeActor((char*)buf, ((HighProcessData*)HIGH)->currentIdleRefHandle);
        writeActor((char*)buf, ((HighProcessData*)HIGH)->pathLookAtTarget);
        for (long long i = 0, off = 0x140; i < 6; ++i, off += 4) {
            writeActor((char*)buf, *(unsigned*)(off + HIGH));
            W((char*)buf, i + HIGH + 0x158, 1);
        }

        bool hasX360 = (*(char**)&((HighProcessData*)HIGH)->greetTopic) != nullptr;
        W((char*)buf, &hasX360, 1);
        if (hasX360) DialogueItem_SaveGame((*(char**)&((HighProcessData*)HIGH)->greetTopic), (char*)buf);

        {
            unsigned at = buf->StartVariableSizedValue();
            for (Struct_1406f72c0* j = (Struct_1406f72c0*)*(char***)&((HighProcessData*)HIGH)->avoidAreas; j; j = j->unk30) {
                char obj[0x10];
                PathingStreamSaveGame_ctor(obj, (char*)buf);
                BSPathingAvoidNode_Write((char*)j, obj);
                W((char*)buf, ((Struct_1406f72c0_j*)j)->unk24, 4);
                F((char*)buf, (char*)j->unk28);
                PathingStreamSaveGame_dtor(obj);
            }
            BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, 0, at, nullptr);
        }

        bool hasX3d8 = (*(char**)&((HighProcessData*)HIGH)->actorsGeneratedDetectionEvent) != nullptr;
        W((char*)buf, &hasX3d8, 1);
        if (hasX3d8) {
            Struct_1406f72c0_d* d = (Struct_1406f72c0_d*)((HighProcessData*)HIGH)->actorsGeneratedDetectionEvent;
            W((char*)buf, d, 4);
            W((char*)buf, &d->position, 0xc);
            AITimeStamp_SaveGame((char*)&d->timeStamp, (char*)buf);
            writeActor((char*)buf, d->actorHandle);
        }

        {
            unsigned at = buf->StartVariableSizedValue();
            unsigned before = buf->bufferPosition;
            AIProcess_SaveCharController(self, (char*)buf);
            BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, buf->bufferPosition - before, at, nullptr);
        }
        W((char*)buf, HIGH + 0x45f, 1);
        unsigned char one = 1;
        W((char*)buf, &one, 1);

        unsigned queueCount = arraySize((char*)&((HighProcessData*)(HIGH))->queueofGreetings);
        BGSSaveGameBuffer_SaveVariableSizedValue((char*)buf, queueCount, nullptr, nullptr);
        for (unsigned long long off = 0, n = queueCount; n; off += 8, --n) {
            Struct_1406f72c0_e* e = (Struct_1406f72c0_e*)*(char**)((*(char**)&((HighProcessData*)HIGH)->queueofGreetings.data) + off);
            W((char*)buf, e, 4);
            W((char*)buf, &e->unk04, 4);
            F((char*)buf, (char*)e->topic);
            F((char*)buf, (char*)e->topicInfo);
        }

        unsigned knowledgeCount = arraySize((char*)&((HighProcessData*)(HIGH))->knowledgeArray);
        BGSSaveGameBuffer_SaveVariableSizedValue((char*)buf, knowledgeCount, nullptr, nullptr);
        for (unsigned long long off = 0, n = knowledgeCount; n; off += 0x10, --n) {
            char* arr = (*(char**)&((HighProcessData*)HIGH)->knowledgeArray.data);
            BGSSaveGameBuffer_SaveFormID_39a80((char*)buf, *(unsigned*)(arr + off), 0);
            ActorKnowledge_SaveGame(((Struct_1406f72c0_arr*)((char*)arr + off))->knowledge, (char*)buf);
        }

        W((char*)buf, (*(char**)&((AIProcess*)self)->high), 4);
        F((char*)buf, (*(char**)&((HighProcessData*)HIGH)->currentShout));
        W((char*)buf, HIGH + 0x10, 4);
        W((char*)buf, HIGH + 0x14, 4);
        W((char*)buf, HIGH + 0x18, 4);
        W((char*)buf, HIGH + 0x1c, 4);
        W((char*)buf, HIGH + 0x20, 4);
        W((char*)buf, HIGH + 0x24, 4);
        W((char*)buf, HIGH + 0x467, 1);
        W((char*)buf, HIGH + 0x318, 4);
        W((char*)buf, HIGH + 0x1fc, 4);
        AITimeStamp_SaveGame(HIGH + 0x1f4, (char*)buf);
        AITimeStamp_SaveGame(HIGH + 0x1f8, (char*)buf);
        F((char*)buf, (*(char**)&((HighProcessData*)HIGH)->commandPackage));
        writeActor((char*)buf, ((HighProcessData*)HIGH)->lastExtDoorActivated);

        {
            BGSAttackData* p = (BGSAttackData*)((HighProcessData*)HIGH)->attackData;
            char** name = p ? (char**)&p->event : GetEmptyUserEvent();
            BGSSaveGameBuffer_SaveString((char*)buf, *name, 0);
        }

        Opaque_1406f72c0_owner* owner = (Opaque_1406f72c0_owner*)buf->GetActor();
        if (owner && Actor_ShouldSaveAnimationData((char*)owner)) {
            W((char*)buf, &kTrue, 1);
            SpinGuard guard;
            BSAutoLock_BSSpinLock_ctor((void**)&guard.lock, (volatile unsigned long*)&((Struct_1406f72c0_MID*)MID)->lock[0]);
            if (((Struct_1406f72c0_MID*)MID)->weaponAnimationCallback && ((Struct_1406f72c0_MID*)MID)->requestedLeftHandEquipType != 0xffff) {
                W((char*)buf, &kTrue, 1);
            } else {
                W((char*)buf, &kFalse, 1);
                dropRefObject((char**)&((Struct_1406f72c0_MID*)MID)->weaponAnimationCallback);
            }
            W((char*)buf, HIGH + 0x455, 1);
            if ((*(char**)&((HighProcessData*)HIGH)->animationSetCallbackFunctor) && ((Struct_1406f72c0_unk1B8*)(((Struct_1406f72c0_MID*)MID)->subGraphHandles))->subGraphHandle) {
                W((char*)buf, &kTrue, 1);
                BGSSaveGameBuffer_SaveString((char*)buf, ((Struct_1406f72c0_unk430*)((*(char**)&((HighProcessData*)HIGH)->animationSetCallbackFunctor)))->animEvent, 0);
                W((char*)buf, (*(char**)&((HighProcessData*)HIGH)->animationSetCallbackFunctor) + 0x48, 4);
            } else {
                W((char*)buf, &kFalse, 1);
                dropRefObject((char**)&(*(char**)&((HighProcessData*)HIGH)->animationSetCallbackFunctor));
            }
            if (((Struct_1406f72c0_MID*)MID)->instantInteractionCallback && ((Struct_1406f72c0_unk1B8*)(((Struct_1406f72c0_MID*)MID)->subGraphHandles))->interactionHandle) {
                W((char*)buf, &kTrue, 1);
                BGSSaveGameBuffer_SaveString((char*)buf, ((Struct_1406f72c0_unk230*)(((Struct_1406f72c0_MID*)MID)->instantInteractionCallback))->animEvent, 0);
            } else {
                W((char*)buf, &kFalse, 1);
            }
            LocalArray tmp;
            BSTArrayHeapAllocator_ctor(tmp.alloc);
            BSTArrayBase_ctor(tmp.base);
            for (unsigned k = 3; k < ((Struct_1406f72c0_MID*)MID)->subGraphCount; ++k) {
                unsigned long long off = (unsigned long long)k << 5;
                char* slots = ((Struct_1406f72c0_MID*)MID)->subGraphHandles;
                BGSAnimationSystemUtils_SaveAnimationSet((char*)buf, *(char**)(off + slots), slots + 8 + off, 1);
            }
            W((char*)buf, HIGH + 0x3f8, 2);
            W((char*)buf, HIGH + 0x3fa, 2);
            W((char*)buf, MID + 0x200, 4);
            W((char*)buf, MID + 0x32f, 1);
            ReturnObjectArrayToPool(tmp.alloc, 1);
            BSTArrayBase_dtor_e0ca0(tmp.base);
            BSTArrayHeapAllocator_dtor(tmp.alloc);
        } else {
            W((char*)buf, &kFalse, 1);
        }

        W((char*)buf, HIGH + 0x46b, 1);
        W((char*)buf, HIGH + 0x46c, 1);
        W((char*)buf, HIGH + 0x46d, 1);
        W((char*)buf, HIGH + 0x46e, 1);
        W((char*)buf, HIGH + 0x46f, 1);
        W((char*)buf, HIGH + 0x32c, 4);
        W((char*)buf, HIGH + 0x470, 1);
        W((char*)buf, HIGH + 0x459, 1);
        W((char*)buf, HIGH + 0x2b4, 4);
        {
            HighProcessData* high = (HighProcessData*)(HIGH);
            writeRefr((char*)buf, high->reanimateCaster);
            F((char*)buf, (char*)high->reanimateSpell);
        }
        AITimer_SaveGame(HIGH + 0x3e8, (char*)buf);
        W((char*)buf, HIGH + 0x471, 1);
        W((char*)buf, MID + 0x330, 1);
        F((char*)buf, (*(char**)&((HighProcessData*)HIGH)->dialogueTopic));
        W((char*)buf, HIGH + 0x463, 1);
        W((char*)buf, HIGH + 0x464, 1);
        W((char*)buf, HIGH + 0x3a8, 4);
        AITimeStamp_SaveGame(HIGH + 0x3b0, (char*)buf);
        W((char*)buf, HIGH + 0x472, 1);
        W((char*)buf, HIGH + 0x469, 1);
    }
    W((char*)buf, MID + 0x332, 1);
#undef MID
#undef HIGH
}
