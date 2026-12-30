// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "record_of.h"
#include "types/NiAVObject.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/BSISoundOutputModel.h"
#include "types/Struct_140ccdc90.h"
#include "types/BSFadeNode.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/BSGameSound.h"
#include "types/NiRefObject.h"
#include "types/BSXAudio2Audio.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/BSAudioSoundNode.h"
#include "types/BSAudioMessageList.h"
#include "types/BSThread.h"
#include "types/BSAudioManagerThread.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/_nested.h"
#include "types/BSAudio.h"
#include "types/Struct_140cd50a0.h"
#include "global_names.h"  // global names
#include "types/Struct_140ccbe60_unk10_el.h"

namespace {
// Struct_140ccbb70_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ccbb70_unk08 {
    unsigned char _pad_0[0x14];
    signed char isPlaying;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140ccc080_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccc080_m {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    float posX;  // +20  src: GUESS (medium)
    float posY;  // +24  src: GUESS (medium)
    float posZ;  // +28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140ccc080_m) == 0x40, "Struct_140ccc080_m layout");
}

namespace {
// Struct_140ccc3d0_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccc3d0_payload {
    unsigned char _pad_0[0x8];
    char* spData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ccc3d0_payload) == 0x10, "Struct_140ccc3d0_payload layout");
}

namespace {
// Struct_140ccc3d0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccc3d0_record {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
    unsigned char _pad_24[0x2];
    unsigned short unk26;  // 26
};
static_assert(sizeof(Struct_140ccc3d0_record) == 0x28, "Struct_140ccc3d0_record layout");
}

namespace {
// Struct_140cccb80_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cccb80_c {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cccb80_c) == 0x18, "Struct_140cccb80_c layout");
}

namespace {
// Struct_140cccb80_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cccb80_cur {
    unsigned char _pad_0[0x8];
    char* followedObject;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cccb80_cur) == 0x18, "Struct_140cccb80_cur layout");
}

namespace {
// Struct_140cccfc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cccfc0_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140cccfc0_unk00) == 0x10, "Struct_140cccfc0_unk00 layout");
}

namespace {
// Struct_140ccd660_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccd660_node {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ccd660_node) == 0x10, "Struct_140ccd660_node layout");
}

namespace {
// Struct_140ccfb00_soundRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccfb00_soundRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccfb00_soundRef) == 0x10, "Struct_140ccfb00_soundRef layout");
}

namespace {
// Struct_140ccfb00_subTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccfb00_subTable {
    unsigned char _pad_0[0x20];
    unsigned long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccfb00_subTable) == 0x28, "Struct_140ccfb00_subTable layout");
}

namespace {
// Struct_140ccfb00_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccfb00_old {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccfb00_old) == 0xC, "Struct_140ccfb00_old layout");
}

namespace {
// Struct_140ccfb00_tmp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccfb00_tmp {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccfb00_tmp) == 0xC, "Struct_140ccfb00_tmp layout");
}

// Opaque_140ccb7e0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccb7e0_slot;

// Opaque_140ccb830_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccb830_slot;

// Opaque_140ccb950_composeOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccb950_composeOut;

// Opaque_140ccbda0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccbda0_slot;

// Opaque_140ccc670_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccc670_outPtr;

// Opaque_140ccc760_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccc760_slot;

// Opaque_140cccaa0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cccaa0_slot;

// Opaque_140cccfc0_threadTls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cccfc0_threadTls;

namespace {
// Struct_140ccbc20_valueObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccbc20_valueObj {
    unsigned char _pad_0[0xC];
    unsigned int soundType;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccbc20_valueObj) == 0x10, "Struct_140ccbc20_valueObj layout");
}

namespace {
// Struct_140ccbfd0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccbfd0_value {
    unsigned char _pad_0[0x10];
    unsigned int duration;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ccbfd0_value) == 0x18, "Struct_140ccbfd0_value layout");
}

