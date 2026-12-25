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
    char* unk00;                        // 00
    char* unk08;                        // 08
};
}

namespace {
// Struct_1406f72c0_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f72c0_arr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1406f72c0_unk1B8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406f72c0_unk1B8 {
    unsigned char _pad_0[0x60];
    char* unk60;  // 60
    unsigned char _pad_68[0x18];
    char* unk80;  // 80
};
}

namespace {
// Struct_1406f72c0_unk430: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f72c0_unk430 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}

namespace {
// Struct_1406f72c0_unk230: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f72c0_unk230 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}
namespace {
// Struct_1406f72c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_self {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
    unsigned char _pad_18[0x38];
    char* unk50;  // 50
    unsigned char _pad_58[0x48];
    char* unkA0;  // A0
    unsigned char _pad_A8[0x8];
    unsigned int unkB0;  // B0
    unsigned char _pad_B4[0x3C];
    char* unkF0;                        // F0
    char* unkF8;                        // F8
    char* unk100;                       // 100
    unsigned char _pad_108[0x18];
    char* unk120;                       // 120
    char* unk128;                       // 128
};
static_assert(sizeof(Struct_1406f72c0_self) == 0x130, "Struct_1406f72c0_self layout");
}
namespace {
// Struct_1406f72c0_MID: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_MID {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
    unsigned char _pad_90[0x5C];
    unsigned int unkEC;  // EC
    unsigned char _pad_F0[0x98];
    char* unk188;  // 188
    unsigned char _pad_190[0x10];
    char* unk1A0;  // 1A0
    unsigned char _pad_1A8[0x10];
    char* unk1B8;  // 1B8
    unsigned char _pad_1C0[0x8];
    unsigned int unk1C8;  // 1C8
    unsigned char _pad_1CC[0x1C];
    unsigned char unk1E8[0x8];  // +1E8
    char* unk1F0;                       // 1F0
    unsigned short unk1F8;              // 1F8
    unsigned char _pad_1FA[0xE];
    unsigned int unk208;  // 208
    unsigned char _pad_20C[0x4];
    char* unk210;                       // 210
    unsigned int unk218;                // 218
    unsigned char _pad_21C[0xC];
    char* unk228;                       // 228
    char* unk230;                       // 230
    unsigned char _pad_238[0x8];
    char* unk240;  // 240
    unsigned char _pad_248[0x20];
    char* unk268;  // 268
    unsigned char _pad_270[0x10];
    char* unk280;  // 280
};
static_assert(sizeof(Struct_1406f72c0_MID) == 0x288, "Struct_1406f72c0_MID layout");
}
namespace {
// Struct_1406f72c0_HIGH: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_HIGH {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0xC8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x5C];
    char* unk138;  // 138
    unsigned char _pad_140[0x38];
    unsigned int unk178;                // 178
    unsigned int unk17C;                // 17C
    unsigned char _pad_180[0x88];
    void* unk208;  // 208
    unsigned char _pad_210[0x10];
    char* unk220;  // 220
    unsigned char _pad_228[0x18];
    char* unk240;  // 240
    unsigned char _pad_248[0x10];
    char* unk258;  // 258
    unsigned char _pad_260[0x10];
    char* unk270;  // 270
    unsigned char _pad_278[0x7C];
    unsigned int unk2F4;  // 2F4
    unsigned char _pad_2F8[0x50];
    char* unk348;                       // 348
    unsigned int unk350;                // 350
    unsigned char _pad_354[0x4];
    char* unk358;                       // 358
    char* unk360;                       // 360
    unsigned char _pad_368[0x4];
    unsigned int unk36C;  // 36C
    unsigned char _pad_370[0x48];
    char* unk3B8;  // 3B8
    unsigned char _pad_3C0[0x18];
    char* unk3D8;  // 3D8
    unsigned char _pad_3E0[0x50];
    char* unk430;  // 430
};
static_assert(sizeof(Struct_1406f72c0_HIGH) == 0x438, "Struct_1406f72c0_HIGH layout");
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
    unsigned char unk04[0xC];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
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
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1406f72c0_e) == 0x18, "Struct_1406f72c0_e layout");
}
namespace {
// Struct_1406f72c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f72c0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1406f72c0_node) == 0x10, "Struct_1406f72c0_node layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elem, unsigned flag);  // 140639f00
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* buf, char* form, unsigned long long r8);  // 140639b00
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(char* buf, unsigned long long v, unsigned long long off, void* a4);  // 140639de0
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(char* buf, unsigned long long v, void* a3, void* a4);  // 140639cd0
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(char* buf, unsigned v, unsigned long long r8);  // 140639a80
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned long long r8);  // 140639b90
extern "C" long long CachedValues_SaveGame(char* a1, char* buf);  // 140738910
extern "C" long long ActorPackage_SaveGame(char* a1, char* buf);  // 1406e0680
extern "C" void AITimer_SaveGame(char* self, char* buf);  // 140736e90
extern "C" void AITimeStamp_SaveGame(char* self, char* buf);  // 140736f90
extern "C" bool sub_14018ff80(unsigned* handle, char** out);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void ActiveEffect_SaveActiveEffectList(char* buf, char* a2);  // 1405bc2d0
extern "C" unsigned MiddleHighUtil_SaveQueuedItems(char* a1, char* buf);  // 140733ff0
extern "C" unsigned long long DialogueItem_SaveGame(char* self, char* buf);  // 1405eca60
extern "C" char* PathingStreamSaveGame_ctor(char* obj, char* buf);  // 1407ac290
extern "C" long long BSPathingAvoidNode_Write(char* node, char* obj);  // 1411fe750
extern "C" void PathingStreamSaveGame_dtor(char* obj);  // 1407ac2b0
extern "C" void AIProcess_SaveCharController(char* self, char* buf);  // 1407287b0
extern "C" void* ActorKnowledge_SaveGame(char* self, char* buf);  // 1407c40d0
extern "C" char** GetEmptyUserEvent();  // 140545380
extern "C" char Actor_ShouldSaveAnimationData(char* a1);  // 14067d8c0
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
    sub_14018ff80(&handle, &r.p);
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
    bool hasCached = ((Struct_1406f72c0_self*)self)->unk50 != nullptr;
    W((char*)buf, &hasCached, 1);
    if (((Struct_1406f72c0_self*)self)->unk50) CachedValues_SaveGame(((Struct_1406f72c0_self*)self)->unk50, (char*)buf);
    ActorPackage_SaveGame((char*)&((AIProcess*)self)->currentPackage.packageLock.owningThread, (char*)buf);
    W((char*)buf, (char*)&((AIProcess*)self)->lowProcessFlags, 1);
    W((char*)buf, (char*)&((AIProcess*)self)->essentialDownTimer, 4);
    F((char*)buf, ((Struct_1406f72c0_self*)self)->unk100);
    W((char*)buf, (char*)&((AIProcess*)self)->numberItemsActivate, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->deathTime, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->trackedDamage, 4);
    W((char*)buf, (char*)&((AIProcess*)self)->skippedTimeStampForPathing, 1);
    W((char*)buf, (char*)&((AIProcess*)self)->formListNumb, 2);
    AITimer_SaveGame((char*)&((AIProcess*)self)->combatDelayTimer, (char*)buf);
    F((char*)buf, ((Struct_1406f72c0_self*)self)->unk120);

    // BSSimpleList<TESForm*> at +0x70 {item, next}.
    unsigned count = 0;
    unsigned pos = buf->StartVariableSizedValue();
    for (Struct_1406f72c0_node* node = (Struct_1406f72c0_node*)&((AIProcess*)self)->genericLocations.item; node; node = (Struct_1406f72c0_node*)node->unk08) {
        if (node->unk00) {
            F((char*)buf, (char*)node->unk00);
            ++count;
        }
    }
    BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, count, pos, nullptr);

    unsigned pairs = ((Struct_1406f72c0_self*)self)->unkB0;
    W((char*)buf, &pairs, 4);
    for (unsigned i = 0; i < pairs; ++i) {
        F((char*)buf, ((Struct_1406f72c0_unkA0_el*)(((Struct_1406f72c0_self*)self)->unkA0))[i].unk00);
        F((char*)buf, ((Struct_1406f72c0_unkA0_el*)(((Struct_1406f72c0_self*)self)->unkA0))[i].unk08);
    }
    F((char*)buf, ((Struct_1406f72c0_self*)self)->unkF0);
    F((char*)buf, ((Struct_1406f72c0_self*)self)->unkF8);
    W((char*)buf, (char*)&((AIProcess*)self)->ignoringCombat, 1);
    F((char*)buf, ((Struct_1406f72c0_self*)self)->unk128);

    if (!*(char**)self) return;
    W((char*)buf, *(char**)self, 4);

    MiddleHighProcessData* mid = (MiddleHighProcessData*)((Struct_1406f72c0_self*)self)->unk08;
    if (!mid) return;

