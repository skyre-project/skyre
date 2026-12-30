// ExtraAttachedArrows3D__DataItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachedArrows3D__DataItem.h
#include "types/ExtraAttachedArrows3D__DataItem.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/bhkNiCollisionObject.h"
#include "skd_ints.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/Struct_14018adb0.h"
struct BSFadeNode;
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void TaskQueueInterface_QueueNodeDetach(void* a, BSFadeNode* obj);  // 140667ad0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* DAT_143242650;
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = &tls_memContext;
        old = *slot;
        *slot = 0x61;
    }
    ~TagScope() { *slot = old; }
};
}
struct BGSSaveGameBuffer;
struct TESForm;
struct PlayerCharacter;
namespace {
// Struct_14018a9c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a9c0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14018a9c0_obj) == 0x8, "Struct_14018a9c0_obj layout");
}
namespace {
// Struct_14018a9c0_record_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14018a9c0_record::unk00; class not known)
struct Struct_14018a9c0_record_unk00 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x10];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
    unsigned char _pad_50[0x1C];
    unsigned char unk6C[0x4];  // 6C  src: SHAPE (embedded object: address only)
    unsigned char _pad_70[0x8];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14018a9c0_record_unk00) == 0x80, "Struct_14018a9c0_record_unk00 layout");
}
namespace {
// Struct_14018a9c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018a9c0_record {
    Struct_14018a9c0_record_unk00* arrowObject;  // 00  src: GUESS (low)
    long long startTicks;                       // 08  src: GUESS (medium)
    unsigned long long source;             // 10  // src: FO4_PDB (confidence: medium) (ExtraAttachedArrows3D::DataItem::pSource)
};
static_assert(sizeof(Struct_14018a9c0_record) == 0x18, "Struct_14018a9c0_record layout");
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* w, const TESForm* v, int flag);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* w, const void* buf, unsigned int n, int m, int flag);  // 140639f00
extern "C" void* BGSSaveGameBuffer_SaveData(BGSSaveGameBuffer* w, const void* buf, int n, int flag);  // 140639f80
extern "C" unsigned long long NiAVObject_GetCollisionObject(unsigned long long v);  // 140405a50
extern "C" long long GetCollisionObjectIndexInSceneGraph_23d10(BSFadeNode* obj, long long key, char a, char b, char c);  // 140223d10
extern "C" __declspec(dllimport) unsigned long GetTickCount(void);
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
struct MemoryManager;
struct NiNode;
namespace {
// Struct_14018ab60_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018ab60_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018ab60_vtbl) == 0x10, "Struct_14018ab60_vtbl layout");
}
// Opaque_14018ab60_proj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018ab60_proj;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbda8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int isRef);  // 1415a97da
namespace {
struct NiPoint3 {
    float x, y, z;
};

struct NiMatrix3 {
    float m[3][3];
};

struct Node;
}
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
// 140ee1940
namespace {
struct Node {
    Struct_14018ab60_vtbl* vtbl;
    volatile long refCount;
    unsigned int pad0C;
    char pad10[0x38];
    NiMatrix3 rot;
    NiPoint3 pos;
    float scale;
    char pad7C[0x7C];
    uint64_t unkF8;
    char pad100[0x28];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) {
        operator_delete_sized(p, size);
    }

    __forceinline Node(unsigned short n) {
        NiNode_Ctor((NiNode*)this, n);
    }
};

struct ProjEntry {
    Node* node;
    uint64_t unk08;
    void* projectileForm;
};

// Reads one flag byte from the stream via its vtable (slot 1).
__forceinline unsigned char GetStreamFlag(char* s) {
    return (*(unsigned char (**)(char*))(*(char**)s + 8))(s);
}
}
struct NiAVObject;
struct NiCollisionObject;
namespace {
// Struct_14018b020_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018b020_node {
    unsigned char _pad_0[0x30];
    long long sceneNode;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018b020_node) == 0x38, "Struct_14018b020_node layout");
}
namespace {
// Struct_14018a870_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a870_self {
    unsigned char _pad_0[0x8];
    long long startTime;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018a870_self) == 0x10, "Struct_14018a870_self layout");
}
extern "C" float DAT_142077628;
namespace {
// Struct_14018a8c0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a8c0_holder {
    void* holderObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14018a8c0_holder) == 0x8, "Struct_14018a8c0_holder layout");
}
namespace {
// Struct_14018a8c0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018a8c0_target {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x11];
    char flags;  // 109  src: GUESS (low)
    unsigned char _pad_10A[0x26];
    float currentFade;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14018a8c0_target) == 0x138, "Struct_14018a8c0_target layout");
}
extern "C" char DAT_1420d663c;
extern "C" float DAT_141b5be28;
// Clears flag bit 0x8000 in dword +0xF4 and sets byte +0x109 bit 0 on the object returned by vtbl[+0x28] of *a1.
namespace {
// Struct_14018a980_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018a980_target {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x11];
    unsigned char fadeFlags;  // 109  src: GUESS (medium)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_14018a980_target) == 0x110, "Struct_14018a980_target layout");
}
namespace {
// Struct_14018ff30_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018ff30_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ff30_refObj) == 0xC, "Struct_14018ff30_refObj layout");
}

