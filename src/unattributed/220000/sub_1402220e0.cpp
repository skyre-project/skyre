// name: ClonedObjectCache::AddRef  // src: GUESS (confidence: low) (spin-locked list search by key, refcount at +0x40 incremented, else allocates node and clones via Ni)
// Adds a3 to the refcount of the list entry keyed by a2, creating and pushing a new 0x48-byte node if absent, under a spin lock
#include "types/ClonedObjectCacheNode.h"
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1402220e0_d: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_1402220e0_d {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x4];
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0xC];
    unsigned int unk3C;  // 3C
    unsigned char _pad_40[0x4];
    int unk44;                          // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    long long unk58;                    // 58
    int unk60;                          // 60
    signed char unk64;                  // 64
    unsigned char _pad_65[0x3];
    int scaleX;                          // 68  src: GUESS (low)
    int scaleY;                          // 6C  src: GUESS (low)
    int scaleZ;                          // 70  src: GUESS (low)
};
}
struct MemoryManager;
struct NiCloningProcess;
struct NiObject;

namespace {
// Struct_1402220e0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402220e0_item {
    unsigned char _pad_0[0x38];
    char* source;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402220e0_item) == 0x40, "Struct_1402220e0_item layout");
}

namespace {
// Struct_1402220e0_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402220e0_match {
    unsigned char _pad_0[0x40];
    unsigned int cloneCount;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402220e0_match) == 0x44, "Struct_1402220e0_match layout");
}

namespace {
// Struct_1402220e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402220e0_node {
    unsigned char _pad_0[0x18];
    unsigned char extraClones[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* clone;                        // 30  src: GUESS (medium)
    char* source;                        // 38  src: GUESS (medium)
    unsigned int count;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1402220e0_node) == 0x48, "Struct_1402220e0_node layout");
}

namespace {
// Struct_1402220e0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402220e0_cursor {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1402220e0_cursor) == 0x10, "Struct_1402220e0_cursor layout");
}

extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* self);  // 14020aea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_Clone_dc920(NiObject* self, NiCloningProcess* x);  // 140edc920
extern "C" char* BSTArray_ctor_22890(void* self, unsigned int n);  // 140222890

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];

namespace {

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x6d;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};

struct LockGuard {
    volatile long* p;
    explicit LockGuard(volatile long* l) : p(l) {
        while (_InterlockedCompareExchange(p, 1, 0)) Sleep(0);
        _mm_mfence();
    }
    ~LockGuard() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};

// NiCloningProcess (0x78), ONE object: cloneMap +0, processMap +0x30, copyType +0x60, appendChar +0x64, scale +0x68;
// the maps' destructors take their +8 views
struct CloneProc {
    alignas(8) char d[0x78];
    ~CloneProc() {
        BSTArrayBase_ClearAndDeallocate(d + 0x38);
        NiCloningProcess_TableType_NiObject_NiObject_dtor(d + 8);
    }
};

__forceinline void* MMAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
}

}

extern "C" void sub_1402220e0(ClonedObjectCacheNode* head /* src: GUESS (medium) */, NiAVObject* key /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (!key) return;
    if (!count) return;
    TagScope tagScope;  // src: GUESS (medium)
    LockGuard guard((volatile long*)((void**)head + 2));  // spin lock at head+0x10; src: GUESS (medium)
    Struct_1402220e0_match* match = 0;  // src: GUESS (medium)
    ClonedObjectCacheNode* cursor = head;  // src: GUESS (medium)
    if (cursor) {
        while (!match) {
            void** next = (void**)cursor->next;  // src: GUESS (medium)
            if (!next && !cursor->item) goto create;
            if (cursor->item && ((Struct_1402220e0_item*)cursor->item)->source == (char*)key) match = (Struct_1402220e0_match*)cursor->item;
            cursor = (ClonedObjectCacheNode*)next;
            if (!next) {
                if (!match) goto create;
                break;
            }
        }
        match->cloneCount += count;
    } else {
    create:
        Struct_1402220e0_node* node = (Struct_1402220e0_node*)MMAlloc(0x48);  // src: GUESS (medium)
        if (node) {
            BSTArray_ctor_22890(node, count);
            BSTArray_ctor_22890(&node->extraClones, count);
            node->source = (char*)key;
            node->count = count;
            CloneProc cloneProc;  // src: GUESS (medium)
            *(long long*)&((Struct_1402220e0_d*)cloneProc.d)->unk0C = 0;
            ((Struct_1402220e0_d*)cloneProc.d)->unk14 = 0;
            ((Struct_1402220e0_d*)cloneProc.d)->unk18 = g_TESBoundObject_Clone3D_77e20_data_2;
            ((Struct_1402220e0_d*)cloneProc.d)->unk28 = 0;
            *(long long*)&((Struct_1402220e0_d*)cloneProc.d)->unk3C = 0;
            ((Struct_1402220e0_d*)cloneProc.d)->unk44 = 0;
            ((Struct_1402220e0_d*)cloneProc.d)->unk48 = g_TESBoundObject_Clone3D_77e20_data;
            ((Struct_1402220e0_d*)cloneProc.d)->unk58 = 0;
            ((Struct_1402220e0_d*)cloneProc.d)->unk60 = g_TES_ctor_int_3;
            ((Struct_1402220e0_d*)cloneProc.d)->unk64 = g_TESBoundObject_Clone3D_77e20_flag;
            ((Struct_1402220e0_d*)cloneProc.d)->scaleX = 0x3f800000;
            ((Struct_1402220e0_d*)cloneProc.d)->scaleY = 0x3f800000;
            ((Struct_1402220e0_d*)cloneProc.d)->scaleZ = 0x3f800000;
            node->clone = NiObject_Clone_dc920(key, (NiCloningProcess*)cloneProc.d);
        } else {
            node = 0;
        }
        if (node) {
            if (head->item) {
                ClonedObjectCacheNode* newLink = (ClonedObjectCacheNode*)MMAlloc(0x10);  // src: GUESS (medium)
                if (newLink) {
                    newLink->item = head->item;
                    newLink->next = 0;
                } else {
                    newLink = 0;
                }
                newLink->next = head->next;
                head->next = newLink;
            }
            head->item = node;
        }
    }
}