#define MID (((Struct_1406f72c0_self*)self)->unk08)
#define HIGH (((Struct_1406f72c0_self*)self)->unk10)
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
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk280);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk210);
    writeRefr((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk218);
    writeActor((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk208);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk228);
    W((char*)buf, MID + 0xd4, 0xc);
    W((char*)buf, MID + 0x294, 4);
    W((char*)buf, MID + 0x320, 1);
    W((char*)buf, MID + 0x2c0, 4);

    unsigned inventoryCountDelta = 0;  // src: GUESS (confidence: medium)
    if (((Struct_1406f72c0_MID*)MID)->unk268) inventoryCountDelta = InventoryEntryData_GetCountDelta(((Struct_1406f72c0_MID*)MID)->unk268);
    W((char*)buf, &inventoryCountDelta, 4);

    unsigned nHandles = arraySize((char*)&((MiddleHighProcessData*)(MID))->deadDetectList);
    BGSSaveGameBuffer_SaveVariableSizedValue((char*)buf, nHandles, nullptr, nullptr);
    for (unsigned long long off = 0, n = nHandles; n; off += 4, --n)
        writeRefr((char*)buf, *(unsigned*)(off + ((Struct_1406f72c0_MID*)MID)->unk88));

    ActorPackage_SaveGame(MID + 0x58, (char*)buf);
    ActiveEffect_SaveActiveEffectList((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk1A0);
    F((char*)buf, ((Struct_1406f72c0_MID*)MID)->unk240);
    {
        unsigned at = buf->StartVariableSizedValue();
        unsigned v = MiddleHighUtil_SaveQueuedItems(((Struct_1406f72c0_MID*)MID)->unk188, (char*)buf);
        BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, v, at, nullptr);
    }
    W((char*)buf, MID + 0x2b4, 4);
    W((char*)buf, MID + 0x2b0, 4);
    W((char*)buf, MID + 0x2b8, 4);
    writeRefr((char*)buf, ((Struct_1406f72c0_MID*)MID)->unkEC);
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
        bool hasX3b8 = ((Struct_1406f72c0_HIGH*)HIGH)->unk3B8 != nullptr;
        W((char*)buf, &hasX3b8, 1);
        writeActor((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk2F4);
        writeActor((char*)buf, *(unsigned*)BSUntypedPointerHandle_16_10_hNull);
        F((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk138);
        writeActor((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk178);
        writeRefr((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk36C);
        F((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk348);
        writeActor((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk350);
        writeActor((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk17C);
        for (long long i = 0, off = 0x140; i < 6; ++i, off += 4) {
            writeActor((char*)buf, *(unsigned*)(off + HIGH));
            W((char*)buf, i + HIGH + 0x158, 1);
        }

        bool hasX360 = ((Struct_1406f72c0_HIGH*)HIGH)->unk360 != nullptr;
        W((char*)buf, &hasX360, 1);
        if (hasX360) DialogueItem_SaveGame(((Struct_1406f72c0_HIGH*)HIGH)->unk360, (char*)buf);

        {
            unsigned at = buf->StartVariableSizedValue();
            for (Struct_1406f72c0* j = (Struct_1406f72c0*)*(char***)&((Struct_1406f72c0_HIGH*)HIGH)->unk208; j; j = j->unk30) {
                char obj[0x10];
                PathingStreamSaveGame_ctor(obj, (char*)buf);
                BSPathingAvoidNode_Write((char*)j, obj);
                W((char*)buf, ((Struct_1406f72c0_j*)j)->unk24, 4);
                F((char*)buf, (char*)j->unk28);
                PathingStreamSaveGame_dtor(obj);
            }
            BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, 0, at, nullptr);
        }

        bool hasX3d8 = ((Struct_1406f72c0_HIGH*)HIGH)->unk3D8 != nullptr;
        W((char*)buf, &hasX3d8, 1);
        if (hasX3d8) {
            Struct_1406f72c0_d* d = (Struct_1406f72c0_d*)((Struct_1406f72c0_HIGH*)HIGH)->unk3D8;
            W((char*)buf, d, 4);
            W((char*)buf, &d->unk04, 0xc);
            AITimeStamp_SaveGame((char*)&d->unk10, (char*)buf);
            writeActor((char*)buf, d->unk14);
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

        unsigned n240 = arraySize((char*)&((HighProcessData*)(HIGH))->queueofGreetings);
        BGSSaveGameBuffer_SaveVariableSizedValue((char*)buf, n240, nullptr, nullptr);
        for (unsigned long long off = 0, n = n240; n; off += 8, --n) {
            Struct_1406f72c0_e* e = (Struct_1406f72c0_e*)*(char**)(((Struct_1406f72c0_HIGH*)HIGH)->unk240 + off);
            W((char*)buf, e, 4);
            W((char*)buf, &e->unk04, 4);
            F((char*)buf, (char*)e->unk08);
            F((char*)buf, (char*)e->unk10);
        }

        unsigned n220 = arraySize((char*)&((HighProcessData*)(HIGH))->knowledgeArray);
        BGSSaveGameBuffer_SaveVariableSizedValue((char*)buf, n220, nullptr, nullptr);
        for (unsigned long long off = 0, n = n220; n; off += 0x10, --n) {
            char* arr = ((Struct_1406f72c0_HIGH*)HIGH)->unk220;
            BGSSaveGameBuffer_SaveFormID_39a80((char*)buf, *(unsigned*)(arr + off), 0);
            ActorKnowledge_SaveGame(((Struct_1406f72c0_arr*)((char*)arr + off))->unk08, (char*)buf);
        }

        W((char*)buf, ((Struct_1406f72c0_self*)self)->unk10, 4);
        F((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk08);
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
        F((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk358);
        writeActor((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unkD8);

        {
            BGSAttackData* p = (BGSAttackData*)((Struct_1406f72c0_HIGH*)HIGH)->unk258;
            char** name = p ? (char**)&p->event : GetEmptyUserEvent();
            BGSSaveGameBuffer_SaveString((char*)buf, *name, 0);
        }

        Opaque_1406f72c0_owner* owner = (Opaque_1406f72c0_owner*)buf->GetActor();
        if (owner && Actor_ShouldSaveAnimationData((char*)owner)) {
            W((char*)buf, &kTrue, 1);
            SpinGuard guard;
            BSAutoLock_BSSpinLock_ctor((void**)&guard.lock, (volatile unsigned long*)&((Struct_1406f72c0_MID*)MID)->unk1E8[0]);
            if (((Struct_1406f72c0_MID*)MID)->unk1F0 && ((Struct_1406f72c0_MID*)MID)->unk1F8 != 0xffff) {
                W((char*)buf, &kTrue, 1);
            } else {
                W((char*)buf, &kFalse, 1);
                dropRefObject((char**)&((Struct_1406f72c0_MID*)MID)->unk1F0);
            }
            W((char*)buf, HIGH + 0x455, 1);
            if (((Struct_1406f72c0_HIGH*)HIGH)->unk430 && ((Struct_1406f72c0_unk1B8*)(((Struct_1406f72c0_MID*)MID)->unk1B8))->unk60) {
                W((char*)buf, &kTrue, 1);
                BGSSaveGameBuffer_SaveString((char*)buf, ((Struct_1406f72c0_unk430*)(((Struct_1406f72c0_HIGH*)HIGH)->unk430))->unk28, 0);
                W((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk430 + 0x48, 4);
            } else {
                W((char*)buf, &kFalse, 1);
                dropRefObject((char**)&((Struct_1406f72c0_HIGH*)HIGH)->unk430);
            }
            if (((Struct_1406f72c0_MID*)MID)->unk230 && ((Struct_1406f72c0_unk1B8*)(((Struct_1406f72c0_MID*)MID)->unk1B8))->unk80) {
                W((char*)buf, &kTrue, 1);
                BGSSaveGameBuffer_SaveString((char*)buf, ((Struct_1406f72c0_unk230*)(((Struct_1406f72c0_MID*)MID)->unk230))->unk18, 0);
            } else {
                W((char*)buf, &kFalse, 1);
            }
            LocalArray tmp;
            BSTArrayHeapAllocator_ctor(tmp.alloc);
            BSTArrayBase_ctor(tmp.base);
            for (unsigned k = 3; k < ((Struct_1406f72c0_MID*)MID)->unk1C8; ++k) {
                unsigned long long off = (unsigned long long)k << 5;
                char* slots = ((Struct_1406f72c0_MID*)MID)->unk1B8;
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
        F((char*)buf, ((Struct_1406f72c0_HIGH*)HIGH)->unk270);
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