struct Struct_140cd50a0;
namespace {
// Struct_140ccc950_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccc950_value {
    unsigned char _pad_0[0x18];
    unsigned int playbackPosition;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ccc950_value) == 0x20, "Struct_140ccc950_value layout");
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned DAT_143273968;
extern "C" volatile long DAT_14327396c;
namespace {
struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (((volatile clib::BSSpinLock*)lock)->lockCount == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)lock + 1, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)lock + 1);
            }
        }
    }
};

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};
}
extern "C" char DAT_14331c458[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" void BSAudioManager_FadeTo(int* self, int a, unsigned short b, unsigned short c, unsigned d);  // 140ccb9a0
namespace {
// Struct_140ccbb70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccbb70_entry {
    unsigned int soundId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* sound;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccbb70_entry) == 0x18, "Struct_140ccbb70_entry layout");
}
extern "C" char DAT_143273950[];
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(void* lk) : p(lk) { BSReadWriteLock_LockForRead((unsigned*)lk); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}
namespace {
struct LockGuard_140ccbc20 {
    void* p;  // src: GUESS (medium)
    explicit LockGuard_140ccbc20(void* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForRead((unsigned*)p); }
    ~LockGuard_140ccbc20() { BSReadWriteLock_UnlockForRead(p); }
};
}
#pragma pack(push, 1)
namespace {
struct PkSlots {
    float f;
    long long q;
};
#pragma pack(pop)

}
namespace {
struct LockScope {
    void* p;
    LockScope(void* x) : p(x) { BSReadWriteLock_LockForRead((unsigned*)x); }
    ~LockScope() { BSReadWriteLock_UnlockForRead(p); }
};
}
extern "C" void AppendNodeToList_d4e30(char** list, char* node);  // 140cd4e30
extern "C" unsigned DAT_143273958;
extern "C" volatile long DAT_14327395c;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct ScopedLock {
    unsigned* p;  // src: GUESS (low)
    ScopedLock(unsigned* lock /* src: GUESS (medium) */) : p(lock) { BSRecursiveLock_Lock(lock, 0); }
    ~ScopedLock() {
        _mm_lfence();
        if (MessageSpinLock == GetCurrentThreadId()) {
            if (g_BSAudioManager_int_4 == 1) {
                MessageSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BSAudioManager_int_4, 0, 1);
            } else {
                _InterlockedDecrement(&g_BSAudioManager_int_4);
            }
        }
    }
};
}
namespace {
struct ScopedLock_140ccc180 {
    unsigned* p;
    ScopedLock_140ccc180(unsigned* l) : p(l) { BSRecursiveLock_Lock(l, 0); }
    ~ScopedLock_140ccc180() {
        _mm_lfence();
        if (MessageSpinLock == GetCurrentThreadId()) {
            if (g_BSAudioManager_int_4 == 1) {
                MessageSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BSAudioManager_int_4, 0, 1);
            } else {
                _InterlockedDecrement(&g_BSAudioManager_int_4);
            }
        }
    }
};
}
extern "C" void BSAudioManager_ComposeMessage_cd1a0(BSAudioManager* self, int kind, int a, int b, void* p5, char** payloadRef, int* vec);  // 140ccd1a0
extern "C" void BSSoundMessage_SetSPData(Struct_140ccdc90* self, void** srcRef);  // 140cd4510
extern "C" void sub_140cd2750(void* p);
extern "C" char* DAT_143273930;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Guard {
    unsigned* lock;
    ~Guard() {}
};
}
namespace {
struct LockGuard_140ccc5c0 {
    unsigned* p;
    __forceinline LockGuard_140ccc5c0(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_140ccc5c0() {
        BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct RC {
    void** vtbl;
    volatile long rc;
};
namespace {
struct Ref {
    RC* p;
    Ref(RC* x) : p(x) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    ~Ref() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(RC*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
    }  // class: GUESS (confidence: high) (read, not recorded)
};
}
namespace {
struct LockGuard_140ccc950 {
    void* p;
    ~LockGuard_140ccc950() { BSReadWriteLock_UnlockForRead(p); }
};
}
namespace {
struct Hold {
    void* keep;
    Hold(void* r) {
        keep = r;
        if (r) AddRef8(r);
    }
    ~Hold() {
        if (keep) Rel8(keep);
    }
};
}
namespace {
// Struct_140cccb80_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cccb80_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x44];
    unsigned int soundID;  // 4C  src: GUESS (low) (field of BSGameSound)
    unsigned char _pad_50[0xC];
    unsigned int flags;  // 5C  src: GUESS (low) (field of BSGameSound)
};
static_assert(sizeof(Struct_140cccb80_obj) == 0x60, "Struct_140cccb80_obj layout");
}
extern "C" BSXAudio2Audio* DAT_143273938;
extern "C" void BSTHashMap_EraseIterator_d4250(void* tbl, void* out, void* in);  // 140cd4250
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(long long* slotRef);  // 140eec430
namespace {
struct TagScope_140cccb80 {
    unsigned old;
    TagScope_140cccb80(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140cccb80() { core1_tlsAllocTag = old; }
};

__forceinline void AddRef(char* p) { _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount); }
__forceinline void Release(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

struct Ref_140cccb80 {
    char* p;
    Ref_140cccb80() : p(0) {}
    ~Ref_140cccb80() {
        if (p) Release(p);
    }
    void Set(char* v) {
        if (p != v) {
            char* old = p;
            p = v;
            if (v) AddRef(v);
            if (old) Release(old);
        }
    }
};

struct Iter {
    char* cur;
    char* end;
};
}
namespace {
// Struct_140cccfc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cccfc0_node {
    Struct_140cccfc0_unk00* next;      // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    void* sound;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cccfc0_node) == 0x18, "Struct_140cccfc0_node layout");
}
extern "C" int DAT_143273960;
extern "C" int DAT_143273964;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_140cccfc0 {
    int* p;
    int old;
    TagScope_140cccfc0(int* q) : p(q), old(*q) { *q = 0x2c; }
    ~TagScope_140cccfc0() { *p = old; }
};
}
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_140ccd2c0 {
    unsigned old;
    TagScope_140ccd2c0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140ccd2c0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct TagScope_140ccd360 {
    unsigned old;
    __forceinline TagScope_140ccd360(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140ccd360() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct Struct_140ccd550_entry;
}
namespace {
// Struct_140ccd550_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccd550_cur {
    Struct_140ccd550_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140ccd550_entry* sound;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ccd550_cur) == 0x18, "Struct_140ccd550_cur layout");
}
namespace {
// Struct_140ccd550_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccd550_entry {
    unsigned char _pad_0[0x40];
    unsigned int keyLow;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned int keyHigh;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ccd550_entry) == 0x50, "Struct_140ccd550_entry layout");
}
namespace {
// Struct_140ccd660_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccd660_queue {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140ccd660_queue) == 0x10, "Struct_140ccd660_queue layout");
}
namespace {
// Struct_140ccd660_freeMsg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccd660_freeMsg {
    int unk00;                          // 00
    char unk04;                         // 04
    unsigned char _pad_5[0x3];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ccd660_freeMsg) == 0x18, "Struct_140ccd660_freeMsg layout");
}
namespace {
// Struct_140ccd660_initStr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccd660_initStr {
    unsigned char _pad_0[0x38];
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    long long unk50;                    // 50
};
static_assert(sizeof(Struct_140ccd660_initStr) == 0x58, "Struct_140ccd660_initStr layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void sub_140660990(void* p);
extern "C" void* DAT_143273928;
extern "C" char DAT_1420cc308[];
extern "C" char DAT_1420cc304[];
extern "C" char DAT_1420cc300[];
extern "C" char DAT_1420cc2fc[];
namespace {
// destroys the BSFixedString member while the rest of the constructor can still throw
struct StrGuard {
    void* p;
    ~StrGuard() {
        if (p) sub_140660990(p);
    }
};

__forceinline void* Alloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
struct Node;
struct PoolNode;
extern "C" void* DAT_143273940;
extern "C" void* DAT_143273948;
extern "C" unsigned char SoundMessageList_IsEmpty(char* a);  // 140cd34b0
extern "C" void BSGameSound_ReleaseNodeList(Node** list);  // 140cd4c50
extern "C" char* sub_140cd4e70(char* a, char* b);
extern "C" PoolNode* SoundMessageStack_Pop(char* self);  // 140cd5130
extern "C" Struct_140ccdc90* BSAudioMessageList_PopHead(void* list);  // 140cd4d50
extern "C" void SoundMessageStack_Push(Struct_140cd50a0* self, void* pending);
extern "C" void BSAudioManager_FreeMessage(BSAudioManager* self, void* node);  // 140ccff00
namespace {
struct TagScope_140ccdab0 {
    unsigned* p;
    unsigned old;
    TagScope_140ccdab0() {
        p = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x2C;
    }
    ~TagScope_140ccdab0() { *p = old; }
};
struct Pair {
    void* a;
    void* b;
};
}
extern "C" char BSTHashMap_RemoveAndGet_d10d0(void* self, unsigned long long k, unsigned hashIn, int* pv, void** ref);  // 140cd10d0
namespace {
// Struct_140ccfbf0_match: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccfbf0_match {
    unsigned char _pad_0[0x50];
    int flagBits;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ccfbf0_match) == 0x58, "Struct_140ccfbf0_match layout");
}
namespace {
// Struct_140ccfbf0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccfbf0_bucket {
    unsigned int soundID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140ccfbf0_match* match;      // 08  src: GUESS (low)
    Struct_140ccfbf0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccfbf0_bucket) == 0x18, "Struct_140ccfbf0_bucket layout");
}
extern "C" void sub_140cd5aa0(void*** a);
namespace {
struct RefHold {
    volatile long* p;
    __forceinline RefHold() : p(0) {}
    __forceinline ~RefHold() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" unsigned DAT_143273990;
extern "C" unsigned DAT_143273994;
extern "C" unsigned DAT_143273998;
extern "C" unsigned long long DAT_1432739a0;
extern "C" char DAT_1432739a8[];
extern "C" float DAT_1432739b0;
extern "C" float DAT_1432739b4;
extern "C" float DAT_1432739b8;
namespace {
struct TagScope_140ccff00 {
    unsigned old;
    TagScope_140ccff00() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x2b; }
    ~TagScope_140ccff00() { core1_tlsAllocTag = old; }
};
struct LockGuard_140ccff00 {
    unsigned* lock;
    LockGuard_140ccff00(unsigned* l) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockGuard_140ccff00() {
        _mm_lfence();
        unsigned long id = GetCurrentThreadId();
        if (*(volatile unsigned*)lock == id) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], *(long*)lock, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
};
}
extern "C" char DAT_141a20498[];
extern "C" void EmptyFunction_e4240();  // 140ce4240
extern "C" void BSThread_SetPriority(char* owner /* src: GUESS (low) */, int priority);  // 140ce4260
extern "C" void EmptyFunction_e4280();  // 140ce4280
extern "C" void SetThreadName_aed40(unsigned int id, const char* name);  // 140eaed40
struct BSAudioManager;
namespace {
// Struct_140cca2f0_mgr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cca2f0_mgr2 {
    unsigned char _pad_0[0x90];
    unsigned char hashMap[0x20];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* entries;                        // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cca2f0_mgr2) == 0xB8, "Struct_140cca2f0_mgr2 layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline RefPtr(RefObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
    __forceinline void reset() {
        RefObj* o = p;
        if (o) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&o->refCount, -1) == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};

struct TagScope_140cca2f0 {
    unsigned old;
    __forceinline TagScope_140cca2f0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140cca2f0() {
        core1_tlsAllocTag = old;
    }
};

struct Bucket {
    uint64_t a;
    uint64_t b;
    Bucket* next;
};

}
// Opaque_140ccc6c0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccc6c0_payload;
namespace {
// Struct_140ccf8c0_audio: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccf8c0_audio {
    unsigned char _pad_0[0x90];
    unsigned char movingSounds[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccf8c0_audio) == 0x98, "Struct_140ccf8c0_audio layout");
}
namespace {
// Struct_140ccf8c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccf8c0_node {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140ccf8c0_node) == 0x40, "Struct_140ccf8c0_node layout");
}
namespace {
// Struct_140ccf8c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccf8c0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ccf8c0_vtbl) == 0x10, "Struct_140ccf8c0_vtbl layout");
}
namespace {
// Struct_140ccf8c0_entry1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccf8c0_entry1 {
    unsigned int soundID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* sound;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccf8c0_entry1) == 0x18, "Struct_140ccf8c0_entry1 layout");
}
namespace {
// Struct_140ccf8c0_entry2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccf8c0_entry2 {
    void* followedObject;                        // 00  src: GUESS (medium)
    void* outputModel;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccf8c0_entry2) == 0x18, "Struct_140ccf8c0_entry2 layout");
}
struct RefObj_140ccf8c0 {
    Struct_140ccf8c0_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x94];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
};
extern "C" long long BSAudioManager_HandleUnRegisterMovingSound(BSAudioManager* self, unsigned long long key);  // 140ccfb00
extern "C" char BSTScatterTable_Insert_d1e60(void*, void*, void*, void*);  // 140cd1e60
namespace {
struct RefGuard {
    RefObj_140ccf8c0* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline explicit RefGuard(RefObj_140ccf8c0* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Float3 {
    float x, y, z;
};
}
namespace {
// Struct_140cd0ad0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd0ad0_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140cd0ad0_unk00) == 0x10, "Struct_140cd0ad0_unk00 layout");
}
namespace {
// Struct_140cd0ad0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSAudioManager at the same offsets
struct Struct_140cd0ad0_self {
    unsigned char _pad_0[0xE8];
    void* audioCache;                        // E8
    unsigned int currentCacheSize;      // F0  // src: FO4_PDB (confidence: medium) (BSAudioManager::uiCurrentCacheSize)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140cd0ad0_self) == 0xF8, "Struct_140cd0ad0_self layout");
}
namespace {
// Struct_140cd0ad0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd0ad0_node {
    Struct_140cd0ad0_unk00* nextNode;      // 00  src: GUESS (low)
    void* prevNode;                        // 08  src: GUESS (medium)
    unsigned long long nodeData;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd0ad0_node) == 0x18, "Struct_140cd0ad0_node layout");
}
// 1401b4d80
namespace {
struct TagScope_140cd0ad0 {
    unsigned* slot;
    unsigned old;
    TagScope_140cd0ad0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140cd0ad0() { *slot = old; }
};
}
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned long long BSAudioManager_QPlatformInstance();  // 140cca620
extern "C" char DAT_1432048a0;
extern "C" unsigned int DAT_1420b3c90;
extern "C" unsigned int DAT_1420b3c94;
namespace {
// Struct_140cca730_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cca730_head {
    unsigned char _pad_0[0x20];
    char* listHolder;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140cca730_head) == 0x28, "Struct_140cca730_head layout");
}
// Opaque_140cca730_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cca730_child;
extern "C" void BSTHashMap_Clear_d2420(void* self);  // 140cd2420
extern "C" void BSTHashMap_Clear_d24e0(void* self);  // 140cd24e0
extern "C" void HashMapTable_Clear(void* self);  // 140cd25a0
extern "C" void* SoundMessageStack_Clear(void* poolNode /* src: GUESS (low) */);  // 140cd4fa0
struct BSStringPool__Entry;
extern "C" void ShutdownBSAudioCreator_Thunk();  // 140cd6840
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ClearCircularList_d2320(void* self);  // 140cd2320
extern "C" void BSTHashMap_Clear(char* self, void* fn, bool flag);  // 140cd1a50
extern "C" void EmptyFunction_d34f0(void*, void*);  // 140cd34f0
namespace {
struct TagScope_140cca730 {
    int* slot;
    int old;
    TagScope_140cca730(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140cca730() { *slot = old; }
};
__forceinline void rel(void* p, unsigned int sz) {
    operator_delete_sized(p, sz);
}
}
namespace {
// Struct_140cd3540_DAT_1432739d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd3540_DAT_1432739d0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];  // +08
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0xC0];
    long long unkE0;  // E0
};
static_assert(sizeof(Struct_140cd3540_DAT_1432739d0) == 0xE8, "Struct_140cd3540_DAT_1432739d0 layout");
}
extern "C" int DAT_143273ab8;
extern "C" char DAT_1432739d0[];
extern "C" char DAT_1420cc30c[];
extern "C" void BSAudio_ClearEntryArray_On(void);  // 1417b0e40
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140ccb690  name: BSAudioManager::RemoveObjectOutputOverride  // src: GUESS (confidence: medium) (hashes key into objectOutputOverrides table, unlinks matching chain entry, returns node to free list)
// sub_140ccb690: remove 64-bit key from scatter table under spinlock DAT_143273968
void BSAudioManager::RemoveObjectOutputOverride(uint64_t key) {
    SKD_FN(140ccb690);
    SpinLockGuard guard(&g_BSAudioManager_ProcessWithRecursiveLock_lock);  // src: GUESS (medium) scope lock for the table update
    unsigned hash;  // src: GUESS (medium) hash of key from sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, key);
    Entry* table = (Entry*)this->objectOutputOverrides.entries;
    if (!table)
        return;
    unsigned mask = this->objectOutputOverrides.capacity - 1;  // src: GUESS (medium) bucket mask, capacity - 1
    Entry* slot = &table[hash & mask];  // src: GUESS (medium) bucket head for key
    if (!slot->next)
        return;
    Entry* sentinel = (Entry*)this->objectOutputOverrides.sentinel;  // src: GUESS (medium) end-of-chain marker
    Entry* prev = nullptr;  // src: GUESS (medium) predecessor of slot in chain
    while (slot->key != key) {
        prev = slot;
        slot = slot->next;
        if (slot == sentinel)
            return;
    }
    Entry* next = slot->next;  // src: GUESS (medium) successor of the matched entry
    if (next == sentinel) {
        if (prev)
            prev->next = sentinel;
        slot->next = nullptr;
    } else {
        slot->next = nullptr;
        memcpy_s(slot, sizeof(Entry), next, sizeof(Entry));
        next->next = nullptr;
    }
    ++this->objectOutputOverrides.free;
}