// sub_14018a750  name: ExtraAttachedArrows3D::DataItem::ReplaceWith  // src: FO4_PDB (order: between 14018a010 and 14018a870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 228, here 280)
// Swap-in of a refcounted pointer (a1) under a TLS tag scope; returns whether the previous pointer was non-null.
bool ExtraAttachedArrows3D__DataItem::ReplaceWith(volatile signed __int32* newRef /* src: GUESS (medium) */, volatile signed __int32* extra /* src: GUESS (low) */) {
    SKD_FN(14018a750);
    volatile signed __int32** slot /* src: GUESS (medium) */ = (volatile signed __int32**)this;
    TagScope tag;  // src: GUESS (low) RAII TLS tag guard, restored on exit
    bool hadPrevious = false;  // src: GUESS (medium) returned: previous pointer was non-null
    if (*slot) {
        hadPrevious = true;
        if (*(void**)((char*)*slot + 0x30)) {
            bool useTaskQueue = TaskQueueInterface_ShouldUseTaskQueue();  // src: GUESS (high) ShouldUseTaskQueue
            BSFadeNode* current = (BSFadeNode*)*slot;  // src: GUESS (medium) [retyped current -> BSFadeNode: GUESS (confidence: medium), read off the code]
            if (useTaskQueue) {
                TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, current);
            } else {
                NiNode* obj = current->parent;  // src: GUESS (medium) parent object at +0x30
                obj->DetachChild2(current);  // retail rdx = the child (DetachChild)
            }
        }
    }
    if (newRef && extra) {
        volatile signed __int32* prev = *slot;  // src: GUESS (medium)
        if (prev != newRef) {
            _InterlockedIncrement((volatile long*)(newRef + 2));
            *slot = newRef;
            if (prev) {
                // Last reference dropped: release the previous object.
                if (_InterlockedExchangeAdd((volatile long*)(prev + 2), -1) == 1)
                    ((NiRefObject*)prev)->DeleteThis();
            }
        }
        slot[1] = (volatile signed __int32*)(unsigned long long)GetTickCount();
        slot[2] = extra;
    } else {
        volatile signed __int32* old = *slot;  // src: GUESS (medium)
        if (old) {
            *slot = nullptr;
            // Last reference dropped: release the previous object.
            if (_InterlockedExchangeAdd((volatile long*)(old + 2), -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
        slot[1] = nullptr;
        slot[2] = nullptr;
    }
    return hadPrevious;  // src: GUESS (low)
}

// sub_14018a9c0  name: ExtraAttachedArrows3D::DataItem::SaveGame  // src: LE_MAP (?SaveGame@DataItem@ExtraAttachedArrows3D@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018a9c0 -- serialize a record: writer p2 gets a u64 key at p1+0x10 (skip when 0), then (when the
// object at p1[0] and its vtable-resolved handle are present) an i16 status, a tick-derived i32, a 0xc block,
// a 0x24 block and a u32 field. Flag word and vcalls follow retail's branch structure.
void ExtraAttachedArrows3D__DataItem::SaveGame(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(14018a9c0);
    Struct_14018a9c0_record* record /* src: GUESS (medium) */ = (Struct_14018a9c0_record*)this;
    BGSSaveGameBuffer_SaveFormID_39b00(writer, (const TESForm*)record->source, 0);
    if (record->source == 0) {
        return;
    }
    bool ok = false;  // src: GUESS (medium) -- set when the handle lookup succeeds
    unsigned short status = 0;  // src: GUESS (medium) -- i16 status written first
    if (record->arrowObject != nullptr) {
        Struct_14018a9c0_obj* obj = (Struct_14018a9c0_obj*)((void* (*)(void*))(*(const BGSSaveGameBuffer_vtbl**)writer)->GetActor)(writer);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        unsigned long long handle = 0;  // src: GUESS (medium)
        if (obj == nullptr) {
            handle = 0;
        } else if (obj == TESObjectREFR_pPlayerRefr) {
            handle = ((unsigned long long (*)(void*, int))(*(const PlayerCharacter_vtbl**)g_pPlayer)->Get3D1)(g_pPlayer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            handle = ((unsigned long long (*)(void*))((((void**)obj->unk00))[0x380 / 8]))(obj);
        }
        if (record->arrowObject != nullptr && handle != 0) {
            unsigned long long key = NiAVObject_GetCollisionObject(record->arrowObject->unk30);  // src: GUESS (medium)
            int result = GetCollisionObjectIndexInSceneGraph_23d10((BSFadeNode*)handle, key, true, true, true);  // src: GUESS (medium)
            ok = (-1 < result);
            status = result;
        }
    }
    if (!ok) {
        status = 0xffff;
    }
    BGSSaveGameBuffer_SaveDataEndian(writer, &status, 2, 2, 0);
    if (ok) {
        int ticks = (int)GetTickCount() - (int)record->startTicks;  // src: GUESS (medium)
        BGSSaveGameBuffer_SaveDataEndian(writer, &ticks, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(writer, &record->arrowObject->unk6C, 0xc, 4, 0);
        BGSSaveGameBuffer_SaveData(writer, &record->arrowObject->unk48, 0x24, 0);
        unsigned int field = record->arrowObject->unk78;  // src: GUESS (low)
        BGSSaveGameBuffer_SaveDataEndian(writer, &field, 4, 4, 0);
    }
}

// sub_14018ab60  name: ExtraAttachedArrows3D::DataItem::LoadGame  // src: FO4_PDB (order: between 140189870 and 14018c200; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 567, here 575)
// Reconstructed sub_14018ab60 from SkyrimSE.exe 1.7.104.0
void ExtraAttachedArrows3D__DataItem::LoadGame(BGSLoadGameBuffer* stream) {
    SKD_FN(14018ab60);
    ProjEntry* self = (ProjEntry*)this;
    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    Opaque_14018ab60_proj* proj = (Opaque_14018ab60_proj*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dbda8, 0);
    self->projectileForm = proj;

    uint16_t idx = 0;  // src: GUESS (medium)
    if (proj && (stream->LoadDataEndian(&idx, 2), idx < 0xFFFFu)) {
        NiPoint3 pos = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        uint32_t unk = 0;  // src: GUESS (low)
        stream->LoadDataEndian(&unk, 4);
        self->unk08 = unk;

        Node* newNode = new Node(0);  // src: GUESS (medium)
        Node* oldNode = self->node;  // src: GUESS (medium)
        if (oldNode != newNode) {
            if (newNode) {
                _InterlockedIncrement(&newNode->refCount);
            }
            self->node = newNode;
            if (oldNode && _InterlockedExchangeAdd(&oldNode->refCount, -1) == 1) {
                ((NiRefObject*)oldNode)->DeleteThis();
            }
        }

        // Stream flag 0x37 selects the alternate (compressed) read path.
        if (GetStreamFlag((char*)stream) == 0x37) {
            stream->ReadHalfFloats(&pos.x, 0xC);
        } else {
            stream->LoadDataEndian(&pos, 0xC);
        }

        NiMatrix3 rot;  // src: GUESS (medium)
        if (GetStreamFlag((char*)stream) == 0x37) {
            stream->ReadFloat4(&rot.m[0][0]);
        } else {
            stream->LoadData(&rot.m[0][0]);
        }

        float scale = 0.0f;  // src: GUESS (medium)
        if (GetStreamFlag((char*)stream) == 0x37) {
            stream->ReadHalfFloats(&scale, 4);
        } else {
            stream->LoadDataEndian(&scale, 4);
        }

        self->node->unkF8 = idx;
        self->node->pos = pos;
        self->node->rot = rot;
        self->node->scale = fabsf(scale);
    } else {
        Node* oldNode = self->node;
        if (oldNode) {
            self->node = nullptr;
            if (_InterlockedExchangeAdd(&oldNode->refCount, -1) == 1) {
                ((NiRefObject*)oldNode)->DeleteThis();
            }
        }
        self->unk08 = 0;
        self->projectileForm = nullptr;
    }
}

// sub_14018b020  name: ExtraAttachedArrows3D::DataItem::GetTreeIndex  // src: LE_MAP (?GetTreeIndex@DataItem@ExtraAttachedArrows3D@@QBE_NPAVNiAVObject@@AAG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018b020: null-checked call chain; stores low word of sub_140223d10 result to *out, returns result >= 0
bool ExtraAttachedArrows3D__DataItem::GetTreeIndex(BSFadeNode* searchCtx /* src: GUESS (low) */, unsigned short* outHandle /* src: GUESS (medium) */) {
    SKD_FN(14018b020);
    s64* objHolder /* src: GUESS (low) */ = (s64*)this;
    Struct_14018b020_node* node = (Struct_14018b020_node*)(*objHolder);  // src: GUESS (medium)
    if (!node || !searchCtx)
        return 0;
    long long collisionObj = (long long)((NiCollisionObject * (*)(NiAVObject * p1)) NiAVObject_GetCollisionObject)((NiAVObject*)(node->sceneNode));  // src: GUESS (medium)
    int result = ((long long (*)(BSFadeNode* p1, long long, char p3, char p4, char p5))GetCollisionObjectIndexInSceneGraph_23d10)(searchCtx, collisionObj, true, true, true);  // src: GUESS (medium)
    *outHandle = result;
    return result >= 0;
}

// sub_14018a870  name: ExtraAttachedArrows3D::DataItem::IsExpired  // src: FO4_PDB (order: between 140189870 and 14018c200; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 65, here 67)
// sub_14018a870: returns (GetTickCount() - *(int64*)(a1+8)) as float (2^64 wrap if negative) >= DAT_142077628*1000.
bool ExtraAttachedArrows3D__DataItem::IsExpired() {
    SKD_FN(14018a870);
    Struct_14018a870_self* self /* src: GUESS (medium) */ = (Struct_14018a870_self*)this;
    unsigned twoTo64Bits = 0x5F800000;  // src: GUESS (high) bit pattern of float 2^64
    float two64 = *(float*)&twoTo64Bits;  // src: GUESS (high)
    u64 tickNow = GetTickCount();  // src: GUESS (high) GetTickCount call
    s64 elapsed = (long long)tickNow - self->startTime;  // src: GUESS (medium) elapsed ms since stored tick [retyped elapsed -> s64: GUESS (confidence: low), read off the code]
    float elapsedF = elapsed;  // src: GUESS (medium)
    // Negative difference means the 64-bit value wrapped, so add 2^64 back.
    if (elapsed < 0)
        elapsedF = elapsedF + two64;
    return elapsedF >= fAttachedArrowAgeMax * 1000.0f;
}

// sub_14018a8c0  name: ExtraAttachedArrows3D::DataItem::IsVisible  // src: FO4_PDB (order: between 14018a870 and 14018a930; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 129, here 105)
// sub_14018a8c0: pointer-chain predicate on *a1 (vfunc+0x28, flags +0xF4, float +0x130, byte +0x109)
bool ExtraAttachedArrows3D__DataItem::IsVisible() {
    SKD_FN(14018a8c0);
    Struct_14018a8c0_holder* holder /* src: GUESS (medium) */ = (Struct_14018a8c0_holder*)this;
    Struct_14018a8c0_target* target;  // src: GUESS (medium)
    char* holderObj = (char*)holder->holderObj;  // src: GUESS (medium)
    if (holderObj) {
        target = (Struct_14018a8c0_target*)(*(void* (**)(void*))(*(char**)holderObj + 0x28))(holderObj);
        if (!target)
            return true;
        // flag 0x8000 at +0xF4 exempts the target from the float check below
        if ((target->nodeFlags & 0x8000) == 0 && BSFadeNode_bFadeEnabled && target->currentFade <= 0.0f)
            return false;
    } else {
        target = 0;
    }
    return !target || (target->flags & 1) == 0 || target->currentFade != 1.0f;
}

// sub_14018a980  name: ExtraAttachedArrows3D::DataItem::FadeOut  // src: FO4_PDB (?FadeOut@DataItem@ExtraAttachedArrows3D@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 3.4 above the next one)
void ExtraAttachedArrows3D__DataItem::FadeOut() {
    SKD_FN(14018a980);
    s64* handle /* src: GUESS (low) (pointer-to-slot holding an object) */ = (s64*)this;
    long long owner = *handle;  // src: GUESS (medium) (value loaded through handle)
    if (owner) {
        Struct_14018a980_target* target = (Struct_14018a980_target*)(*(void* (**)(void*))(*(char**)owner + 0x28))((void*)owner);  // src: GUESS (medium) (object from vtbl slot 0x28)
        if (target) {
            target->flags &= 0xffff7fffu;
            target->fadeFlags |= 1u;
        }
    }
}

// sub_14018ff30  name: ExtraAttachedArrows3D::DataItem::Release  // src: GUESS (confidence: medium) (clears owning pointer, decrements refcount at +8, calls vtable slot 1 on last ref, zeroes handle fie)
// sub_14018ff30: release a refcounted handle at a1 (clear ptr, decrement refcount, destroy on last ref, zero +8/+0x10)
long long ExtraAttachedArrows3D__DataItem::Release() {
    SKD_FN(14018ff30);
    Struct_14018adb0* self /* src: GUESS (medium) */ = (Struct_14018adb0*)this;
    volatile Struct_14018ff30_refObj* refObj = (Struct_14018ff30_refObj*)*(volatile long**)self;  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)
    if (refObj) {
        // Clear the owning pointer before dropping the reference.
        *(void**)self = 0;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        // Last reference released: call the object's vtable slot 1 to destroy it.
        if ((int)result == 1)
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
    }
    self->startTime = 0;
    self->source = nullptr;
    return result;
}