// sub_140ccb7e0  name: BSAudioManager::PostSoundMessage  // src: GUESS (confidence: medium) (posts type 4 with no payload via ComposeMessage)
// sub_140ccb7e0 -- post message type 4 for `id` (no payload) through sub_140ccd1a0.
void BSAudioManager::PostSoundMessage(int id /* src: GUESS (high) */) {
    SKD_FN(140ccb7e0);
    Opaque_140ccb7e0_slot* slot = 0;  // out-slot filled by ComposeMessage  // src: GUESS (medium)
    try {
        this->ComposeMessage(4, id, 0, 0, (NiAVObject**)&slot, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccb830  name: BSAudioManager::PlayAfter  // src: LE_MAP (?PlayAfter@BSAudioManager@@QAEXII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccb830 -- post message type 8 for `id` with arg = GetTickCount() + min(delay, 10000).
void BSAudioManager::PlayAfter(int id /* src: GUESS (medium) */, unsigned delay /* src: GUESS (medium) */) {
    SKD_FN(140ccb830);
    unsigned long t = GetTickCount();  // src: GUESS (medium)
    unsigned d = 10000;  // src: GUESS (medium)
    if (delay <= 10000) d = delay;
    Opaque_140ccb830_slot* slot = 0;  // src: GUESS (low)
    try {
        this->ComposeMessage(8, id, t + d, 0, (NiAVObject**)&slot, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccb8b0  name: BSAudioManager::SendPauseMessage  // src: GUESS (confidence: medium) (forwards constant kind 5 to ComposeMessage; its only caller is BSSoundHandle::Pause)
// sub_140ccb8b0: forwards (self, 5, arg, 0, 0, &msgOut, &DAT_14331c458) to sub_140ccd1a0 under an EH frame.
void BSAudioManager::SendPauseMessage(int arg /* src: GUESS (low) */) {
    SKD_FN(140ccb8b0);
    NiAVObject* msgOut = 0;  // src: GUESS (low) out-param filled by ComposeMessage
    try {
        // kind 5 is the pause message; the catch only rethrows, so it exists for the EH frame.
        this->ComposeMessage(5, arg, 0, 0, &msgOut, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccb950  name: BSAudioManager::StopSound  // src: GUESS (confidence: medium) (thin wrapper sending fixed message type 7 via ComposeMessage; called from BSSoundHandle::Stop and Sc)
// sub_140ccb950 -- thin wrapper: sub_140ccd1a0(a, 7, b, 0, 0, &local=0, DAT_14331c458).
void BSAudioManager::StopSound(unsigned messageArg /* src: GUESS (low) */) {
    SKD_FN(140ccb950);
    Opaque_140ccb950_composeOut* composeOut = 0;  // src: GUESS (low) out-param for ComposeMessage, always 0 on entry
    try {
        this->ComposeMessage(7, messageArg, 0, 0, (NiAVObject**)&composeOut, (int*)NiPoint3_ZERO);
    } catch (...) { throw; }
}

// sub_140ccbab0  name: BSAudioManager::FadeInPlay  // src: LE_MAP (?FadeInPlay@BSAudioManager@@QAEXIG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSAudioManager::FadeInPlay(int handle /* src: GUESS (low) */, unsigned short priority /* src: GUESS (low) */) {
    SKD_FN(140ccbab0);
    NiAVObject* message = 0;  // out-slot filled by ComposeMessage (src: GUESS (low))
    try {
        this->ComposeMessage(10, handle, 0, 0, &message, (int*)NiPoint3_ZERO);  // src: GUESS (low)
        message = 0;  // reset out-slot before the second compose
        this->ComposeMessage(4, handle, 0, 0, &message, (int*)NiPoint3_ZERO);  // src: GUESS (low)
        BSAudioManager_FadeTo((int*)this, handle, 0, priority, 0);  // EnqueueEvent
    } catch (...) {
        throw;
    }
}

// sub_140ccbb70  name: BSAudioManager::IsPlaying  // src: FO4_PDB (BSAudioManager::IsPlaying, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.96; callees same 2, other 1)
// sub_140ccbb70: locked hash-table lookup of key a2 in self's bucket table; returns entry-valid flag.
unsigned char BSAudioManager::IsSoundActive(unsigned int key /* src: GUESS (high) */) {
    SKD_FN(140ccbb70);
    unsigned char found;  // src: GUESS (high)
    unsigned int hash;  // src: GUESS (high)
    LockGuard guard((void*)StateMapRWLock);  // src: GUESS (medium) holds the table read lock
    BSCRC32_CRC_4Bytes(&hash, key);
    Struct_140ccbb70_entry* bucketBase = (Struct_140ccbb70_entry*)this->stateMap.entries;  // src: GUESS (medium)
    if (bucketBase) {
        // Walk the collision chain of the bucket selected by the hash.
        Struct_140ccbb70_entry* entry = bucketBase + (hash & (unsigned)(this->stateMap.capacity - 1));  // src: GUESS (medium)
        bool done = entry->next == nullptr;  // src: GUESS (medium)
        for (; !done; done = (char*)entry == (char*)this->stateMap.sentinel) {
            if (entry->soundId == key) {
                char* value = (char*)entry->sound;  // src: GUESS (low)
                if (value && ((Struct_140ccbb70_unk08*)value)->isPlaying) {
                    found = 1;
                    goto LABEL_10;
                }
                break;
            }
            entry = (Struct_140ccbb70_entry*)entry->next;
        }
    }
    found = 0;
LABEL_10:
    return found;  // src: GUESS (low)
}

// sub_140ccbc20  name: BSAudioManager::GetSoundType  // src: FO4_PDB (BSAudioManager::GetSoundType, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.96; callees same 2, other 1)
// sub_140ccbc20: locked hash-table lookup of key a2 in table at a1; returns stored value field or 0.
unsigned int BSAudioManager::FindStateValue(unsigned int key /* src: GUESS (high) */) {
    SKD_FN(140ccbc20);
    unsigned int result;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    {
        // read lock on the state map's lock while probing the table
        LockGuard_140ccbc20 g(StateMapRWLock);  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&hash, key);
        Struct_140ccbb70_entry* entries = (Struct_140ccbb70_entry*)this->stateMap.entries;  // src: GUESS (medium)
        if (entries) {
            Struct_140ccbb70_entry* entry = entries + (hash & (unsigned)(this->stateMap.capacity - 1));  // src: GUESS (medium)
            if (entry->next != 0) {
                for (;;) {
                    if (entry->soundId == key) {
                        Struct_140ccbc20_valueObj* valueObj = (Struct_140ccbc20_valueObj*)entry->sound;  // src: GUESS (low)
                        if (!valueObj) {
                            result = 0;
                            goto done;
                        }
                        result = valueObj->soundType;
                        goto done;
                    }
                    entry = (Struct_140ccbb70_entry*)entry->next;
                    if ((char*)entry == (char*)this->stateMap.sentinel) break;
                }
            }
        }
        result = 0;
    done:;
    }
    return result;
}

// sub_140ccbd30  name: BSAudioManager::CategoryFade  // src: LE_MAP (?CategoryFade@BSAudioManager@@QAEXPBVBSISoundCategory@@GI@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 4.8)
// Conditionally forwards a context/value pair to sub_140ccd1a0 (kind 0x33) with stack out-params.
void BSAudioManager::CategoryFade(void* payload /* src: GUESS (medium) */, unsigned short ctxId /* src: GUESS (low) */, int value /* src: GUESS (medium) */) {
    SKD_FN(140ccbd30);
    try {
        if (payload) {
            NiAVObject* outPtr = 0;  // src: GUESS (medium)  out-param for ComposeMessage
            PkSlots outSlots;  // src: GUESS (low)  packed out-param block
            outSlots.q = 0;
            // value is converted (not bit-copied) to float in the packed slot
            outSlots.f = (float)(unsigned int)value;
            this->ComposeMessage(0x33, 0xC, ctxId, payload, &outPtr, (int*)&outSlots.f);
        }
    } catch (...) {
        throw;
    }
}

// sub_140ccbda0  name: BSAudioManager::SetSoundOutputModel  // src: LE_MAP (?SetSoundOutputModel@BSAudioManager@@QAEXIPBVBSISoundOutputModel@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccbda0 -- if `p`: post message type 0x32 for `id` with payload p.
void BSAudioManager::SetSoundOutputModel(int id /* src: GUESS (medium) */, BSISoundOutputModel* payload /* src: GUESS (medium) */) {
    SKD_FN(140ccbda0);
    // Nothing to post without a payload.
    if (payload != 0) {
        Opaque_140ccbda0_slot* slot = 0;  // src: GUESS (medium)
        try {
            this->ComposeMessage(0x32, id, 0, payload, (NiAVObject**)&slot, (int*)NiPoint3_ZERO);
        } catch (...) {
            throw;
        }
    }
}

// sub_140ccbe00  name: BSAudioManager::SetVolume  // src: FO4_PDB (?SetVolume@BSAudioManager@@QEAAXIM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Calls sub_140ccd1a0 with kind 0xD, scaled float (x1000) as int, zeroed p5, and a local out-slot.
void BSAudioManager::SetVolume(int soundParam /* src: GUESS (low) */, float volume /* src: GUESS (medium) */) {
    SKD_FN(140ccbe00);
    NiAVObject* message = 0;  // src: GUESS (low)
    try {
        this->ComposeMessage(0xd, soundParam, volume * 1000.0f, 0, &message, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccbfd0  name: BSAudioManager::GetDuration  // src: FO4_PDB (?GetDuration@BSAudioManager@@QEBA_KI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.7 above the next one)
unsigned long long BSAudioManager::GetDuration(uint32_t key /* src: GUESS (medium) */) {
    SKD_FN(140ccbfd0);
    LockScope lock((void*)StateMapRWLock);  // src: GUESS (medium)
    uint32_t hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    uint32_t result = 0;  // src: GUESS (high)
    Struct_140ccbb70_entry* entries = (Struct_140ccbb70_entry*)this->stateMap.entries;
    if (entries) {
        uint32_t index = (this->stateMap.capacity - 1) & hash;  // src: GUESS (medium)
        Struct_140ccbb70_entry* node = entries + index;  // src: GUESS (medium)
        bool empty = node->next == 0;  // src: GUESS (medium)
        while (!empty) {
            if (node->soundId == key) {
                Struct_140ccbfd0_value* value = (Struct_140ccbfd0_value*)node->sound;  // src: GUESS (medium)
                if (!value)
                    break;
                result = value->duration;
                goto done;
            }
            node = (Struct_140ccbb70_entry*)node->next;
            empty = (char*)node == (char*)this->stateMap.sentinel;
        }
    }
done:
    return result;
}

// sub_140ccc080  name: BSAudioManager::QueueSetSoundPosition  // src: GUESS (confidence: medium) (builds a type 0x13 message with id and three floats, posts it to the front queue; caller is BSSoundH)
// sub_140ccc080 -- if the flag at +0x16c bit0 is set: under the global recursive lock
// (DAT_143273958 owner thread id, DAT_14327395c recursion count; ctor sub_1401b4d80) allocate a
// message slot via sub_140ccfe00(self, 0), fill it as type 0x13 for `id` with floats (a, b, c) and
// post it to the queue at self[self[0]] via sub_140cd4e30; the lock is released on scope exit.
void BSAudioManager::QueueSetSoundPosition(int soundID /* src: GUESS (medium) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, float posZ /* src: GUESS (medium) */) {
    SKD_FN(140ccc080);
    // flags byte at +0x16c (BSAudioManager::flags); only bit0 is tested here
    if (*(unsigned char*)&this->flags & 1) {
        ScopedLock lk(&MessageSpinLock);  // src: GUESS (medium)
        Struct_140ccc080_m* m = (Struct_140ccc080_m*)this->AllocMessage(0);  // src: GUESS (medium)
        ((int*)m)[0] = 0x13;
        ((int*)m)[1] = soundID;
        ((int*)m)[2] = 0;
        m->unk10 = 0;
        m->unk18 = 0;
        m->unk30 = 0;
        m->unk38 = 0;
        m->posX = posX;
        m->posY = posY;
        m->posZ = posZ;
        // queue = messageQueues[frontQueue]; index is the signed int at offset 0
        AppendNodeToList_d4e30((char**)this->messageQueues[(int)this->frontQueue], (char*)m);
    }
}

// sub_140ccc180  name: BSAudioManager::QueueSoundPositionMessage  // src: GUESS (confidence: low) (takes id plus three floats, posts a type-0x14 message to queue via AppendNodeToList)
// sub_140ccc180 -- if the flag at +0x16c bit0 is set: under the global recursive lock
// (DAT_143273958 owner thread id, DAT_14327395c recursion count; ctor sub_1401b4d80) allocate a
// message slot via sub_140ccfe00(self, 0), fill it as type 0x14 for `id` with floats (a, b, c) and
// post it to the queue at self[self[0]] via sub_140cd4e30; the lock is released on scope exit.
void BSAudioManager::QueueSoundPositionMessage(int id /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */) {
    SKD_FN(140ccc180);
    // flags byte at +0x16c; bit0 gates posting
    if (*(unsigned char*)&this->flags & 1) {
        ScopedLock_140ccc180 lk(&MessageSpinLock);  // src: GUESS (high)
        Struct_140ccc080_m* msg = (Struct_140ccc080_m*)this->AllocMessage(0);  // src: GUESS (medium)
        ((int*)msg)[0] = 0x14;
        ((int*)msg)[1] = id;
        ((int*)msg)[2] = 0;
        msg->unk10 = 0;
        msg->unk18 = 0;
        msg->unk30 = 0;
        msg->unk38 = 0;
        ((float*)msg)[8] = a;
        ((float*)msg)[9] = b;
        ((float*)msg)[10] = c;
        // queue index is the first dword of this; message goes to that slot
        AppendNodeToList_d4e30((char**)*(void**)((char*)this + (long long)(int)this->frontQueue * 8 + 8), (char*)msg);
    }
}

// sub_140ccc330  name: BSAudioManager::SetSoundPlaybackRange  // src: GUESS (confidence: medium) (takes sound id plus start/end seconds, converts to ms, posts message kind 0x17 via ComposeMessage)
// locals: src: GUESS (confidence: medium) (named from their use)
void BSAudioManager::SetSoundPlaybackRange(int soundId /* src: GUESS (low) */, float startSec /* src: GUESS (low) */, float endSec /* src: GUESS (low) */) {
    SKD_FN(140ccc330);
    long long msgArgs[3];  // src: GUESS (medium) unwind-state slots for the message
    try {
        msgArgs[1] = -2;
        if (endSec > 0.0f && startSec != endSec) {
            msgArgs[0] = 0;
            float scaledEnd = endSec * 1000.0f;  // src: GUESS (medium) seconds -> ms
            u64 u64Bias = 0;  // src: GUESS (medium) unsigned-conversion adjustment
            if (scaledEnd >= 9.2233720368547758e18f) {
                scaledEnd = scaledEnd - 9.2233720368547758e18f;
                if (scaledEnd < 9.2233720368547758e18f)
                    u64Bias = 0x8000000000000000ULL;
            }
            unsigned long long endMs = (unsigned long long)(long long)scaledEnd + u64Bias;
            this->ComposeMessage(0x17, soundId, startSec * 1000.0f, (void*)endMs, (NiAVObject**)&msgArgs[0], (int*)NiPoint3_ZERO);
        }
    } catch (...) {
        throw;
    }
}

// sub_140ccc3d0  name: BSAudioManager::SetAttenuationCurve  // src: LE_MAP (?SetAttenuationCurve@BSAudioManager@@QAEXIGGGGG@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 11.1)
// sub_140ccc3d0: clamp 5 u16 params to <=100, fill a 0x18-byte record, dispatch it, and release the lock if owned by this thread.
unsigned long BSAudioManager::SetAttenuationCurve(int id /* src: GUESS (low) */, unsigned short p3 /* src: GUESS (low) */, unsigned short p4 /* src: GUESS (low) */, unsigned short p5 /* src: GUESS (low) */, unsigned short p6 /* src: GUESS (low) */, unsigned short p7 /* src: GUESS (low) */) {
    SKD_FN(140ccc3d0);
    unsigned short s9 = p7 < 0x64 ? p7 : 0x64;
    unsigned short s10 = p3 < 0x64 ? p3 : 0x64;
    unsigned short s11 = p4 < 0x64 ? p4 : 0x64;
    unsigned short s12 = p5 < 0x64 ? p5 : 0x64;
    unsigned short s13 = p6 < 0x64 ? p6 : 0x64;
    BSAudioManager* audioMgr = (BSAudioManager*)tManagerInstanceS;  // src: GUESS (medium)
    DWORD threadOrResult = (DWORD)(uintptr_t)audioMgr;  // src: GUESS (low)
    if (*(char*)&audioMgr->flags & 1) {
        Guard guard;  // src: GUESS (medium)
        guard.lock = (unsigned*)&(*(long*)&MessageSpinLock);
        BSRecursiveLock_Lock(guard.lock, 0);
        Struct_140ccdc90* record = (Struct_140ccdc90*)this->AllocMessage(0);  // src: GUESS (high)
        // ONE 0x20 object (retail rsp0-0xa0): header (+0x0) and payload (+0x10); sub_140cd2750 reads/clears +0x18 (= payload[1])
        struct {
            unsigned header[4];
            unsigned long long payload[2];
        } o;
        unsigned(&header)[4] = o.header;  // src: GUESS (low)
        unsigned long long(&payload)[2] = o.payload;  // src: GUESS (low)
        float floats[3];  // src: GUESS (low)
        unsigned long long zeroed[2];  // src: GUESS (low)
        header[0] = 0x18;
        header[1] = id;
        header[2] = 0;
        payload[0] = 0;
        payload[1] = 0;
        zeroed[0] = 0;
        zeroed[1] = 0;
        floats[0] = (*(float*)&NiPoint3_ZERO);
        floats[1] = g_HighProcessData_ctor_float;
        floats[2] = g_HighProcessData_ctor_float_2;
        record->messageType = 0x18;
        record->soundId = id;
        record->tickCount = 0;
        record->payload = 0;
        BSSoundMessage_SetSPData(record, (void**)(&((Struct_140ccc3d0_payload*)payload)->spData));
        record->payloadX = floats[0];
        record->payloadY = floats[1];
        record->payloadZ = floats[2];
        sub_140cd2750(&o);
        *(unsigned short*)&record->payloadX = s10;  // src: GUESS (confidence: low) (read off the code: member Struct_140ccdc90)
        ((Struct_140ccc3d0_record*)record)->unk22 = s11;
        *(unsigned short*)&record->payloadY = s12;
        ((Struct_140ccc3d0_record*)record)->unk26 = s13;
        *(unsigned short*)&record->payloadZ = s9;
        AppendNodeToList_d4e30(*(char***)((char*)this + (long long)(int)this->frontQueue * 8 + 8), (char*)record);
        _mm_lfence();
        threadOrResult = GetCurrentThreadId();
        if ((DWORD)(*(long*)&MessageSpinLock) == threadOrResult) {
            if ((*(long*)&g_BSAudioManager_int_4) == 1) {
                MessageSpinLock = 0;
                _mm_mfence();
                return _InterlockedCompareExchange(&(*(long*)&g_BSAudioManager_int_4), (MessageSpinLock), 1);
            } else {
                _InterlockedDecrement(&(*(long*)&g_BSAudioManager_int_4));
            }
        }
    }
    return threadOrResult;  // src: GUESS (low)
}

// sub_140ccc5c0  name: BSAudioManager::IsValid  // src: FO4_PDB (?IsValid@BSAudioManager@@QEBA_NI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 5.7 above the next one)
bool BSAudioManager::IsValid(unsigned key /* src: GUESS (medium) */) {
    SKD_FN(140ccc5c0);
    LockGuard_140ccc5c0 guard(&(*(unsigned*)&StateMapRWLock));  // src: GUESS (low)
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, key);
    Struct_140ccbb70_entry* entryTable = (Struct_140ccbb70_entry*)this->stateMap.entries;  // src: GUESS (medium)
    bool found;  // src: GUESS (high)
    if (entryTable) {
        uint32_t bucketMask = this->stateMap.capacity - 1;  // src: GUESS (high)
        // Hash bucket is selected by masking the hash; each node is 0x18 bytes.
        Struct_140ccbb70_entry* node = entryTable + (keyHash & bucketMask);  // src: GUESS (medium)
        if (node->next) {
            // Walk the chain until the key matches or the sentinel is reached.
            while (node->soundId != key) {
                node = (Struct_140ccbb70_entry*)node->next;
                if ((char*)node == (char*)this->stateMap.sentinel) {
                    found = false;
                    goto done;
                }
            }
            unsigned* valuePtr = (unsigned int*)node->sound;  // src: GUESS (medium)
            if (valuePtr && *valuePtr == key) {
                found = true;
                goto done;
            }
        }
    }
    found = false;
done:
    return found;  // src: GUESS (low)
}

// sub_140ccc670  name: BSAudioManager::ReleaseSound  // src: GUESS (confidence: medium) (queues message 0x1A, which marks the sound finished; sent when a BSSoundHandle gives up its id)
// sub_140ccc670 -- thin wrapper: sub_140ccd1a0(a, 0x1a, b, 0, 0, &local=0, DAT_14331c458).
void BSAudioManager::ReleaseSound(unsigned payload /* src: GUESS (low) */) {
    SKD_FN(140ccc670);
    Opaque_140ccc670_outPtr* outPtr /* src: GUESS (low) */ = 0;
    try {
        this->ComposeMessage(0x1a, payload, 0, 0, (NiAVObject**)&outPtr, (int*)NiPoint3_ZERO);
    } catch (...) { throw; }
}

// sub_140ccc710  name: BSAudioManager::SetPlayCallback  // src: LE_MAP (?SetPlayCallback@BSAudioManager@@QAEXIP6AXPAXH@Z0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.9 above the next one)
// Thunk: calls sub_140ccd1a0(self, 0x2C, a2, a4, a3, &state, &DAT_14331c458) with the -2 state word stored.
void BSAudioManager::ComposeMessageThunk(int payloadA /* src: GUESS (low) */, void* payload /* src: GUESS (medium) */, int payloadB /* src: GUESS (low) */) {
    SKD_FN(140ccc710);
    char* callState[3];  // src: GUESS (medium) state words passed by pointer; [1] holds -2
    callState[1] = (char*)(uintptr_t)-2;
    callState[0] = 0;
    this->ComposeMessage(0x2C, payloadA, payloadB, payload, (NiAVObject**)callState, (int*)NiPoint3_ZERO);
}

// sub_140ccc760  name: BSAudioManager::SetObjectToFollow  // src: LE_MAP (?SetObjectToFollow@BSAudioManager@@QAEXIPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccc760 -- post message type 0x13 for `id` (cfg = obj+0xa0), then message type 0x1d with
// the ref-counted object `obj` itself attached (kept alive across the call).
void BSAudioManager::SetObjectToFollow(int id /* src: GUESS (medium) */, void* obj__p) {
    SKD_FN(140ccc760);
    RC* obj /* src: GUESS (medium) */ = (RC*)obj__p;
    Opaque_140ccc760_slot* slot = 0;  // src: GUESS (medium)
    this->ComposeMessage(0x13, id, 0, 0, (NiAVObject**)&slot, (int*)&((NiAVObject*)obj)->world.translate);
    Ref ref(obj);  // src: GUESS (medium)
    this->ComposeMessage(0x1d, id, 0, 0, (NiAVObject**)&ref.p, (int*)NiPoint3_ZERO);
}

// sub_140ccc880  name: BSAudioManager::FollowedObjectSwap  // src: LE_MAP (?FollowedObjectSwap@BSAudioManager@@QAEXPAVNiAVObject@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 4.1)
// sub_140ccc880 -- post message type 0x20 carrying payload `payload` and a ref-counted handle `handle`
// (kept alive across the call).
void BSAudioManager::FollowedObjectSwap(BSFadeNode* payload /* src: GUESS (medium) */, void* handle__p) {
    SKD_FN(140ccc880);
    RC* handle /* src: GUESS (medium) */ = (RC*)handle__p;
    RC* slot = handle;  // src: GUESS (medium) -- address of this slot is passed as void**
    Ref ref(handle);  // src: GUESS (medium) -- keeps the handle alive for the duration of the call
    this->ComposeMessage(0x20, 0, 0, payload, (NiAVObject**)&slot, (int*)NiPoint3_ZERO);
}

// sub_140ccc950  name: BSAudioManager::GetPlaybackPosition  // src: FO4_PDB (?GetPlaybackPosition@BSAudioManager@@QEBAII@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.2 above the next one)
// sub_140ccc950: locked hash-table lookup (key -> dword at node+0x18), returns 0 if absent.
unsigned BSAudioManager::GetPlaybackPosition(unsigned key /* src: GUESS (high) */) {
    SKD_FN(140ccc950);
    // Read lock is held until return; the RAII guard releases it on every exit path.
    LockGuard_140ccc950 g{StateMapRWLock};
    BSReadWriteLock_LockForRead((unsigned*)StateMapRWLock);
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    unsigned result = 0;  // src: GUESS (medium)
    Struct_140ccbb70_entry* entries = (Struct_140ccbb70_entry*)this->stateMap.entries;  // src: GUESS (medium)
    if (entries) {
        size_t bucket = (unsigned)((int)this->stateMap.capacity - 1) & hash;  // src: GUESS (medium)
        Struct_140ccbb70_entry* node = entries + bucket;  // src: GUESS (medium)
        if (node->next != 0) {
            do {
                if (node->soundId == key) {
                    Struct_140ccc950_value* value = (Struct_140ccc950_value*)node->sound;  // src: GUESS (low)
                    if (!value)
                        break;
                    result = value->playbackPosition;
                    break;
                }
                node = (Struct_140ccbb70_entry*)node->next;
            } while ((char*)node != (char*)this->stateMap.sentinel);
        }
    }
    return result;
}

// sub_140cccaa0  name: BSAudioManager::SetPriority  // src: LE_MAP (?SetPriority@BSAudioManager@@QAEXII@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 6.9)
// sub_140cccaa0 -- post message type 0x2f for `id` with a 32-bit arg through sub_140ccd1a0 (BSAudioManager::ComposeMessage).
void BSAudioManager::SetPriority(int id /* src: GUESS (medium) */, unsigned arg /* src: GUESS (medium) */) {
    SKD_FN(140cccaa0);
    Opaque_140cccaa0_slot* slot = 0;  // src: GUESS (medium) out-param slot for the composed message
    try {
        // ComposeMessage with message type 0x2f (post)
        this->ComposeMessage(0x2f, id, arg, 0, (NiAVObject**)&slot, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140cccaf0  name: BSAudioManager::StopMovingSounds  // src: LE_MAP (?StopMovingSounds@BSAudioManager@@QAEXPAVNiAVObject@@MI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cccaf0 -- like the sub_140ccb950 wrappers but holds a ref on the passed object across the call and passes (int)(t*1000) as the 4th arg.
void BSAudioManager::StopMovingSounds(BSFadeNode* ref, float seconds /* src: GUESS (medium) */, int payload /* src: GUESS (low) */) {
    SKD_FN(140cccaf0);
    Hold h((void*)ref);
    this->ComposeMessage(0x1f, 0, seconds * 1000.0f, (void*)(unsigned long long)(unsigned)payload, (NiAVObject**)&((void*)ref), (int*)NiPoint3_ZERO);
}

// sub_140cccb80  name: BSAudioManager::UpdateMovingSounds  // src: LE_MAP (?UpdateMovingSounds@BSAudioManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 5.4)
// sub_140cccb80: audio manager sweep. Walks the entries (stride 0x18) of the movingSounds table at self+0x88 under alloc
// tag 0x2C; for each entry looks its key up in the activeSounds table at self+0x28 and either notifies the found object
// (vfunc 0x78 on the held ref), reports an unknown/expired key via sub_140ccb9a0, or erases the entry
// (sub_140cd4250) after handing the held reference to sub_140eec430.
unsigned long long BSAudioManager::UpdateMovingSounds() {
    SKD_FN(140cccb80);
    TagScope_140cccb80 tag(0x2C);
    Ref_140cccb80 held;
    unsigned key = 0;
    bool flag = false;

    if (tPlatformInstanceS->audioListener) {
        Iter it = {0, 0};
        char* arr = (char*)this->movingSounds.entries;
        if (arr) {
            char* end = (char*)&((Struct_140ccbe60_unk10_el*)arr)[(unsigned long long)this->movingSounds.capacity];
            Struct_140cccb80_c* c = (Struct_140cccb80_c*)arr;
            char found = 0;
            do {
                if ((char*)c >= end) break;
                if (c->next)
                    found = 1;
                else
                    ++c;
            } while (!found);
            it.cur = (char*)c;
            it.end = end;
        }
        for (;;) {
            char* base = (char*)this->movingSounds.entries;
            char* endp = base ? (char*)&((Struct_140ccbe60_unk10_el*)base)[(unsigned long long)this->movingSounds.capacity] : 0;
            if (it.cur == endp) break;
            if (it.cur) {
                key = *(unsigned*)it.cur;
                held.Set(((Struct_140cccb80_cur*)it.cur)->followedObject);
            }
            unsigned h;
            BSCRC32_CRC_4Bytes(&h, key);
            char* tbl = (char*)this->activeSounds.entries;
            if (tbl) {
                Struct_140ccbb70_entry* e = &((Struct_140ccbb70_entry*)tbl)[(unsigned long long)(h & (this->activeSounds.capacity - 1))];
                bool empty = e->next == nullptr;
                while (!empty) {
                    if (e->soundId == key) {
                        Struct_140cccb80_obj* obj = (Struct_140cccb80_obj*)e->sound;
                        if (!obj) break;
                        if (!held.p) {
                            ((void (*)(void* self, unsigned a, unsigned b, unsigned c, unsigned d))BSAudioManager_FadeTo)(this, obj->soundID, 0xFA0, 0x3E8, 0x1A);
                            flag = true;
                            goto advance;
                        }
                        if (obj->flags & 0x20020)
                            ((BSGameSound*)obj)->SetEmitterPositionImpl(held.p + 0xA0);
                        if (flag) goto erase;
                        goto advance;
                    }
                    e = (Struct_140ccbb70_entry*)e->next;
                    empty = (char*)e == (char*)this->activeSounds.sentinel;
                }
            }
            flag = true;
        erase:
            if (held.p) {
                Iter nx;
                BSTHashMap_EraseIterator_d4250((char*)SCATTER_BODY(&this->movingSounds), &nx, &it);
                it = nx;
                {
                    Ref_140cccb80 tmp;
                    tmp.Set(held.p);
                    QueueNiRefObjectForDeferredRelease((long long*)&tmp.p);
                }
                held.Set(0);
                continue;
            }
        advance:
            do {
                it.cur += 0x18;
            } while (it.cur < it.end && !((Struct_140cccb80_cur*)it.cur)->next);
        }
    }
    return tag.old;
}

// sub_140ccce50  name: BSAudioManager::PositionListener  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSAudioManager::PositionListener: sends the message 0x28 with a position to the sound thread; the player's camera update passes the place of the ear)
void BSAudioManager::PositionListener(int* request /* src: GUESS (low) */) {
    SKD_FN(140ccce50);
    NiAVObject* composed = 0;  // src: GUESS (low) out-slot filled by ComposeMessage
    try {
        // callee takes a raw char*; the cast only changes the pointer type, not the value
        this->ComposeMessage(0x28, 0, 0, 0, &composed, request);
    } catch (...) {
        throw;
    }
}

// sub_140cccea0  name: BSAudioManager::OrientListener  // src: FO4_PDB (order: between 140ccb540 and 140ccd1a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 100, here 126)
// sub_140cccea0: two sub_140ccd1a0 calls with a zeroed out-slot, EH-framed
void BSAudioManager::OrientListener(int* msgA /* src: GUESS (medium) */, int* msgB /* src: GUESS (medium) */) {
    SKD_FN(140cccea0);
    try {
        NiAVObject* composed = 0;  // src: GUESS (low) out-slot for the composed message
        this->ComposeMessage(0x29, 0, 0, 0, &composed, msgA);
        composed = 0;  // reset out-slot before the second compose
        this->ComposeMessage(0x2A, 0, 0, 0, &composed, msgB);
    } catch (...) {
        throw;
    }
}

// sub_140cccf70  name: BSAudioManager::SetMaxCacheSize  // src: GUESS (confidence: medium) (clamps the requested size to a stored max, stores it in a cache-size field, returns the max)
// Clamp arg to this->+0x164 into this->+0x160; calls sub_140cccfc0 when arg == 0.
unsigned int BSAudioManager::SetMaxCacheSize(unsigned int requestedSize /* src: GUESS (medium) */) {
    SKD_FN(140cccf70);
    unsigned int clampedSize = requestedSize;  // src: GUESS (medium)
    if (!requestedSize)
        this->SetCacheEnabled(requestedSize);
    unsigned int currentMax = this->maxAudioCacheSize;  // src: GUESS (medium)
    if (clampedSize > currentMax)
        clampedSize = currentMax;
    this->maxCacheSize = clampedSize;
    return currentMax;  // src: GUESS (low)
}

// sub_140cccfc0  name: BSAudioManager::SetCacheEnabled  // src: GUESS (confidence: medium) (sets or clears flag 0x8 at +0x16c; clearing drains the +0xe8 list, resets audioCacheSize, and releas)
// sub_140cccfc0: toggle flag bit 0x8 at +0x16c; when clearing, drain list at +0xe8 under TLS tag 0x2C and lock.
void BSAudioManager::SetCacheEnabled(bool enable /* src: GUESS (high) */) {
    SKD_FN(140cccfc0);
    if (enable) {
        this->flags |= 8u;
        return;
    }
    // clearing the cache flag: drain the cached sound list under the lock
    this->flags &= ~8u;
    Opaque_140cccfc0_threadTls* threadTls = (Opaque_140cccfc0_threadTls*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope_140cccfc0 tag((int*)threadTls);  // src: GUESS (low)
    BSRecursiveLock_Lock((unsigned*)&CacheSpinLock, 0);
    void** listHead = (void**)this->audioCache.unk00;  // src: GUESS (medium)
    Struct_140cccfc0_node* node = (Struct_140cccfc0_node*)(listHead ? (void**)*listHead : nullptr);  // src: GUESS (medium)
    void** next;  // src: GUESS (medium)
    if ((void**)node != listHead) {
        do {
            BSGameSound* payload = (BSGameSound*)node->sound;  // src: GUESS (low)
            next = (void**)node->next;
            *(void**)node->prev = node->next;
            node->next->unk08 = node->prev;
            node->prev = 0;
            node->next = 0;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(node, 0);
            node = (Struct_140cccfc0_node*)next;
            BSXAudio2Audio* callbackObj = (BSXAudio2Audio*)(*(void**)&tPlatformInstanceS);  // src: GUESS (low)
            callbackObj->ReleaseGameSound(payload);
        } while (next != (void**)this->audioCache.unk00);
    }
    this->audioCacheSize = 0;
    _mm_lfence();
    if ((unsigned)CacheSpinLock == GetCurrentThreadId()) {
        if (g_BSAudioManager_int_5 == 1) {
            CacheSpinLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&g_BSAudioManager_int_5, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&g_BSAudioManager_int_5);
        }
    }
}

// sub_140ccd2c0  name: BSAudioManager::Precache  // src: LE_MAP (?Precache@BSAudioManager@@QAEXPADI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 3.9 above the next one)
// Calls self->fn180(a2,&v8) and, if true and v8 non-null, sub_140ccd400(self,v8,mask) under a TLS tag scope (0x2C).
void BSAudioManager::Precache(void* sourceObject /* src: GUESS (low) */, unsigned mask /* src: GUESS (low) */) {
    SKD_FN(140ccd2c0);
    TagScope_140ccd2c0 ts(0x2C);
    long long srcPtr = 0;  // src: GUESS (low) out-param filled by resolver
    // Resolver function pointer stored at +0x180 of the manager.
    unsigned char (*resolve)(void*, long long*) =  // src: GUESS (medium)
        (unsigned char (*)(void*, long long*))this->audioCallbacks.nameIDCallback;
    if (resolve) {
        if (resolve(sourceObject, &srcPtr)) {
            if (srcPtr)
                this->PrecacheDescriptor((void**)srcPtr, mask);
        }
    }
}

// sub_140ccd360  name: BSAudioManager::PrecacheSoundById  // src: GUESS (confidence: medium) (resolves descriptor via callback at self+0x178, then calls PrecacheDescriptor; TLS alloc tag scoped)
void BSAudioManager::PrecacheSoundById(unsigned soundId /* src: GUESS (high) */, unsigned mask) {
    SKD_FN(140ccd360);
    TagScope_140ccd360 tag(0x2c);
    void** src = 0;
    bool (*fn)(unsigned, void***) = *(bool (**)(unsigned, void***))(&this->audioCallbacks);
    if (fn && fn(soundId, &src) && src) {
        this->PrecacheDescriptor(src, mask);
    }
}

// sub_140ccd550  name: BSAudioManager::IsInCache  // src: LE_MAP (?IsInCache@BSAudioManager@@QBE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccd550 -- under lock DAT_143273960/964 (owner tid + recursion count): scan the intrusive list at this+0xe8 for an entry whose 64-bit key (+0x40/+0x48 of cur[2]) equals key; then unlock if owned by this thread.
char BSAudioManager::IsInCache(unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(140ccd550);
    char found = 0;  // src: GUESS (high)
    bool loopGuard = false;  // src: GUESS (low)
    if (key && ((unsigned char)(this->flags >> 3) & 1)) {
        BSRecursiveLock_Lock((unsigned*)&(*(volatile unsigned*)&CacheSpinLock), 0);
        long long* head = *(long long**)&this->audioCache;  // src: GUESS (medium)
        Struct_140ccd550_cur* cur;  // src: GUESS (medium)
        if (head == 0) {
            cur = 0;
        } else {
            cur = (Struct_140ccd550_cur*)*head;
            loopGuard = false;
        }
        while (true) {
            bool keepScanning;  // src: GUESS (medium)
            if (found == 0 && (loopGuard = true, (long long*)cur != head))
                keepScanning = true;
            else
                keepScanning = false;  // src: GUESS (low)
            if (loopGuard) loopGuard = false;
            if (!keepScanning) break;
            Struct_140ccd550_entry* entry = cur->sound;  // src: GUESS (medium)
            if (key == ((((unsigned long long)entry->keyHigh) << 32) | entry->keyLow))
                found = 1;
            else
                cur = cur->next;
        }
        _mm_lfence();
        if ((*(volatile unsigned*)&CacheSpinLock) == GetCurrentThreadId()) {
            if ((*(volatile int*)&g_BSAudioManager_int_5) == 1) {
                CacheSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&(*(volatile int*)&g_BSAudioManager_int_5), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&(*(volatile int*)&g_BSAudioManager_int_5));
            }
        }
    }
    return found;
}

// sub_140ccd660  name: BSAudioManager::BSAudioManager  // src: LE_MAP (??0BSAudioManager@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccd660: constructor of an audio/sound manager-like object: zeroes the embedded sub-objects
// (+0x28..+0xF8), copies the default BSFixedString into +0x108, then allocates a 256-node free-list pool
// (global DAT_143273928) and the two per-instance 0x10 / 0x18-byte blocks.
BSAudioManager* BSAudioManager::Construct() {
    SKD_FN(140ccd660);
    this->frontQueue = 0;
    this->backQueue = 1;
    *(long long*)&this->activeSounds.capacity = 0;
    this->activeSounds.good = 0;
    this->activeSounds.sentinel = g_BSAudioManager_ctor_data_4;
    this->activeSounds.entries = nullptr;
    *(long long*)&this->stateMap.capacity = 0;
    this->stateMap.good = 0;
    this->stateMap.sentinel = g_BSAudioManager_ctor_data_3;
    this->stateMap.entries = nullptr;
    *(long long*)&this->movingSounds.capacity = 0;
    this->movingSounds.good = 0;
    this->movingSounds.sentinel = g_BSAudioManager_ctor_data_2;
    this->movingSounds.entries = nullptr;
    *(long long*)&this->objectOutputOverrides.capacity = 0;
    this->objectOutputOverrides.good = 0;
    this->objectOutputOverrides.sentinel = g_BSAudioManager_ctor_data;
    this->objectOutputOverrides.entries = nullptr;
    this->audioCache.unk00 = 0;
    *(long long*)&this->audioCacheSize = 0;
    this->ownerThread = 0;
    *(long long*)&this->audioThreadSleepTime = 1;
    Struct_140ccd660_initStr* initStr = (Struct_140ccd660_initStr*)&this->initSettings;  // src: GUESS (medium) (BSFixedString at +0x108)
    StrGuard guard = {(char*)initStr};  // src: GUESS (low)
    BSFixedString_ctor_b1040(initStr, InputEvent_QUserEvent_7eed0());
    initStr->unk38 = 0;
    initStr->unk40 = 0;
    initStr->unk48 = 0;
    initStr->unk50 = 0;
    *(long long*)&this->maxCacheSize = 0;
    *(long long*)&this->maxSizeForCachedSound = 0;
    *(int*)&this->masterVolume = 0;
    this->asyncReadPriorityThreshold = 0x40;
    this->audioCallbacks.numericIDCallback = nullptr;
    this->audioCallbacks.nameIDCallback = nullptr;
    this->audioCallbacks.unk50 = nullptr;
    void** freeList = (void**)Alloc(8);  // src: GUESS (medium) (free-list head)
    if (freeList) {
        *freeList = 0;
        s64 remaining = 0x100;  // src: GUESS (medium) (256-node pool count)
        do {
            BSAudioSoundNode* node = (BSAudioSoundNode*)Alloc(0x28);  // src: GUESS (medium) (pool node)
            if (node) {
                *(long long*)((Struct_140ccd660_node*)node)->unk04 = 0;
                *(long long*)((Struct_140ccd660_node*)node)->unk0C = 0;
                node->isPlaying = 0;
                node->state = 0;
                node->next = 0;
                node->handle = 0;
                *(long long*)&node->next = (long long)*freeList;
                *(long long*)freeList = (long long)node;
            }
            --remaining;
        } while (remaining);
    } else {
        freeList = 0;
    }
    pFreeSoundInfos = freeList;
    long long* queueSlot = (long long*)this->messageQueues;  // src: GUESS (high) (messageQueues[2] at +0x08)
    long long pending = 2;  // src: GUESS (medium) (two queue slots)
    do {
        Struct_140ccd660_queue* queue = (Struct_140ccd660_queue*)Alloc(0x10);  // src: GUESS (medium) (per-queue block)
        if (queue) {
            queue->unk00 = 0;
            queue->unk08 = 0;
        } else {
            queue = 0;
        }
        *queueSlot = (long long)queue;
        ++queueSlot;
        --pending;
    } while (pending);
    Struct_140ccd660_freeMsg* freeMsg = (Struct_140ccd660_freeMsg*)Alloc(0x18);  // src: GUESS (medium) (freeMessages block)
    if (freeMsg) {
        freeMsg->unk00 = 0;
        freeMsg->unk04 = 0;
        freeMsg->unk08 = 0;
        freeMsg->unk10 = 0;
    } else {
        freeMsg = 0;
    }
    this->freeMessages = (SoundMessageStack*)freeMsg;
    Struct_140ccd660_freeMsg* processedMsg = (Struct_140ccd660_freeMsg*)Alloc(0x18);  // src: GUESS (medium) (processedMessages block)
    if (processedMsg) {
        processedMsg->unk00 = 0;
        processedMsg->unk04 = 0;
        processedMsg->unk08 = 0;
        processedMsg->unk10 = 0;
    } else {
        processedMsg = 0;
    }
    this->processedMessages = (SoundMessageStack*)processedMsg;
    guard.p = 0;  // constructed: the member is no longer unwound by this scope
    return this;  // src: GUESS (low)
}

// sub_140ccdab0  name: BSAudioManager::ProcessMessages  // src: LE_MAP (?ProcessMessages@BSAudioManager@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccdab0: sets TLS tag word to 0x2C, walks the pending-node lists, drains the pool, restores the tag and returns the old value.
// sub_140cd34b0  name: SoundMessageList::IsEmpty  // src: COMMUNITY (CrashLogger; the code agrees: processMessages stops popping the message list when this returns true)
unsigned int BSAudioManager::ProcessMessages() {
    SKD_FN(140ccdab0);
    TagScope_140ccdab0 g;  // src: GUESS (medium) (RAII guard for TLS tag)
    bool done = false;  // src: GUESS (medium)
    Struct_140ccdc90* node = 0;  // src: GUESS (medium)
    BSAudioMessageList* list = (BSAudioMessageList*)this->messageQueues[(long long)(int)this->backQueue];  // src: GUESS (medium)

    if (g_BSAudioManager_data || g_BSAudioManager_ProcessMessages_ptr) {
        Pair pending;  // src: GUESS (medium)
        pending.a = 0;
        pending.b = 0;
        sub_140cd4e70((char*)&g_BSAudioManager_data, (char*)&pending);
        while (pending.a != 0 || pending.b != 0) {
            node = BSAudioMessageList_PopHead(&pending);
            if (!this->ProcessMessage(node))
                SoundMessageStack_Push((Struct_140cd50a0*)this->processedMessages, &node);
        }
        BSGameSound_ReleaseNodeList((Node**)&pending);
    }

    if (list) {
        if (SoundMessageList_IsEmpty((char*)list)) {
            goto LABEL_15;
        }
        while (!done) {
            node = BSAudioMessageList_PopHead(list);
            int result = this->ProcessMessage(node);  // src: GUESS (medium)
            done = (result == 2);
            if (!result)
                SoundMessageStack_Push((Struct_140cd50a0*)this->processedMessages, &node);
            if (SoundMessageList_IsEmpty((char*)list)) {
                if (done)
                    break;
                goto LABEL_15;
            }
        }
    }
    return g.old;

LABEL_15:
    BSRecursiveLock_Lock(&MessageSpinLock, 0);
    {
        unsigned newState = ((this->frontQueue) - 1) & 1;  // src: GUESS (low)
        this->frontQueue = newState;
        this->backQueue = ((unsigned char)newState - 1) & 1;
    }
    _mm_lfence();
    if (MessageSpinLock == GetCurrentThreadId()) {
        if ((*(unsigned*)&g_BSAudioManager_int_4) == 1) {
            MessageSpinLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long volatile*)&(*(unsigned*)&g_BSAudioManager_int_4), 0, 1);
        } else {
            _InterlockedDecrement((long volatile*)&(*(unsigned*)&g_BSAudioManager_int_4));
        }
    }
    PoolNode* poolNode = SoundMessageStack_Pop((char*)this->processedMessages);  // src: GUESS (medium)
    for (node = (Struct_140ccdc90*)poolNode; poolNode; node = (Struct_140ccdc90*)poolNode) {
        BSAudioManager_FreeMessage(this, poolNode);
        poolNode = SoundMessageStack_Pop((char*)this->processedMessages);
    }
    return g.old;
}

// sub_140ccfb00  name: BSAudioManager::HandleUnRegisterMovingSound  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSAudioManager::HandleUnRegisterMovingSound: looks a sound up by its number and takes it out of the map of moving sounds; HandleRegisterMovingSound calls it first and the message of that kind too)
__int64 BSAudioManager::HandleUnRegisterMovingSound(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(140ccfb00);
    int keyLow = key;  // src: GUESS (medium)  low 32 bits passed by pointer
    void* refSlot[2];  // src: GUESS (medium)  out-slot array for the fetched ref
    volatile long* soundRef = 0;  // src: GUESS (medium)  refcounted object result
    unsigned lookupIdx;  // src: GUESS (medium)  index produced by sub_140ce2570
    __int64 result;  // src: GUESS (low)  status / last call result
    volatile Struct_140ccfb00_tmp* tmp;  // src: GUESS (low)
    volatile long* held;  // src: GUESS (low)
    volatile long* cur;  // src: GUESS (low)
    volatile Struct_140ccfb00_old* old;  // src: GUESS (low)
    Struct_140ccfb00_subTable* subTable;  // src: GUESS (medium)  this + 0x90 sub-object

    refSlot[1] = (void*)0xFFFFFFFFFFFFFFFEULL;
    soundRef = 0;
    subTable = (Struct_140ccfb00_subTable*)SCATTER_BODY(&this->movingSounds);
    BSCRC32_CRC_4Bytes(&lookupIdx, key);
    refSlot[0] = &soundRef;
    result = BSTHashMap_RemoveAndGet_d10d0(subTable, subTable->entries, lookupIdx, &keyLow, refSlot);
    if (!(char)result) {
        cur = soundRef;
        goto L12;
    }
    tmp = (Struct_140ccfb00_tmp*)soundRef;
    if (soundRef)
        _InterlockedIncrement((volatile long*)((Struct_140ccfb00_soundRef*)soundRef)->refCount);
    result = QueueNiRefObjectForDeferredRelease((long long*)&tmp);
    held = &tmp->unk00;
    if (tmp) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&tmp->refCount, 0xFFFFFFFF);
        if ((int)result == 1)
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)held)->DeleteThis)(held);
    }
    cur = soundRef;
    if (soundRef) {
        old = (Struct_140ccfb00_old*)soundRef;
        cur = 0;
        soundRef = 0;
        if (old) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&old->refCount, 0xFFFFFFFF);
            if ((int)result == 1)
                result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&old->unk00)->DeleteThis)(&old->unk00);
            cur = soundRef;
            goto L12;
        }
    }
L12:
    if (cur) {
        if (_InterlockedExchangeAdd((volatile long*)((Struct_140ccfb00_soundRef*)cur)->refCount, 0xFFFFFFFF) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)cur)->DeleteThis)(cur);
    }
    return result;
}

// sub_140ccfbf0  name: BSAudioManager::StopSoundsForReference  // src: GUESS (confidence: medium) (walks moving-sound entries matching a ref handle from ctx, stops matched active sounds via sub_140cd)
// Walks the 24-byte entry table at a1+0xB0, resolves matching records via sub_140ce2570/sub_140cd5aa0, and releases refcounted locals.
long long BSAudioManager::StopSoundsForReference(Struct_140ccdc90* ctx /* src: GUESS (low) */) {
    SKD_FN(140ccfbf0);
    unsigned formId = 0;  // src: GUESS (medium)
    volatile long* curRef = 0;  // src: GUESS (medium)
    Struct_140ccfbf0_match* match = 0;  // src: GUESS (medium)
    long long filterFlags;  // src: GUESS (low)
    volatile long* refHandle;  // src: GUESS (low)
    Struct_140cccfc0_unk00* entry;  // src: GUESS (medium)
    u64 entryEnd;  // src: GUESS (medium)
    long long entriesBase;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)
    long long entriesNow;  // src: GUESS (medium)
    s64 entriesStop;  // src: GUESS (medium)
    volatile long* nextRef;  // src: GUESS (medium)
    NiRefObject* prevRef;  // src: GUESS (medium)
    long long activeBase;  // src: GUESS (medium)
    Struct_140ccfbf0_bucket* bucket;  // src: GUESS (medium)
    int flagBits;  // src: GUESS (medium)
    unsigned hashOut;  // src: GUESS (medium)
    RefHold ownedHold;  // src: GUESS (medium)
    RefHold iterHold;  // src: GUESS (medium)
    volatile long* ownedRef = 0;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium)

    filterFlags = (long long)ctx->payload;
    refHandle = *(volatile long**)&ctx->sharedPayload;
    if (refHandle) {
        _InterlockedIncrement(refHandle + 2);
        ownedRef = refHandle;
        ownedHold.p = refHandle;
        curRef = iterHold.p;
    }
    entry = 0;
    entryEnd = 0;
    entriesBase = (long long)this->movingSounds.entries;
    if (entriesBase) {
        entryEnd = entriesBase + 0x18ull * this->movingSounds.capacity;
        found = 0;
        entry = (Struct_140cccfc0_unk00*)this->movingSounds.entries;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (*(long long*)&((HashTableSlot*)entry)->next)
                found = 1;
            else
                entry = (Struct_140cccfc0_unk00*)((int*)entry + 6);
        } while (!found);
    }
    for (;;) {
        entriesNow = (long long)this->movingSounds.entries;
        entriesStop = entriesNow ? entriesNow + 0x18ull * this->movingSounds.capacity : 0;
        if ((long long)entry == entriesStop)
            break;
        if (entry) {
            formId = *(unsigned*)entry;
            nextRef = *(volatile long**)&entry->unk08;
            if (curRef != nextRef) {
                prevRef = (NiRefObject*)curRef;
                curRef = nextRef;
                if (nextRef)
                    _InterlockedIncrement(nextRef + 2);
                iterHold.p = nextRef;
                if (prevRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                        prevRef->DeleteThis();
                    curRef = iterHold.p;
                }
            }
        }
        if (curRef == ownedRef) {
            BSCRC32_CRC_4Bytes(&hashOut, formId);
            activeBase = (long long)this->activeSounds.entries;
            if (activeBase) {
                bucket = &((Struct_140ccfbf0_bucket*)activeBase)[(hashOut & (this->activeSounds.capacity - 1))];
                if (bucket->next != 0)  // retail 0x147: only the head bucket is tested for empty
                    for (;;) {
                        if (bucket->soundID == formId) {
                            match = bucket->match;
                            break;
                        }
                        bucket = bucket->next;
                        if ((long long)bucket == (long long)this->activeSounds.sentinel)
                            break;
                    }
            }
            if (match) {
                if (!(unsigned)filterFlags || (((unsigned)filterFlags & (unsigned int)match->flagBits)) != 0)
                    sub_140cd5aa0((void***)match);
                flagBits = match->flagBits;
                if ((flagBits & 0x3000) != 0)
                    match->flagBits = flagBits | 0x10;
            }
        }
        do
            entry = (Struct_140cccfc0_unk00*)((int*)entry + 6);
        while ((unsigned long long)entry < entryEnd && !*(long long*)&((HashTableSlot*)entry)->next);
    }
    if (curRef && _InterlockedExchangeAdd(curRef + 2, -1) == 1)
        ((NiRefObject*)iterHold.p)->DeleteThis();
    iterHold.p = 0;
    ret = (long long)ownedHold.p;
    ownedHold.p = 0;  // released exactly once below (retail 0x1d7); ~RefHold must not decrement it again
    if (ret && _InterlockedExchangeAdd((volatile long*)ret + 2, -1) == 1)
        return ((long long (*)(void*))(*(const NiRefObject_vtbl**)ret)->DeleteThis)((void*)ret);
    return ret;  // src: GUESS (low)
}

// sub_140ccff00  name: BSAudioManager::FreeMessage  // src: LE_MAP (?FreeMessage@BSAudioManager@@IAEXPAVBSSoundMessage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccff00: under alloc tag 0x2b, copy the cached 0x2c-byte record into a2 and hand it to the owner's
// sub_140cd50a0 while holding the global recursive lock at DAT_143273958 (owner id +0, count +4).
void BSAudioManager::FreeMessage(Struct_140ccdc90* record /* src: GUESS (medium) */) {
    SKD_FN(140ccff00);
    Struct_140ccdc90* recordPtr = record;  // src: GUESS (low)
    TagScope_140ccff00 tag;
    *(unsigned*)record = BSSoundMessage_NullMessageC;
    record->soundId = g_BSAudioManager_FreeMessage_int;
    record->tickCount = g_BSAudioManager_FreeMessage_int_2;
    *(unsigned long long*)&record->payload = g_BSAudioManager_FreeMessage_qword;
    BSSoundMessage_SetSPData(record, (void**)g_BSAudioManager_FreeMessage_data);
    record->payloadX = g_InitGlobalFloat3AndRegisterAtexit_float;
    record->payloadY = g_InitGlobalFloat3AndRegisterAtexit_float_2;
    record->payloadZ = g_InitGlobalFloat3AndRegisterAtexit_float_3;
    LockGuard_140ccff00 g(&MessageSpinLock);  // global recursive lock guarding the owner hand-off
    SoundMessageStack_Push((Struct_140cd50a0*)this->freeMessages, &recordPtr);
}

// sub_140cd00d0  name: BSAudioManager::StartAudioThread  // src: FO4_PDB (BSAudioManager::StartAudioThread, Diaphora partial match (Same MD Index and constants, ratio 0.795), agrees with candidate rank 1)
// sub_140cd00d0: LibAudioUpdate init/update; conditional ReleaseSemaphore on object at +0xF8.
int BSAudioManager::StartAudioThread() {
    SKD_FN(140cd00d0);
    BSAudioManagerThread* thread;  // src: GUESS (medium)  // ownerThread, type not in headers
    int status;  // src: GUESS (low)  // left unset when there is no owner thread
    thread = this->ownerThread;
    if (thread) {
        // first-time setup: thread not yet marked as initialised
        if ((int)thread->threadID == 0) {
            thread->Initialize(0x8000);
            thread = this->ownerThread;
            this->ownerThreadID = thread->threadID;
            EmptyFunction_e4240();
            EmptyFunction_e4280();
            BSThread_SetPriority((char*)this->ownerThread, 2);
            SetThreadName_aed40(this->ownerThread->threadID, str_LibAudioUpdate);
            thread = this->ownerThread;
        }
        // wake the owner thread only when its signal flag is set
        if (thread->suspended)
            return ReleaseSemaphore(thread->semaphore1, 1, nullptr);
    }
    return status;  // src: GUESS (low)
}

// sub_140cd0190  name: BSAudioManager::SendSyncMessageAndWait  // src: GUESS (confidence: medium) (releases owner-thread semaphore, composes message kind 2 via ComposeMessage, waits on thread handle,)
// sub_140cd0190: release semaphore if flagged, call sub_140ccd1a0, wait on handle, tail-call sub_140ce4190
long long BSAudioManager::SendSyncMessageAndWait() {
    SKD_FN(140cd0190);
    BSAudioManagerThread* thread;  // src: GUESS (medium)
    try {
        thread = this->ownerThread;
        if (thread) {
            // flag byte at +0x61 requests a semaphore release before the message is queued
            if (thread->suspended)
                ReleaseSemaphore(thread->semaphore1, 1, nullptr);
            NiAVObject* composed = 0;  // src: GUESS (low)
            // message kind 2 is queued through ComposeMessage, then the caller blocks on the thread handle
            this->ComposeMessage(2, 0, 0, 0, &composed, (int*)NiPoint3_ZERO);
            WaitForSingleObject(this->ownerThread->semaphore2, 0xFFFFFFFF);
            ((BSThread*)this->ownerThread)->Shutdown();
            return 0;
        }
    } catch (...) {
        throw;
    }
    return 0;
}

// sub_140cca2f0  name: BSAudioManager::DeleteSound  // src: FO4_PDB (?DeleteSound@BSAudioManager@@IEAAXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 3.3 above the next one)
// sub_140cca2f0: removes an entry from the global scatter table at DAT_143273930 and frees its node.
int BSAudioManager::DeleteSound(unsigned int key /* src: GUESS (low) */) {
    SKD_FN(140cca2f0);
    (void)((void*)this);
    RefPtr sp;
    TagScope_140cca2f0 tag1(0x2B);

    BSAudioManager* scatterTable = (BSAudioManager*)tManagerInstanceS;  // src: GUESS (medium)
    if (scatterTable) {
        unsigned hash1;  // src: GUESS (medium)
        ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash1, key);
        Bucket* buckets = (Bucket*)scatterTable->activeSounds.entries;  // src: GUESS (medium)
        if (buckets) {
            Bucket* bucket = &buckets[hash1 & (scatterTable->activeSounds.capacity - 1)];  // src: GUESS (medium)
            if (bucket->next) {
                Bucket* prevBucket = nullptr;  // src: GUESS (medium)
                Bucket* endSentinel = (Bucket*)scatterTable->activeSounds.sentinel;  // src: GUESS (medium)
                while (*(unsigned*)bucket != key) {
                    prevBucket = bucket;
                    bucket = bucket->next;
                    if (bucket == endSentinel)
                        return 1;
                }
                BSGameSound* entry = (BSGameSound*)bucket->b;  // src: GUESS (low)
                Bucket* nextBucket = bucket->next;  // src: GUESS (medium)
                if (nextBucket == endSentinel) {
                    if (prevBucket)
                        prevBucket->next = endSentinel;
                    bucket->next = nullptr;
                } else {
                    bucket->next = nullptr;
                    if (nextBucket) {
                        *bucket = *nextBucket;
                    } else {
                        bucket->a = 0;
                        bucket->b = 0;
                        bucket->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nextBucket->next = nullptr;
                }
                ++scatterTable->activeSounds.free;

                void (*callback)(void*, bool) = (void (*)(void*, bool))entry->destroyCallback;  // src: GUESS (medium)
                if (callback) {
                    bool flagBit = ((entry->flags >> 8) & 1) != 0;  // src: GUESS (low)
                    callback((void*)entry->destroyCallbackContext, flagBit);
                }

                int itemKey = entry->soundID;  // src: GUESS (medium)
                Struct_140cca2f0_mgr2* mgr2 = (Struct_140cca2f0_mgr2*)tManagerInstanceS;
                unsigned hash2;  // src: GUESS (medium)
                ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash2, (unsigned)itemKey);
                volatile long** outRef = (volatile long**)&sp.p;  // src: GUESS (low)
                if (((unsigned char (*)(void* a1, void* a2, unsigned int a3, void* a4, void* a5))BSTHashMap_RemoveAndGet_d10d0)(&mgr2->hashMap, mgr2->entries, hash2, &itemKey, &outRef)) {
                    {
                        RefPtr tmp(sp.p);
                        ((unsigned long (*)(void* p))QueueNiRefObjectForDeferredRelease)(&tmp.p);
                    }
                    sp.reset();
                }

                if ((entry->soundMessageList.head || entry->soundMessageList.tail) && !((unsigned char (*)(void* a))SoundMessageList_IsEmpty)(&entry->soundMessageList)) {
                    do {
                        Struct_140ccdc90* node = (Struct_140ccdc90*)((void* (*)(void* list))BSAudioMessageList_PopHead)(&entry->soundMessageList);  // src: GUESS (medium)
                        BSAudioManager_FreeMessage((BSAudioManager*)tManagerInstanceS, node);
                    } while (!((unsigned char (*)(void* a))SoundMessageList_IsEmpty)(&entry->soundMessageList));
                }

                {
                    TagScope_140cca2f0 tag2(0x2C);
                    BSXAudio2Audio* allocator = (BSXAudio2Audio*)(*(void**)&tPlatformInstanceS);  // src: GUESS (medium)
                    allocator->ReleaseGameSound(entry);
                }
            }
        }
    }
    return 1;
}

// sub_140ccbf20  name: BSAudioManager::SetFrequency  // src: FO4_PDB (?SetFrequency@BSAudioManager@@QEAAXIM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140ccbf20: forwards (self, 0xE, a2, (int)(a3*1000), 0, &local_null, &DAT_14331c458) to sub_140ccd1a0
void BSAudioManager::SetFrequency(int channel /* src: GUESS (low) */, float durationSec /* src: GUESS (medium) */) {
    SKD_FN(140ccbf20);
    try {
        NiAVObject* outPtr = 0;  // src: GUESS (low) out-param for ComposeMessage, starts null
        this->ComposeMessage(0xe, channel, durationSec * 1000.0f, nullptr, &outPtr, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccbf80  name: BSAudioManager::SetFrequencyVariance  // src: LE_MAP (?SetFrequencyVariance@BSAudioManager@@QAEXIE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccbf80: forwards to sub_140ccd1a0 with kind 0xF, a null p5, a local p6 slot, and the table p7.
void BSAudioManager::SetFrequencyVariance(int value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140ccbf80);
    NiAVObject* outSlot = 0;  // src: GUESS (medium) passed by address as the out-slot p6
    try {
        this->ComposeMessage(0xF, value, flag, 0, &outSlot, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccc6c0  name: BSAudioManager::SetCompletionCallback  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSAudioManager::SetCompletionCallback: sends the message 0x2b with a sound's number, a function and its data; BSSoundHandle::SetCompletionCallback passes its own on)
// Calls sub_140ccd1a0 (BSAudioManager::ComposeMessage) with kind 0x2B, a zeroed 2-slot local as p6 and &DAT_14331c458 as p7.
void BSAudioManager::SetCompletionCallback(int firstArg /* src: GUESS (low) */, void* payload__p, int secondArg /* src: GUESS (low) */) {
    SKD_FN(140ccc6c0);
    Opaque_140ccc6c0_payload* payload /* src: GUESS (low) */ = (Opaque_140ccc6c0_payload*)payload__p;
    char* callArgs[3];  // src: GUESS (low) -- zeroed scratch passed to ComposeMessage
    callArgs[1] = (char*)0xFFFFFFFFFFFFFFFEull;
    callArgs[0] = 0;
    this->ComposeMessage(0x2B, firstArg, secondArg, payload, (NiAVObject**)callArgs, (int*)NiPoint3_ZERO);
}

// sub_140ccc900  name: BSAudioManager::Seek  // src: LE_MAP (?Seek@BSAudioManager@@QAEXII@Z, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 6.9)
void BSAudioManager::Seek(int payloadA /* src: GUESS (low) */, int payloadB /* src: GUESS (low) */) {
    SKD_FN(140ccc900);
    NiAVObject* outMessage = 0;  // src: GUESS (medium) out-slot filled by ComposeMessage
    try {
        this->ComposeMessage(0x2d, payloadA, payloadB, 0, &outMessage, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccca00  name: BSAudioManager::SetAtListener  // src: LE_MAP (?SetAtListener@BSAudioManager@@QAEXI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 3.9)
// sub_140ccca00: forwards (self, 0x2E, a, b) to sub_140ccd1a0 with a zeroed char* out-slot and DAT_14331c458.
void BSAudioManager::SetAtListener(int a /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */) {
    SKD_FN(140ccca00);
    try {
        NiAVObject* outSlot = 0;  // src: GUESS (medium) out-param zeroed before the call
        this->ComposeMessage(0x2E, a, b, 0, &outSlot, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccf8c0  name: BSAudioManager::HandleRegisterMovingSound  // src: FO4_PDB (order: between 140ccd400 and 140cd00d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 949, here 563)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ccf8c0: registers/associates a refcounted object with an entry in scatter tables and updates its position/command list
void BSAudioManager::HandleRegisterMovingSound(Struct_140ccdc90* msg /* src: GUESS (medium) */) {
    SKD_FN(140ccf8c0);
    Struct_140ccf8c0_audio* audio /* src: GUESS (medium) */ = (Struct_140ccf8c0_audio*)this;
    BSAudioManager* const self_ = (BSAudioManager*)audio;
    BSAudioManager_HandleUnRegisterMovingSound(self_, msg->soundId);

    RefGuard heldRef;
    RefObj_140ccf8c0* ref = (RefObj_140ccf8c0*)msg->sharedPayload;  // src: GUESS (medium)
    if (ref) {
        _InterlockedIncrement(&ref->refCount);
        heldRef.p = ref;
    }

    unsigned int soundId = msg->soundId;  // src: GUESS (medium)
    unsigned int hash1;
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash1, soundId);

    char* table1 = (char*)self_->activeSounds.entries;
    if (table1) {
        unsigned int mask1 = self_->activeSounds.capacity - 1;
        Struct_140ccf8c0_entry1* entry1 = &((Struct_140ccf8c0_entry1*)table1)[(hash1 & mask1)];
        char* sentinel1 = (char*)self_->activeSounds.sentinel;
        for (bool done = (entry1->next == nullptr); !done; done = ((char*)entry1 == sentinel1)) {
            if (entry1->soundID == soundId) {
                BSGameSound* sound = (BSGameSound*)entry1->sound;  // src: GUESS (medium)
                Float3 pos;
                pos.x = ref->unkA0;
                pos.y = ref->unkA4;
                pos.z = ref->unkA8;
                if ((sound->flags & 0x900) == 0x900) {
                    sound->SetEmitterPositionImpl(&pos);
                } else {
                    unsigned int msgId = msg->soundId;  // src: GUESS (medium)
                    Struct_140ccdc90* node = (Struct_140ccdc90*)self_->AllocMessage(nullptr);
                    node->messageType = 0x13;
                    node->soundId = msgId;
                    node->tickCount = 0;
                    node->payload = 0;
                    node->sharedPayload = 0;
                    ((Struct_140ccf8c0_node*)node)->unk30 = 0;
                    ((Struct_140ccf8c0_node*)node)->unk38 = 0;
                    node->payloadX = pos.x;
                    node->payloadY = pos.y;
                    node->payloadZ = pos.z;
                    ((void (*)(void* list, void* node))AppendNodeToList_d4e30)(&sound->soundMessageList, node);
                }

                unsigned int hash2;
                ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash2, (unsigned long long)ref);
                char* table2 = (char*)self_->objectOutputOverrides.entries;
                if (table2) {
                    unsigned int mask2 = self_->objectOutputOverrides.capacity - 1;
                    Struct_140ccf8c0_entry2* entry2 = &((Struct_140ccf8c0_entry2*)table2)[(hash2 & mask2)];
                    char* sentinel2 = (char*)self_->objectOutputOverrides.sentinel;
                    for (bool done2 = (entry2->next == nullptr); !done2; done2 = ((char*)entry2 == sentinel2)) {
                        if ((RefObj_140ccf8c0*)entry2->followedObject == ref) {
                            sound->SetOutputModel((BSISoundOutputModel*)entry2->outputModel);
                            goto label_after_loops;
                        }
                        entry2 = (Struct_140ccf8c0_entry2*)entry2->next;
                    }
                }
                break;
            }
            entry1 = (Struct_140ccf8c0_entry1*)entry1->next;
        }
    }

label_after_loops:
    unsigned int key2 = msg->soundId;
    char dummyOut;
    BSTScatterTable_Insert_d1e60(
        &audio->movingSounds, &key2, &heldRef.p, &dummyOut);

    RefObj_140ccf8c0* cur = (RefObj_140ccf8c0*)msg->sharedPayload;
    if (cur) {
        RefGuard curRef(cur);
        ((unsigned long (*)(void* a1))QueueNiRefObjectForDeferredRelease)(&curRef.p);
    }

    RefObj_140ccf8c0* old = (RefObj_140ccf8c0*)msg->sharedPayload;
    if (old) {
        msg->sharedPayload = nullptr;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

// sub_140cd0ad0  name: BSAudioManager::ClearCache  // src: FO4_PDB (order: between 140cd00d0 and 140cd1030; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 339, here 360)
// sub_140cd0ad0: TLS-tagged spin-lock drain of intrusive list at a1+0xE8; restores TLS tag on exit.
unsigned long BSAudioManager::ClearCache() {
    SKD_FN(140cd0ad0);
    Struct_140cd0ad0_self* self /* src: GUESS (medium) */ = (Struct_140cd0ad0_self*)this;
    // Per-thread tag slot in TLS; saved old value is restored by TagScope_140cd0ad0 dtor.
    unsigned* threadTag = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (high)
    TagScope_140cd0ad0 tag(threadTag, 0x2C);  // src: GUESS (high)
    unsigned oldTag = tag.old;  // src: GUESS (high)
    unsigned savedTag = oldTag;  // src: GUESS (medium)

    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&(*(unsigned*)&CacheSpinLock), 0);

    char* listHead = (char*)self->audioCache;  // src: GUESS (medium)
    Struct_140cd0ad0_node* node = (Struct_140cd0ad0_node*)(listHead ? *(char**)listHead : nullptr);  // src: GUESS (medium)
    char* nextNode = nullptr;  // src: GUESS (medium)
    if ((char*)node != listHead) {
        do {
            BSGameSound* nodeData = (BSGameSound*)node->nodeData;  // src: GUESS (low)
            nextNode = (char*)node->nextNode;
            *(char**)(node->prevNode) = (char*)node->nextNode;
            node->nextNode->unk08 = (char*)node->prevNode;
            node->prevNode = nullptr;
            node->nextNode = nullptr;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(node, false);
            node = (Struct_140cd0ad0_node*)nextNode;
            BSXAudio2Audio* obj = (BSXAudio2Audio*)(*(void**)&tPlatformInstanceS);  // src: GUESS (low)
            obj->ReleaseGameSound(nodeData);
        } while (nextNode != (char*)self->audioCache);
    }

    self->currentCacheSize = 0;
    _mm_lfence();
    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high)
    if ((*(unsigned*)&CacheSpinLock) == threadId) {
        if ((*(long*)&g_BSAudioManager_int_5) == 1) {
            (*(unsigned*)&CacheSpinLock) = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&(*(long*)&g_BSAudioManager_int_5), 0, 1);
        } else {
            _InterlockedDecrement(&(*(long*)&g_BSAudioManager_int_5));
        }
        return savedTag;  // src: GUESS (low)
    }
    return threadId;  // src: GUESS (low)
}

// sub_14055a070  name: BSAudioManager::ApplyPendingPlatformSettings  // src: GUESS (confidence: medium) (one-shot flag gates two vcall-0x48 calls on the audio platform instance with two dword globals)
// sub_14055a070: if flag set, call sub_140cca610, then vcall slot 0x48 on sub_140cca620() with two dword globals, then clear flag.
// static
void BSAudioManager::ApplyPendingPlatformSettings() {
    SKD_FN(14055a070);
    if (g_BSAudioManager_flag) {
        BSAudioManager_GetSingleton_ca610();
        BSAudio* platform = (BSAudio*)BSAudioManager_QPlatformInstance();  // src: GUESS (medium) audio platform instance from BSAudioManager::QPlatformInstance
        platform->ReleaseMonitor(g_BSAudioManager_int);
        platform->ReleaseMonitor(g_BSAudioManager_int_2);
        g_BSAudioManager_flag = 0;  // one-shot flag: cleared after the platform calls
    }
}

// sub_140cca730  name: BSAudioManager::Shutdown  // src: GUESS (confidence: medium) (tears down the global lazy-init table, frees its nodes and components, clears the global pointer)
// Tears down the global lazy-init table: frees list/holder nodes, runs component dtors, frees the 0x190 block.
// static
void BSAudioManager::Shutdown_140cca730() {
    SKD_FN(140cca730);
    TagScope_140cca730 tag((int*)(*(char**)(__readgsqword(0x58) + (*(unsigned int*)&g_tls_index) * 8) + 0x768), 0x2b);
    ShutdownBSAudioCreator_Thunk();
    if ((*(void**)&tPlatformInstanceS)) {
        BSXAudio2Audio* obj = (BSXAudio2Audio*)(*(void**)&tPlatformInstanceS);  // src: GUESS (medium)
        ((void (*)(void*, int))(*(BSXAudio2Audio_vtbl**)(obj))->__vecDelDtor)(obj, 1);
    }
    (*(void**)&tPlatformInstanceS) = 0;
    BSAudioManager* table = (BSAudioManager*)(*(void**)&tManagerInstanceS);  // src: GUESS (medium)
    if (table) {
        void** listHolder = (void**)pFreeSoundInfos;  // src: GUESS (medium)
        if (listHolder) {
            char* node = (char*)*listHolder;  // src: GUESS (medium)
            if (node) {
                Struct_140cca730_head* head = (Struct_140cca730_head*)node;  // src: GUESS (medium)
                do {
                    // unlink the head node, then free it
                    *listHolder = head->listHolder;
                    rel(node, 0x28);
                    head = (Struct_140cca730_head*)*listHolder;
                    node = (char*)head;
                } while (head);
            }
            rel(listHolder, 8);
        }
        char** slot = (char**)&table->messageQueues[0];  // src: GUESS (medium)
        int count = 2;  // src: GUESS (medium)
        do {
            Opaque_140cca730_child* child = (Opaque_140cca730_child*)*slot;  // src: GUESS (medium)
            if (child) {
                ((void (*)(void* list))BSGameSound_ReleaseNodeList)(child);
                rel(child, 0x10);
            }
            ++slot;
            --count;
        } while (count);
        Struct_140cd50a0* poolA = (Struct_140cd50a0*)table->freeMessages;  // src: GUESS (low)
        if (poolA) {
            SoundMessageStack_Clear(poolA);
            rel(poolA, 0x18);
        }
        Struct_140cd50a0* poolB = (Struct_140cd50a0*)table->processedMessages;  // src: GUESS (low)
        if (poolB) {
            SoundMessageStack_Clear(poolB);
            rel(poolB, 0x18);
        }
        BSFixedString_Release(&table->initSettings.missingAssetSoundFile.data);
        BSFixedString_Release(&table->initSettings);
        ClearCircularList_d2320(&table->audioCache);
        HashMapTable_Clear((char*)SCATTER_BODY(&table->objectOutputOverrides));
        BSTHashMap_Clear((char*)SCATTER_BODY(&table->movingSounds), (void*)EmptyFunction_d34f0, true);
        BSTHashMap_Clear_d24e0((char*)SCATTER_BODY(&table->stateMap));
        BSTHashMap_Clear_d2420((char*)SCATTER_BODY(&table->activeSounds));
        rel(table, 0x190);
    }
    (*(void**)&tManagerInstanceS) = 0;
}

// sub_140cd3540  name: BSAudioManager::GetSingleton  // src: GUESS (confidence: medium) (guarded lazy init of a static block, zeroes 0xe0 bytes, registers atexit destructor, returns the ins)
// sub_140cd3540: thread-safe lazy-init getter for static block at 0x1432739d0; returns its address.
// static
void* BSAudioManager::GetSingleton() {
    SKD_FN(140cd3540);
    if (BSXAudio2Audio_InitSDM_guard <= *(int*)((char*)((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x2a08))
        return g_BSAudioManager_GetSingleton_d3540_data;
    crt_Init_thread_header(&BSXAudio2Audio_InitSDM_guard);
    if (BSXAudio2Audio_InitSDM_guard != -1)
        return g_BSAudioManager_GetSingleton_d3540_data;
    crt_memset((char*)&((Struct_140cd3540_DAT_1432739d0*)g_BSAudioManager_GetSingleton_d3540_data)->unk08[0], 0, 0xe0);
    *(long long*)((Struct_140cd3540_DAT_1432739d0*)g_BSAudioManager_GetSingleton_d3540_data)->unk0C = 0;
    ((Struct_140cd3540_DAT_1432739d0*)g_BSAudioManager_GetSingleton_d3540_data)->unk14 = 0;
    ((Struct_140cd3540_DAT_1432739d0*)g_BSAudioManager_GetSingleton_d3540_data)->unk18 = BSXAudio2Audio_InitSDM_static_data;
    ((Struct_140cd3540_DAT_1432739d0*)g_BSAudioManager_GetSingleton_d3540_data)->unkE0 = 0;
    crt_atexit(BSAudio_ClearEntryArray_On);
    crt_Init_thread_footer(&BSXAudio2Audio_InitSDM_guard);
    return g_BSAudioManager_GetSingleton_d3540_data;
}
