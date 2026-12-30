// MenuTopicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopicManager.h
#include "array_element.h"
#include "slot_call.h"
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/Struct_1405ee910.h"
#include "types/DialogueItem.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/Struct_1405ef4c0.h"
#include "types/Struct_1405eec80.h"
#include "types/Struct_1405f1110.h"
#include "types/Struct_1405efe90.h"
#include "types/DialogueQueueNode.h"
#include "types/Struct_1405ee6d0.h"
#include "types/TESTopicKeyEntry.h"
#include "types/DialogueResponseNode.h"
#include "types/DialogueSpeakerRecord.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/DialogueResponseEntry.h"
#include "types/BGSDialogueBranch.h"
#include "types/MenuOpenCloseEvent.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/MenuTopicManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "bs_simple_list.h"
#include "types/AIProcess.h"

namespace {
// Struct_RefGuard_1405f0820_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1405f0820_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_1405f0a50_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1405f0a50_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_MenuTopicManager_rootTopicInfo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MenuTopicManager_rootTopicInfo {
    unsigned char _pad_0[0x3D];
    signed char unk3D;  // 3D
};
}

namespace {
// Struct_1405f04b0_refHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405f04b0_refHandle {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405f1560_nn: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1405f1560_nn {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1405f1110_handleRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f1110_handleRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f1110_handleRef) == 0x30, "Struct_1405f1110_handleRef layout");
}

namespace {
// Struct_1405ee8e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ee8e0_self {
    unsigned char _pad_0[0xAB];
    unsigned char unkAB[0x5];  // AB  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ee8e0_self) == 0xB0, "Struct_1405ee8e0_self layout");
}

namespace {
// Struct_1405ee360_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ee360_self_2 {
    unsigned char _pad_0[0xB7];
    unsigned char packedFlags[0x1];  // B7  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405ee360_self_2) == 0xB8, "Struct_1405ee360_self_2 layout");
}

namespace {
// Struct_1405ee850_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ee850_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ee850_unk20) == 0x10, "Struct_1405ee850_unk20 layout");
}

namespace {
// Struct_1405ee910_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ee910_handle {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Character)
};
static_assert(sizeof(Struct_1405ee910_handle) == 0x78, "Struct_1405ee910_handle layout");
}

namespace {
// Struct_1405eee10_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405eee10_sub {
    unsigned char _pad_0[0x32];
    unsigned short index;  // 32  src: GUESS (low)
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1405eee10_sub) == 0x40, "Struct_1405eee10_sub layout");
}

namespace {
// Struct_1405eee10_item_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405eee10_item_2 {
    unsigned char _pad_0[0x50];
    Struct_1405eee10_sub* topic;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405eee10_item_2) == 0x58, "Struct_1405eee10_item_2 layout");
}

namespace {
// Struct_1405f0a50_foundObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f0a50_foundObj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f0a50_foundObj) == 0x1B, "Struct_1405f0a50_foundObj layout");
}

namespace {
// Struct_1405f1110_validRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f1110_validRef {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1405f1110_validRef) == 0x100, "Struct_1405f1110_validRef layout");
}

namespace {
// Struct_1405f1560_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f1560_key {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f1560_key) == 0x1B, "Struct_1405f1560_key layout");
}

namespace {
// Struct_1405ee360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ee360_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char criticalSection[0x40];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuTopicManager)
    unsigned char blockingBranches[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuTopicManager)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned char topLevelBranches[0x10];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuTopicManager)
    unsigned char unkA8[0x8];           // A8  src: SHAPE (embedded object: address only)
    unsigned int isGreetingPlayer;                 // B0  src: GUESS (low) (field of MenuTopicManager)
    unsigned char _pad_B4[0xC];
    unsigned char topics[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuTopicManager)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ee360_self) == 0xD8, "Struct_1405ee360_self layout");
}

namespace {
// Struct_1405f04b0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f04b0_ret {
    unsigned char _pad_0[0x4A];
    bool matchFlag;  // 4A  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f04b0_ret) == 0x4B, "Struct_1405f04b0_ret layout");
}

// Opaque_1405eee10_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405eee10_context;

// Opaque_1405f1560_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f1560_extra;

// Opaque_1405eee10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405eee10_arg;

// Opaque_1405efe90_v20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405efe90_v20;

// Opaque_1405f1560_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f1560_mem;

namespace {
// Struct_1405ee850_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ee850_outObj {
    unsigned char _pad_0[0x20];
    Struct_1405ee850_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ee850_outObj) == 0x30, "Struct_1405ee850_outObj layout");
}

namespace {
// Struct_1405eee10_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eee10_item {
    unsigned char _pad_0[0x50];
    Struct_1405eee10_sub* topic;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405eee10_item) == 0x58, "Struct_1405eee10_item layout");
}

namespace {
// Struct_1405efe90_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405efe90_v23 {
    unsigned char _pad_0[0x32];
    unsigned short unk32;  // 32
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405efe90_v23) == 0x38, "Struct_1405efe90_v23 layout");
}

namespace {
// Struct_1405efe90_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405efe90_v27 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405efe90_v27) == 0x8, "Struct_1405efe90_v27 layout");
}

namespace {
// Struct_1405f04b0_altObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f04b0_altObj {
    unsigned char _pad_0[0x30];
    void* topic;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f04b0_altObj) == 0x38, "Struct_1405f04b0_altObj layout");
}
// Opaque_1405f2830_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f2830_arg;

namespace {
// Struct_1405f04b0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f04b0_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    Struct_1405ee850_unk20* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f04b0_refObj) == 0x28, "Struct_1405f04b0_refObj layout");
}

namespace {
// Struct_1405f1560_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f1560_head {
    unsigned long long item;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f1560_head) == 0x10, "Struct_1405f1560_head layout");
}

namespace {
// Struct_1405f04b0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f04b0_bucket {
    long long key;                    // 00  src: GUESS (medium)
    long long matchKey;                    // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f04b0_bucket) == 0x18, "Struct_1405f04b0_bucket layout");
}

namespace {
// Struct_1405f04b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f04b0_entry {
    Struct_1405f04b0_entry* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char hasRootTopicInfo;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x1F];
    long long rootTopicInfo;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    char unk48;  // 48
    unsigned char _pad_49[0x7];
    long long extraData;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f04b0_entry) == 0x58, "Struct_1405f04b0_entry layout");
}
extern "C" char* BSTArrayBase_ctor(char* subObj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* subObj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(char* controls /* src: GUESS (low) */, char* handler /* src: GUESS (low) */);  // 1403ccde0
extern "C" char DAT_1418fea40[];
extern "C" char DAT_1418fea58[];
extern "C" char* DAT_1431df408;
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_14219e5c0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1402e6e50.h"
#include "types/Struct_1403ef3c0_DAT_14209ce58_el.h"
struct PlayerCharacter;
struct Struct_14017be10;
namespace {
struct TagScope {
    unsigned* p;
    unsigned v;
    TagScope() : p(&core1_tlsAllocTag) {
        v = *p;
        *p = 0x75;
    }
    ~TagScope() { *p = v; }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void MenuTopicManager_SpeakerShutMenu(char* self, char* target, bool closeMenu);  // 1405f0ad0
namespace {
typedef void (*VisitFn1)(long long, long long);
typedef void (*VisitFn2)(void*, void*);
}
extern "C" void* sub_14016e0c0(void* self);
extern "C" void sub_1405eec80(char* self, long long* l, bool flag);
extern "C" long long* BSSimpleList_MenuTopic_DeletingDtor(void* self, unsigned flags);  // 1405f2390
extern "C" char* MenuTopic_DeletingDtor(char* self, unsigned flags);  // 1405f2420
extern "C" void freeList_f2780(long long* list, void (*callback)(long long, long long), s64 context);  // 1405f2780
extern "C" void BSSimpleList_Clear_f2830(char* self, void (*cb)(void*, void*), Opaque_1405f2830_arg* arg);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" volatile unsigned DAT_143211af0;
extern "C" volatile long DAT_143211af4;
extern "C" char DAT_143211af9;
namespace {
struct TagScope_1405ee910 {
    unsigned old;
    explicit TagScope_1405ee910(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1405ee910() { core1_tlsAllocTag = old; }
};
struct CsGuard {
    CRITICAL_SECTION* cs;
    explicit CsGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CsGuard() {
        if (cs)
            LeaveCriticalSection(cs);
    }
};
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p) {
            char* r = p + 0x20;
            if (((unsigned)_InterlockedDecrement((volatile long*)&((NiRefObject*)r)->_refCount) & 0x3ff) == 0)
                ((NiRefObject*)r)->DeleteThis();
        }
    }
};
struct SpinGuard {
    volatile unsigned* owner;
    SpinGuard() : owner(&g_MenuTopicManager_data) {
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_MenuTopicManager_data == tid) {
            _InterlockedIncrement(&g_MenuTopicManager_int);
        } else {
            unsigned n = 0;
            if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0)) {
                again:
                    ++n;
                    for (DWORD i = 0;; i = 1) {
                        Sleep(i);
                        if (!_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0))
                            break;
                        if (n < 0x2710)
                            goto again;
                    }
                }
                _mm_lfence();
            }
            g_MenuTopicManager_data = tid;
            _mm_sfence();
        }
    }
    ~SpinGuard() {
        _mm_lfence();
        if (g_MenuTopicManager_data == GetCurrentThreadId()) {
            if (g_MenuTopicManager_int == 1) {
                g_MenuTopicManager_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_MenuTopicManager_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_MenuTopicManager_int);
            }
        }
    }
};
}
extern "C" long long sub_1405f18b0(void* a1p, void* a2p);
extern "C" void BSSimpleList_Sort(void* list, void* cmp);  // 1405f28e0
extern "C" int MenuTopicManager_SortDialogueByPriority(void* a, void* b);  // 1405ef490
extern "C" unsigned int DAT_14209ce58[];
namespace {

struct TagScope_1405eee10 {
    unsigned old;
    __forceinline TagScope_1405eee10(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1405eee10() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void DecRef(char* p) {
    if (p) {
        char* ref = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        DecRef(p);
    }
};

struct Visitor {
    char* p;
    uint64_t unk8;
    bool flag;
    void* arg3;

    __forceinline Visitor(char* actor, bool f, void* a3)
        : p(nullptr), unk8(0), flag(f), arg3(a3) {
        if (actor) {
            _InterlockedIncrement((volatile long*)(actor + 0x28));
        }
        p = actor;
    }
    __forceinline ~Visitor() {
        DecRef(p);
    }
};

struct SpinLock {
    volatile unsigned int* lock;
    __forceinline SpinLock(volatile unsigned int* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if ((g_MenuTopicManager_data) == tid) {
            _InterlockedIncrement(&g_MenuTopicManager_int);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0) != 0) {
                    DWORD sleepTime = 0;
                    for (;;) {
                        ++spins;
                        for (;;) {
                            Sleep(sleepTime);
                            if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0) == 0)
                                goto locked;
                            if (spins < 0x2710)
                                break;
                            sleepTime = 1;
                        }
                    }
                }
            locked:
                _mm_lfence();
            }
            g_MenuTopicManager_data = tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLock() {
        _mm_lfence();
        if ((g_MenuTopicManager_data) == GetCurrentThreadId()) {
            if (g_MenuTopicManager_int == 1) {
                g_MenuTopicManager_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_MenuTopicManager_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_MenuTopicManager_int);
            }
        }
    }
};

struct ListNode {
    char* item;
    ListNode* next;
};

}
extern "C" long long TESObjectREFR_AdvanceDialogueMenu();  // 1402e0620
extern "C" long long TESTopicInfo_RunResult(TESTopicInfo* handlerObj /* src: GUESS (medium) */, int notifyKind /* src: GUESS (low) */, void* idPtr /* src: GUESS (low) */, char notifyFlag /* src: GUESS (low) */);  // 1403f2bb0
extern "C" void TESObjectREFR_SetSayToTopicInfo(char* self, void* extraData);  // 140300c30
extern "C" void TESObjectREFR_SetSayToTopic(char* self, void* a2);  // 140300c60
extern "C" void* TESTopic_CreateDialogueItem(TESTopic* self, void* apSpeaker, void* apTarget, void* p4, void* apPreviousTopic, void* apConversationList);  // 1403ef230
extern "C" DialogueResponseEntry* MenuTopic_ctor(DialogueResponseEntry* record, TESQuest* sourceStream, TESTopic* topic, TESTopicInfo* animRef, char* parentRec, char flagOnly);  // 1405ed830
extern "C" void MenuTopicManager_ProcessCurrentTopic(MenuTopicManager* self, char skipOwner, char forceFlag);  // 1405efb90
extern "C" long long MenuTopicManager_LoadNextTopicList(MenuTopicManager* self);  // 1405f04b0
extern "C" void MenuTopicManager_SkipText(char* self);  // 1405f0820
extern "C" void DialogueMenuUtils_ShowDialogueTopicList(char flag);  // 14098e4e0
extern "C" void SendDialogueMenuUpdate();  // 14098e5a0
extern "C" char DAT_143211afa;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
namespace {

struct RefGuard_1405efe90 {
    char* p;
    __forceinline RefGuard_1405efe90() : p(nullptr) {}
    __forceinline ~RefGuard_1405efe90() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct CSGuard {
    LPCRITICAL_SECTION cs;
    __forceinline CSGuard(LPCRITICAL_SECTION c) : cs(c) {
        EnterCriticalSection(c);
    }
    __forceinline ~CSGuard() {
        LeaveCriticalSection(cs);
    }
};

struct Alloc58 {
    char pad[0x58];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Alloc58(char* a2, char* a3, char* a4, char* a5, char a6) {
        MenuTopic_ctor((DialogueResponseEntry*)this, (TESQuest*)a2, (TESTopic*)a3, (TESTopicInfo*)a4, a5, a6);
    }
};

struct ListNode_1405efe90 {
    char* item;
    ListNode_1405efe90* next;
};

}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* sub_1403f4a40(void* p);
extern "C" void* MenuTopicManager_CreateMenuTopic(MenuTopicManager* self, TESTopic* topic, Opaque_1405f1560_extra* extra, char tailFlag);
extern "C" char DAT_143211af8;
extern "C" long long DAT_14209df30;
extern "C" int DAT_14209df14;
extern "C" char DAT_14209df20[];
extern "C" void* ExtraDataList_GetExtraDataByType(char* self);  // 1401692e0
extern "C" bool Actor_IsTalking(char* self);  // 1406754b0
extern "C" void MenuTopicManager_AdvanceCurrentResponse(char* self, int flag);  // 1405efdf0
namespace {
// Drops the refcount taken on the resolved reference when the scope exits.
struct RefGuard_1405f0820 {
    char* p;
    ~RefGuard_1405f0820() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1405f0820_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefGuard_1405f0820_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
struct RefGuard_1405f0a50 {
    char* p;  // src: GUESS (low) (lookup result whose refcount is released)
    ~RefGuard_1405f0a50() {
        if (p) {
            if ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1405f0a50_p*)p)->unk28[0], -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_1405f0820_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" float AIProcess_GetGreetingTimer(char* p);  // 1406f6fa0
extern "C" void* TESTopic_GetBestTopicInfo(TESTopic* self, char* flag, long long h, long long g, char z, void* forTopic, long long z2);  // 1403ef3c0
namespace {
struct Ref {
    char* p;
    Ref(long long q) : p((char*)q) {}
    ~Ref() {
        if (p) {
            char* s = (char*)&((Struct_RefGuard_1405f0820_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
inline void* allocBytes(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
}
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void MenuTopicManager_ClearData(void* p);  // 1405ee910
extern "C" void BSTEventSource_UnregisterSink(void* list, void* node);  // 1403cd9e0
extern "C" void BSSimpleList_dtor_f2130(void* p);  // 1405f2130
extern "C" char DAT_1417f3e58[];
extern "C" char DAT_14185ec08[];
extern "C" char vtbl_1418fea40[];
extern "C" char vtbl_1418fea58[];
extern "C" char vtbl_1417f3e58[];
extern "C" char vtbl_14185ec08[];
namespace {
struct BaseGuard {
    char* self;
    // Re-installs the base vtables on scope exit so the base dtor sees a consistent object.
    __forceinline ~BaseGuard() {
        *(void**)(self + 8) = vtbl_1417f3e58;
        *(void**)self = vtbl_14185ec08;
    }
};

// Frees the block at +0 if present, then tears down the container header.
__forceinline void DestroyArray(char* block /* src: GUESS (medium) */) {
    if (*(void**)block) {
        BSTArrayHeapAllocator_Deallocate((void**)block);
        *(unsigned*)(block + 0x10) = 0;
    }
    BSTArrayBase_dtor_e0ca0(block + 0x10);
    BSTArrayHeapAllocator_dtor(block);
}
}
namespace {
// Struct_1405f0250_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f0250_entry {
    unsigned char _pad_0[0x1C];
    unsigned char entries[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f0250_entry) == 0x20, "Struct_1405f0250_entry layout");
}
struct BGSStoryTeller;
namespace {
// Struct_1405f0250_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f0250_candidate {
    unsigned char _pad_0[0x20];
    unsigned int flags;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    long long handler;                    // 30  src: GUESS (low)
    int kind;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405f0250_candidate) == 0x40, "Struct_1405f0250_candidate layout");
}
namespace {
// Struct_1405f0250_formList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f0250_formList {
    unsigned char _pad_0[0x58];
    void* forms;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1405f0250_formList) == 0x70, "Struct_1405f0250_formList layout");
}
extern "C" BGSStoryTeller* DAT_1421a36e8;
struct DialogueItem;
struct TESTopicInfo;
// 14017ebe0
struct TESObjectREFR;
struct TESTopic;
namespace {
struct RefGuard_1405ee6d0 {
    char* p;
    __forceinline RefGuard_1405ee6d0(char* q) : p(q) {}
    __forceinline ~RefGuard_1405ee6d0() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1405f0730_runObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f0730_runObj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f0730_runObj) == 0x1B, "Struct_1405f0730_runObj layout");
}
extern "C" void MenuTopicManager_AdvanceDialogue(MenuTopicManager* self /* src: GUESS (medium) */);  // 1405efe90
extern "C" void DebugLog_Printf(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1401b5300
extern "C" char DAT_1418fea70[];
namespace {
struct Rel {
    char* p;  // src: GUESS (low) refcounted object to release
    __forceinline ~Rel() {
        if (p) {
            const NiRefObject_vtbl* vt = *(const NiRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p);  // src: GUESS (low) vtable of the held object
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))vt->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
struct UserEvents;
namespace {
// Struct_1405f0ad0_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f0ad0_actor {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xE4];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_1405f0ad0_actor) == 0x100, "Struct_1405f0ad0_actor layout");
}
extern "C" UserEvents* DAT_1432048d0;
extern "C" void TESObjectREFR_Speak(void* a, void* b);  // 1402e0990
extern "C" TESTopicInfo* BGSStoryTeller_GetRunningQuestTopicInfo(long long self, unsigned int param_2, unsigned int param_3, long long param_4, long long param_5, unsigned long long param_6, unsigned long long param_7);  // 14053bdd0
extern "C" void* BSTScatterTable_FindValue(unsigned long long key);  // 1405f2690
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void sub_14067e0a0(char* a);
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" void* AIProcess_GetSandboxLocation(AIProcess* a);  // 1406f2210
extern "C" void AIProcess_CreateFollownoEscort(AIProcess* process, Actor* a2, bool a3, bool a4);  // 1406f3370
extern "C" void AIProcess_SetHigh_TalkingToPC(char* a, bool b);  // 1406f51a0
extern "C" void AIProcess_SetProcedureEvalTimer(char* a, float b);  // 1406f5ea0
extern "C" long long* AIProcess_ClearCurrentDataforProcess(long long param_1, Actor* param_2);  // 140726820
extern "C" void DialogueMenuUtils_CloseMenu();  // 14098e450
// 1401b5300
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr(unsigned* h) : p(0) { ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(h, &p); }
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
template <int off>
static __forceinline void* VC(void* o) {
    return (*(void* (**)(void*))(*(char**)o + off))(o);
}
}
namespace {
struct Node {
    char pad[0x50];
    void* val;
};

struct ListItem {
    Node* item;
    ListItem* next;
};

struct TempPtr {
    void** p;
    __forceinline TempPtr(void** x) : p(x) {}
    __forceinline ~TempPtr() {}
};

struct Obj {
    char pad0[0x20];
    ListItem m_list;
    char pad1[0x90];
    void** m_data;
    void* pad2;
    uint32_t m_size;

    __forceinline void** rbegin() {
        return m_size ? &m_data[m_size - 1] : nullptr;
    }
    __forceinline TempPtr rend() {
        return TempPtr(m_size ? m_data - 1 : nullptr);
    }
};
}
namespace {
struct Struct_1405ee620_desc;
}
namespace {
// Struct_1405ee620_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ee620_desc {
    unsigned char _pad_0[0x32];
    unsigned short index;  // 32  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405ee620_desc) == 0x38, "Struct_1405ee620_desc layout");
}
namespace {
// Struct_1405ee620_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ee620_item {
    unsigned char _pad_0[0x50];
    Struct_1405ee620_desc* description;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ee620_item) == 0x58, "Struct_1405ee620_item layout");
}
namespace {
struct TableEntry {
    uint32_t state;
    char pad[0x24];
};

struct Node_1405ee620 {
    void* item;
    Node_1405ee620* next;
};
}
namespace {
struct InnerItem {
    char pad00[0x28];
    void* target;
};

struct InnerNode {
    InnerItem* item;
    InnerNode* next;
};

struct OuterNode {
    InnerNode* list;
    OuterNode* next;
};

struct SlotSub {
    char pad00[0x40];
    void* target;
};

struct SlotWrapper {
    char pad00[0x20];
    SlotSub* sub;
};

struct Owner {
    char pad00[0x20];
    OuterNode outerList;
    SlotWrapper* slot30;
    char pad38[0x38];
    SlotWrapper* slot70;
    SlotWrapper* slot78;
};
}

// sub_1405ee360  name: MenuTopicManager::MenuTopicManager  // src: COMMUNITY (CrashLogger; the code agrees: installs MenuTopicManager vtables and initializes members)
MenuTopicManager* MenuTopicManager::ctor() {
    SKD_FN(1405ee360);
    Struct_1405ee360_self* self /* src: GUESS (high) */ = (Struct_1405ee360_self*)this;
    MenuTopicManager_pInstance = (&self->unk10) ? (char*)self : 0;
    self->vtbl = MenuTopicManager_vftable;
    *(void**)&this->unk08 = MenuTopicManager_vftable_BSTEventSink;
    this->selectedResponseNode = 0;
    this->dialogueList = nullptr;
    this->nextDialogueQueueNode = nullptr;
    this->rootTopicInfo = nullptr;
    this->lastSelectedDialogue = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
    this->speaker = BSUntypedPointerHandle_16_10_hNull;
    this->lastSpeaker = BSUntypedPointerHandle_16_10_hNull;
    this->currentTopicInfo = nullptr;
    this->lastTopicInfo = nullptr;
    BSTArrayHeapAllocator_ctor((char*)&self->blockingBranches);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&self->unk90);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)&self->topLevelBranches);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&self->unkA8);  // src: GUESS (low)
    self->isGreetingPlayer = 0;
    *(unsigned char*)&this->rumorTopicAdded = 0;
    *(unsigned int*)((Struct_1405ee360_self_2*)self)->packedFlags = 0x1000000;
    *(unsigned char*)&this->isStoppingDialogue = 0;
    BSTArrayHeapAllocator_ctor((char*)&self->topics);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&self->unkD0);  // src: GUESS (low)
    {
        TagScope scope;  // src: GUESS (medium) (RAII tag set/restore around the call)
        // MenuControls::UnregisterHandler, tagged with the thread-local alloc tag
        BSTEventSource_MenuOpenCloseEvent_RegisterSink((char*)&((UI*)UI_pInstance)->sinks, (char*)self);  // src: GUESS (low)
    }
    return (MenuTopicManager*)self;  // src: GUESS (low)
}

// sub_1405ee850  name: MenuTopicManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@MenuTopicManager@@UAE?AW4NotifyControl@BSEvent@@ABVMenuOpenCloseEvent@@PAV?$BSTEventSource@VMenuOpenCloseEvent@@@@@Z, matched by vtable slot 0x1 of MenuTopicManager)
// sub_1405ee850: guarded lookup into a1+0x68, set flags, release refcounted object if returned non-null.
long long MenuTopicManager::ProcessEvent(MenuOpenCloseEvent* request /* src: GUESS (low) */) {
    SKD_FN(1405ee850);
    try {
        if (*(char**)request == g_pInterfaceStrings->dialogueMenu.data && !*((char*)&request->opening)) {
            Struct_1405ee850_outObj* outObj = 0;  // src: GUESS (medium) out param of lookup
            // resolve the speaker handle at +0x68 (BSPointerHandle::GetAndInvalidate)
            BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&outObj);
            Struct_1405ee850_outObj* refObj = outObj;  // src: GUESS (medium) refcounted result
            if (outObj)
                this->shutMenu = true;
            this->isStoppingDialogue = false;
            if (refObj) {
                // drop the reference taken by the lookup; release when the count hits zero
                long oldRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);  // src: GUESS (medium) value before decrement
                if (((oldRefCount - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
    return 0;
}

// sub_1405ee8e0  name: MenuTopicManager::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// sub_1405ee8e0: if (!a1->byte[0xAB] && !*a2) sub_1405f0ad0(a1-8, 0, true); return 0;
int MenuTopicManager::ProcessEvent(int* event /* src: GUESS (medium) */, long long eventSource /* src: GUESS (low) */) {
    SKD_FN(1405ee8e0);
    Struct_1405ee8e0_self* self /* src: GUESS (medium) */ = (Struct_1405ee8e0_self*)this;
    // Close the menu only when the owner flag at +0xAB is clear and the event flag is zero.
    if (!*(char*)&self->unkAB && !*event) {
        MenuTopicManager_SpeakerShutMenu((char*)self - 8, 0, true);
    }
    return 0;
}

// sub_1405ee910  name: MenuTopicManager::ClearData  // src: LE_MAP (?ClearData@MenuTopicManager@@AAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.3 above the next one)
// sub_1405ee910: resets an AI "pending package" queue object: under its critical section (self+0x40) and a
// TLS alloc-tag scope (0x75), resolves the owning handle (self+0x68), clears the two pending arrays under a
// global recursive spin lock (owner-thread id DAT_143211af0 / count DAT_143211af4), clears the state flags,
// then drains the node queue at self+0x20/+0x28 (each node holds a singly linked child chain which is freed
// node by node) and finally the per-instance object at self+0x38.
void MenuTopicManager::ClearData() {
    SKD_FN(1405ee910);
    CsGuard cs((CRITICAL_SECTION*)&this->criticalSection);
    TagScope_1405ee910 tag(0x75);
    HandleRef href;
    href.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&href.p);
    Character* handle = (Character*)href.p;  // src: GUESS (medium) resolved owner handle [retyped handle -> Character: GUESS (confidence: medium), read off the code]

    bool resetOwner = false;
    if (*(unsigned char*)&this->isGreetingPlayer) {
        if (!handle) {
            resetOwner = true;
        } else {
            handle->SetExclusiveBranch(nullptr);
        }
    }
    if (!resetOwner) {
        if (!handle) {
            resetOwner = true;
        } else {
            char* ownerCheck = (handle->formType == 0x3e) ? (char*)handle : 0;  // src: GUESS (low)
            if (ownerCheck || !sub_14016e0c0(((Struct_1405ee910_handle*)handle)->extraList))
                resetOwner = true;
        }
    }
    if (resetOwner)
        this->speaker = (BSUntypedPointerHandle_16_10_hNull);

    {
        SpinGuard lock;
        if (this->blockingBranches.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->blockingBranches);
            this->blockingBranches.size = 0;
        }
        if (this->topLevelBranches.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->topLevelBranches);
            this->topLevelBranches.size = 0;
        }
    }
    *(unsigned char*)&this->isGreetingPlayer = 0;
    *(long long*)&this->forceGoodbye = 0;
    this->currentTopicInfo = nullptr;
    g_MenuTopicManager_flag_2 = 0;

    for (;;) {
        DialogueQueueNode* node = this->nextDialogueQueueNode;  // src: GUESS (medium) queue node
        if (!node && !this->dialogueList)
            break;
        Struct_1405ee6d0* chain = (Struct_1405ee6d0*)this->dialogueList;  // src: GUESS (medium) node being freed
        Struct_1405ee910* nextHead;  // src: GUESS (low)
        if (node) {
            *(long long*)&this->nextDialogueQueueNode = node->item;
            *(long long*)&this->dialogueList = node->next;
            node->item = 0;
            freeList_f2780((long long*)node, 0, 0);
            operator_delete_sized(node, 0x10);
            nextHead = (Struct_1405ee910*)*(long long*)&this->dialogueList;
        } else {
            this->dialogueList = nullptr;
            nextHead = 0;
        }
        ::sub_1405eec80((char*)this, (long long*)chain, !this->nextDialogueQueueNode && !nextHead);
        DialogueQueueNode* child = (DialogueQueueNode*)chain->next;  // src: GUESS (medium) child chain cursor
        while (child) {
            long long* next = (long long*)child->item;  // src: GUESS (medium) next child
            child->item = 0;
            long long* cur = (long long*)chain->next;  // src: GUESS (medium) current child
            if (cur) {
                BSSimpleList_Clear_f2830((char*)cur, 0, 0);
                operator_delete_sized(cur, 0x10);
            }
            *(long long*)&chain->next = (long long)next;
            child = (DialogueQueueNode*)next;
        }
        chain->menuTopic = 0;
        child = (DialogueQueueNode*)chain->next;
        while (child) {
            long long* next = (long long*)child->item;  // src: GUESS (medium) next child
            child->item = 0;
            long long* cur = (long long*)chain->next;  // src: GUESS (medium) current child
            if (cur)
                BSSimpleList_MenuTopic_DeletingDtor(cur, 1);
            *(long long*)&chain->next = (long long)next;
            child = (DialogueQueueNode*)next;
        }
        chain->menuTopic = 0;
        operator_delete_sized(chain, 0x10);
    }
    this->rootTopicInfo = nullptr;
    *(unsigned char*)&this->menuOpen = 0;
    DialogueSpeakerRecord* instance = this->lastSelectedDialogue;  // src: GUESS (medium) per-instance object
    if (instance)
        MenuTopic_DeletingDtor((char*)instance, 1);
    this->lastSelectedDialogue = nullptr;
}

// sub_1405eee10  name: MenuTopicManager::UpdateDialogueQueue  // src: GUESS (confidence: medium) (resolves actor handle, visits two lists, sorts via SortDialogueByPriority, then advances queue and c)
// Reconstruct sub_1405eee10: updates actor dialogue/subtitle state and sorts/advances the queue.
void MenuTopicManager::UpdateDialogueQueue(bool skipSort /* src: GUESS (low) */, Opaque_1405eee10_context* context /* src: GUESS (low) */) {
    SKD_FN(1405eee10);
    TagScope_1405eee10 tag(0x75);
    RefGuard actor;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&actor.p);
    char* actorRef = actor.p;  // src: GUESS (medium)
    if (actorRef) {
        this->isGreetingPlayer = false;
        Visitor vis(actorRef, skipSort, (void*)context);  // src: GUESS (medium)
        {
            SpinLock lock(&(g_MenuTopicManager_data));
            sub_1405f18b0(&this->blockingBranches, &vis);
            if (!this->isGreetingPlayer) {
                sub_1405f18b0(&this->topLevelBranches, &vis);
            }
        }
        ListNode* head = (ListNode*)this->dialogueList;  // src: GUESS (medium)
        if (!skipSort && head) {
            unsigned int count = 0;  // src: GUESS (medium)
            ListNode* cur = head;  // src: GUESS (medium)
            do {
                unsigned int nextCount = count + 1;  // src: GUESS (low)
                if (!cur->item)
                    nextCount = count;
                cur = cur->next;
                count = nextCount;
            } while (cur);
            if (count > 1) {
                BSSimpleList_Sort(head, (void*)&MenuTopicManager_SortDialogueByPriority);
            }
        }
        actorRef = actor.p;
        if (this->isGreetingPlayer) {
            ListNode* node = (ListNode*)this->selectedResponseNode;  // src: GUESS (medium)
            if (!node) {
                ListNode* first = (ListNode*)this->dialogueList;  // src: GUESS (medium)
                *(ListNode**)&this->selectedResponseNode = first;
                node = first;
                if (this->skipFirstDialogue && first) {
                    node = first->next;
                    *(ListNode**)&this->selectedResponseNode = node;
                }
                while (node) {
                    Struct_1405eee10_item* item = (Struct_1405eee10_item*)node->item;  // src: GUESS (medium)
                    if (!item)
                        break;
                    Struct_1405eee10_sub* sub = item->topic;  // src: GUESS (low)
                    if (!sub)
                        break;
                    uint16_t idx = sub->index;  // src: GUESS (low)
                    if (g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype[(size_t)idx * 10] != 1)
                        break;
                    node = node->next;
                    *(ListNode**)&this->selectedResponseNode = node;
                }
            }
            if (node && node->item) {
                Struct_1405eee10_sub* sub = ((Struct_1405eee10_item_2*)node->item)->topic;  // src: GUESS (low)
                Opaque_1405eee10_arg* arg = (Opaque_1405eee10_arg*)sub->unk38;  // src: GUESS (low)
                (*(void (**)(char*, void*))(*(uintptr_t*)actorRef + 0x270))(actorRef, arg);
            }
        }
    }
}

// sub_1405ef1d0  name: MenuTopicManager::PopDialogueList  // src: COMMUNITY (CrashLogger; the code agrees: pops head of queued list and replaces dialogueList)
// Pops the head node from a self-owned list, drains and frees the chain, and returns self->+0x20.
long long MenuTopicManager::PopDialogueList() {
    SKD_FN(1405ef1d0);
    if (!this->nextDialogueQueueNode)
        return (long long)this->dialogueList;
    Struct_1405ee6d0* head = (Struct_1405ee6d0*)this->dialogueList;  // src: GUESS (medium) head of the list
    if (!head)
        return 0;
    DialogueQueueNode* node = this->nextDialogueQueueNode;  // src: GUESS (medium) popped node
    if (node) {
        *(long long*)&this->nextDialogueQueueNode = node->item;
        *(long long*)&this->dialogueList = node->next;
        node->item = 0;
        freeList_f2780((long long*)node, 0, 0);
        operator_delete_sized(node, 0x10);
    } else {
        this->dialogueList = nullptr;
    }
    ((void (*)(MenuTopicManager* self, long long* l, bool flag))::sub_1405eec80)(this, (long long*)head, false);
    // Walk the detached chain, unlinking each entry before freeing its child.
    for (Struct_1405ee6d0* next = head->next; next; head->next = next) {  // src: GUESS (medium) next chain link
        DialogueQueueNode* nextLink = (DialogueQueueNode*)&next->next;  // src: GUESS (medium) link field of current entry
        next = next->next;
        nextLink->next = 0;
        Struct_1405ee6d0* chain = head->next;  // src: GUESS (low) child object to free
        if (chain) {
            BSSimpleList_Clear_f2830((char*)chain, 0, 0);
            operator_delete_sized(chain, 0x10);
        }
    }
    head->menuTopic = 0;
    BSSimpleList_MenuTopic_DeletingDtor(head, 1);
    return (long long)this->dialogueList;
}

// sub_1405efdf0  name: MenuTopicManager::AdvanceCurrentResponse  // src: COMMUNITY (CrashLogger; the code agrees: advances to next response, else runs topic result)
// sub_1405efdf0: conditional pop/tail-call on object at +0x38/+0x70, else release via sub_1403f2bb0.
long long MenuTopicManager::AdvanceCurrentResponse(char flag /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(1405efdf0);
    DialogueSpeakerRecord* child = (DialogueSpeakerRecord*)(long long*)this->lastSelectedDialogue;  // src: GUESS (medium)
    DialogueResponseNode* parent = (DialogueResponseNode*)(long long*)this->selectedResponseNode;  // src: GUESS (medium)
    if (parent)
        parent = parent->parent;
    if (!flag) {
        if (child) {
            DialogueSoundQueueNode* nextSlot = child->topicRecord;  // src: GUESS (medium)
            if (nextSlot) {
                DialogueSoundQueueNode* nextNode = nextSlot->nextNode;  // src: GUESS (medium)
                child->topicRecord = nextNode;
                if (nextNode) {
                    if (nextNode->response && (!parent || (long long)parent->topic == (long long)child->unk50))
                        return TESObjectREFR_AdvanceDialogueMenu();
                }
            }
        }
    }
    TESTopicInfo* handler = (TESTopicInfo*)(long long)this->currentTopicInfo;  // src: GUESS (medium)
    if (!handler)
        return TESObjectREFR_AdvanceDialogueMenu();
    int id = this->speaker;  // src: GUESS (low)
    this->canSkip = false;
    long long result = TESTopicInfo_RunResult(handler, 1, &id, 1);  // src: GUESS (low)
    this->currentTopicInfo = nullptr;
    return result;  // retail leaves the callee's rax in place (not a constant 0)
}

namespace {
// One thing the player can say, with the answers to it. Names src: COMMONLIB (MenuTopicManager::Dialogue)
struct DialogueLine {
    unsigned char unk0[0x18];
    clib::BSSimpleList<void*> responses;         // 18
    TESQuest* parentQuest;                       // 28
    TESTopicInfo* parentTopicInfo;               // 30
    void* unk38;                                 // 38
    clib::BSSimpleList<void*>* currentResponse;  // 40  in the list of responses
    unsigned char unk48[8];
    TESTopic* parentTopic;  // 50

    __forceinline bool HasResponse() const { return currentResponse && currentResponse->item; }
};
static_assert(sizeof(DialogueLine) == 0x58, "DialogueLine layout");
typedef clib::BSSimpleList<DialogueLine*> DialogueLines;

// What the game knows about each subtype of topics.
struct TopicSubtype {
    int type;  // 00
    unsigned char unk4[0x24];
};
static_assert(sizeof(TopicSubtype) == 0x28, "TopicSubtype layout");

const int kCommandDialogue = 1;  // src: COMMONLIB (DIALOGUE_TYPE)
const unsigned char kGoodbyeInfo = 1 << 0;  // src: COMMONLIB (TOPIC_INFO_DATA flags)
const unsigned char kInvisibleContinueInfo = 1 << 6;
const unsigned char kActorForm = 0x3E;  // FormType::kActorCharacter

// Members with their types as this code uses them.
__forceinline DialogueLine*& LastSelected(MenuTopicManager* self) { return *(DialogueLine**)&self->lastSelectedDialogue; }
__forceinline DialogueLines*& Selected(MenuTopicManager* self) { return *(DialogueLines**)&self->selectedResponseNode; }
__forceinline DialogueLines* Lines(MenuTopicManager* self) { return (DialogueLines*)self->dialogueList; }
__forceinline DialogueLine* SelectedLine(MenuTopicManager* self) { return Selected(self) ? Selected(self)->item : nullptr; }

void FreeLineNode(DialogueLines* node) { BSSimpleList_MenuTopic_DeletingDtor(node, 1); }

// The player chose another line: makes a copy of it the current one and deletes the one before.
__forceinline void TakeSelectedLine(MenuTopicManager* self, TESObjectREFR* speaker) {
    const DialogueLine* selected = SelectedLine(self);
    if (!selected)
        return;
    if (DialogueLine* old = LastSelected(self)) {
        if (Lines(self))
            bslist::Remove(Lines(self), old, FreeLineNode);
        if (DialogueLine* stillOld = LastSelected(self))
            MenuTopic_DeletingDtor((char*)stillOld, 1);
    }
    DialogueLine* line = (DialogueLine*)h11::MMAlloc(sizeof(DialogueLine));
    if (line)
        line = (DialogueLine*)MenuTopic_ctor((DialogueResponseEntry*)line, selected->parentQuest, selected->parentTopic, selected->parentTopicInfo,
                                             (char*)speaker, false);
    LastSelected(self) = line;
    line->currentResponse = &line->responses;
    g_MenuTopicManager_flag_3 = 0;
}

// Selects the first line the player can say himself.
__forceinline void SelectFirstLine(MenuTopicManager* self) {
    Selected(self) = Lines(self);
    if (self->skipFirstDialogue && Selected(self))
        Selected(self) = Selected(self)->next;
    while (const DialogueLine* line = SelectedLine(self)) {
        if (!line->parentTopic || ((const TopicSubtype*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype)[line->parentTopic->data.subtype].type != kCommandDialogue)
            break;
        Selected(self) = Selected(self)->next;
    }
}

__forceinline void ShowTopics(MenuTopicManager* self) {
    MenuTopicManager_LoadNextTopicList(self);
    DialogueMenuUtils_ShowDialogueTopicList(self->rootTopicInfo != nullptr);
    SendDialogueMenuUpdate();
}

// Goes on with the next line, which the player does not have to choose.
__forceinline void ContinueWithoutChoice(MenuTopicManager* self, TESObjectREFR* speaker) {
    MenuTopicManager_LoadNextTopicList(self);
    if (!SelectedLine(self))
        SelectFirstLine(self);
    const DialogueLine* line = SelectedLine(self);
    if (speaker->formType != kActorForm && line) {  // an object that speaks
        TESTopic* topic = line->parentTopic;
        TESObjectREFR_SetSayToTopic((char*)speaker, topic);
        void* item = topic ? TESTopic_CreateDialogueItem(topic, speaker, g_pPlayer, nullptr, nullptr, nullptr) : nullptr;
        TESObjectREFR_SetSayToTopicInfo((char*)speaker, item);
    }
    MenuTopicManager_ProcessCurrentTopic(self, false, false);
    if (!g_MenuTopicManager_flag_2) {
        line = SelectedLine(self);
        if (!line || !line->HasResponse())
            ShowTopics(self);
    }
}

__forceinline void Advance(MenuTopicManager* self, TESObjectREFR* speaker) {
    if (g_MenuTopicManager_flag_3)
        TakeSelectedLine(self, speaker);
    const DialogueLine* line = LastSelected(self);
    if (!line || self->topicListPending) {
        if (self->topicListPending && !g_MenuTopicManager_flag_2) {
            ShowTopics(self);
        } else {
            self->topicListPending = true;
            self->SkipText();
        }
        return;
    }
    TESTopicInfo* info = line->parentTopicInfo;
    const unsigned char infoFlags = info ? (unsigned char)info->data.flags : 0;
    if (line->HasResponse()) {
        self->currentTopicInfo = info;
        ((bool (*)(TESObjectREFR*, void*, bool))(*(const TESObjectREFR_vtbl**)speaker)->UpdateInDialogue)(speaker, line->currentResponse->item, false);  // class: GUESS (confidence: medium) (read, not recorded)
    } else if (infoFlags & kInvisibleContinueInfo) {
        ContinueWithoutChoice(self, speaker);
    } else if (self->forceGoodbye || (infoFlags & kGoodbyeInfo)) {
        self->shutMenu = true;
        self->rootTopicInfo = nullptr;
    } else if (!g_MenuTopicManager_flag_2) {
        ShowTopics(self);
    }
}
}

// sub_1405efe90  name: MenuTopicManager::AdvanceDialogue  // src: LE_MAP (?AdvanceDialogue@MenuTopicManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.6, gap 8.5)
// The speaker finished a response. Starts the next one; if there is none, goes on to the next line, ends the conversation
// or shows the topics again.
void MenuTopicManager::AdvanceDialogue() {
    SKD_FN(1405efe90);
    RefGuard_1405efe90 speaker;  // releases the reference at the end
    CSGuard lock((LPCRITICAL_SECTION)this->criticalSection);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&speaker.p);
    if (speaker.p)
        Advance(this, (TESObjectREFR*)speaker.p);
    this->topicListPending = false;
    this->waitingToAdvance = false;
    this->advanceRequested = false;
    this->canSkip = true;
}

// sub_1405f04b0  name: MenuTopicManager::LoadNextTopicList  // src: LE_MAP (?LoadNextTopicList@MenuTopicManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 3.6)
// Walks a linked list of entries under a0x30/0x38 state, invokes per-entry resolvers, then releases a refcounted handle.
long long MenuTopicManager::LoadNextTopicList() {
    SKD_FN(1405f04b0);
    Struct_1405f04b0_entry* entry = (Struct_1405f04b0_entry*)this->selectedResponseNode;  // src: GUESS (medium)
    if (entry) entry = entry->next;
    long long extra = 0;  // src: GUESS (low)
    TESTopicKeyEntry* cur = nullptr;  // src: GUESS (medium)
    Struct_1405f04b0_refObj* refHandle = 0;  // src: GUESS (medium)
    unsigned hash = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&refHandle);
    if (entry || (entry = (Struct_1405f04b0_entry*)this->lastSelectedDialogue) != nullptr) {
        extra = entry->extraData;
        if (!entry->unk48) {
            if (entry->hasRootTopicInfo) {
                *(long long*)&this->rootTopicInfo = entry->rootTopicInfo;
                cur = (TESTopicKeyEntry*)sub_1403f4a40((void*)entry->rootTopicInfo);
            } else {
                this->rootTopicInfo = nullptr;
                cur = nullptr;
            }
        }
    }
    Struct_1405f04b0_ret* ret;  // src: GUESS (medium)
    ((void (*)(MenuTopicManager* self, long long* l, bool flag))::sub_1405eec80)(this, (long long*)this->dialogueList, true);
    Struct_1405f04b0_refObj* refObj = refHandle;  // src: GUESS (medium)
    if (*((char*)&this->isGreetingPlayer) && refObj)
        ret = (Struct_1405f04b0_ret*)((TESObjectREFR*)refObj)->SetExclusiveBranch(nullptr);
    if (cur) {
        g_MenuTopicManager_flag = 1;
        do {
            TESTopic* node = (TESTopic*)cur->value;  // src: GUESS (medium)
            if (!node) break;
            long long matchKey = 0;  // src: GUESS (low)
            char activeFlag = 0;  // src: GUESS (low)
            long long key = (long long)this->rootTopicInfo;  // src: GUESS (medium)
            if (key) {
                BSCRC32_CRC_8Bytes(&hash, key);
                if (g_TESTopicInfo_ptr) {
                    Struct_1405f04b0_bucket* bucket = ARRAY_ELEMENT(Struct_1405f04b0_bucket, g_TESTopicInfo_ptr, (hash & (unsigned)(g_TESTopicInfo_int - 1)));  // src: GUESS (medium)
                    if (bucket->next) {
                        while (bucket->key != key) {
                            bucket = (Struct_1405f04b0_bucket*)bucket->next;
                            if ((char*)bucket == (*(char**)g_TESTopicInfo_InitItemImpl_ptr)) goto lookupDone;
                        }
                        matchKey = bucket->matchKey;
                    }
                }
            lookupDone:
                activeFlag = ((Struct_MenuTopicManager_rootTopicInfo*)this->rootTopicInfo)->unk3D & 1;
            }
            ret = (Struct_1405f04b0_ret*)MenuTopicManager_CreateMenuTopic(this, node, (Opaque_1405f1560_extra*)extra, false);  // src: GUESS (low)
            if (ret) {
                bool matchFlag = (((long long)node) == matchKey) && activeFlag;  // src: GUESS (medium)
                ret->matchFlag = matchFlag;
            }
            cur = cur->next;
        } while (cur);
        g_MenuTopicManager_flag = 0;
    } else if (refObj && ((TESObjectREFR*)refObj)->GetExclusiveBranch()) {
        Struct_1405f04b0_altObj* altObj = (Struct_1405f04b0_altObj*)((TESObjectREFR*)refObj)->GetExclusiveBranch();  // src: GUESS (medium)
        ret = (Struct_1405f04b0_ret*)MenuTopicManager_CreateMenuTopic(this, (TESTopic*)(altObj->topic), (Opaque_1405f1560_extra*)extra, false);  // src: GUESS (low)
    } else {
        this->UpdateDialogueQueue(nullptr, nullptr);
    }
    if (refObj) {
        ret = (Struct_1405f04b0_ret*)(unsigned)(_InterlockedExchangeAdd((volatile long*)&((Struct_1405f04b0_refHandle*)refObj)->refCount[0], -1) - 1);
        if (((long long)ret & 0x3ff) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_1405f0820  name: MenuTopicManager::SkipText  // src: COMMUNITY (CrashLogger; the code agrees: called by DialogueMenu::SkipText; stops voice and advances)
// sub_1405f0820: per-object state update; conditionally releases a refcounted ref (+0x28 count, +0x20 object) on scope exit.
void MenuTopicManager::SkipText() {
    SKD_FN(1405f0820);
    MenuTopicManager* self /* src: GUESS (medium) */ = this;
    if (self->canSkip) {
        DialogueSpeakerRecord* owner = self->lastSelectedDialogue;  // src: GUESS (low)
        Struct_1405efe90* ownerBase = 0;  // src: GUESS (low)
        if (owner)
            ownerBase = owner->topicInfo;
        char* refPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&self->speaker, (Struct_14017be10*)&refPtr);
        RefGuard_1405f0820 g;
        g.p = refPtr;
        Actor* refTarget = 0;  // src: GUESS (low)
        Actor* refObj = (Actor*)refPtr;  // src: GUESS (low)
        if (refObj && (char)refObj->formType == 0x3e)
            refTarget = refObj;
        // Owner-flag test; falls through to the state machine below when it fails.
        if ((ownerBase && ((ownerBase->unk3C >> 6) & 1)) || (self->lastSelectedDialogue && self->lastSelectedDialogue->topicRecord && self->lastSelectedDialogue->topicRecord->nextNode)) {
            if (refObj && ((refTarget && Actor_IsTalking((char*)refTarget)) || (ExtraDataList_GetExtraDataByType((char*)&refObj->extraList) && !((Struct_1402e6e50*)(ExtraDataList_GetExtraDataByType((char*)&refObj->extraList)))->isVoicePaused))) {
                ((void (*)(char*))(*(const Actor_vtbl**)refObj)->StopCurrentDialogue)((char*)refObj);
                *(short*)&self->topicListPending = 0;
            } else {
                self->advanceRequested = 1;
                *(short*)&self->topicListPending = 0;
            }
        } else if (self->topicListPending) {
            if (!self->skipNextVoiceAdvance) {
                if (refObj && (!refTarget || Actor_IsTalking((char*)refTarget)))
                    self->skipNextVoiceAdvance = 1;
                MenuTopicManager_LoadNextTopicList(self);
                DialogueMenuUtils_ShowDialogueTopicList(self->rootTopicInfo != nullptr);
                SendDialogueMenuUpdate();
            }
        } else if (self->forceGoodbye) {
            self->shutMenu = 1;
            self->rootTopicInfo = 0;
        } else {
            self->topicListPending = 1;
            self->waitingToAdvance = 1;
            MenuTopicManager_AdvanceCurrentResponse((char*)self, 0);
            self->skipNextVoiceAdvance = 1;
        }
    }
}

// sub_1405f0a50  name: MenuTopicManager::GetSpeakerAsActor  // src: LE_MAP (?GetSpeakerAsActor@MenuTopicManager@@QAE_NAAPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405f0a50: looks up the object at this+0x68, stores it to *out if its tag byte (+0x1A) is 0x3E, returns whether it was stored, and releases the lookup reference.
bool MenuTopicManager::GetSpeakerAsActor(void** outObj /* src: GUESS (medium) */) {
    SKD_FN(1405f0a50);
    Struct_1405f0a50_foundObj* foundObj = 0;  // src: GUESS (medium) (object found by lookup at this+0x68)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&foundObj);
    RefGuard_1405f0a50 lookupGuard;  // src: GUESS (medium) (releases the lookup reference on exit)
    lookupGuard.p = (char*)foundObj;
    char* storedObj = 0;  // src: GUESS (medium) (value stored to *outObj, null unless tag matches)
    if (foundObj && foundObj->formType == 0x3E)
        storedObj = (char*)foundObj;
    *outObj = storedObj;
    bool wasStored = storedObj != 0;  // src: GUESS (medium) (true if the object was stored)
    return wasStored;  // src: GUESS (low)
}

// sub_1405f1110  name: Actor::SetTargetFromHandle  // src: GUESS (confidence: low) (resolves handle at +0x68, checks type byte 0x3E, then walks the +0x18 list and updates state)
// Resolves a handle at a1+0x68 and, if it is a valid ref with type 0x3E, walks the a1+0x18 list.
long long MenuTopicManager::SetTargetFromHandle(TESTopic* other /* src: GUESS (low) */) {
    SKD_FN(1405f1110);
    try {
        Struct_1405f1110_validRef* validRef = 0;  // src: GUESS (medium) (set only when type byte at +0x1A is 0x3E)
        Struct_1405f0a50_foundObj* handleRef = 0;  // src: GUESS (medium) (ref resolved from this+0x68)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&handleRef);
        long long result = (long long)handleRef;  // src: GUESS (low) (return value, defaults to the resolved ref)
        if (handleRef && handleRef->formType == 0x3E)
            validRef = (Struct_1405f1110_validRef*)handleRef;
        if (handleRef) {
            // Drop the reference; the last release calls the object's destructor slot.
            NiRefObject* releaseOwner = (NiRefObject*)((Struct_1405f1110_handleRef*)handleRef)->handleRefObject;  // src: GUESS (low) (sub-object holding a release vfunc)
            long rc = _InterlockedExchangeAdd((volatile long*)((Struct_1405f1110_handleRef*)handleRef)->refCount, -1) - 1;  // src: GUESS (medium) (refcount after decrement)
            result = (unsigned)rc;
            if ((rc & 0x3FF) == 0)
                result = ((long long (*)(char*))(*(const NiRefObject_vtbl**)releaseOwner)->DeleteThis)((char*)releaseOwner);
        }
        if (validRef && other) {
            MenuTopicManager_CreateMenuTopic(this, other, 0, true);
            void** listHeadSlot = (void**)&this->selectedResponseNode;  // src: GUESS (medium) (list head pointer)
            Struct_1405f1110* listHead = (Struct_1405f1110*)*listHeadSlot;  // src: GUESS (medium) (current head of the list)
            if (!listHead || !listHead->dialogue) {
                Struct_1405f1110* firstNode = (Struct_1405f1110*)this->dialogueList;  // src: GUESS (medium) (first node of the list)
                *listHeadSlot = firstNode;
                Struct_1405f1110* cursor = firstNode;  // src: GUESS (medium) (list iteration cursor)
                if (*(unsigned char*)&this->skipFirstDialogue && firstNode) {
                    cursor = firstNode->unk08;
                    *listHeadSlot = cursor;
                }
                while (cursor) {
                    if (!cursor->dialogue)
                        break;
                    Struct_1405eec80* node = (Struct_1405eec80*)cursor->dialogue;  // src: GUESS (medium) (node under cursor)
                    Struct_1405ef4c0* baseForm = node->unk50;  // src: GUESS (low) (form referenced by node)
                    if (!baseForm || *(int*)(((char*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype) + 0x28 * (unsigned long long)baseForm->unk32) != 1)
                        break;
                    cursor = cursor->unk08;
                    *listHeadSlot = cursor;
                }
            }
            float ratio = AIProcess_GetGreetingTimer(validRef->currentProcess);  // src: GUESS (low) (value compared against 0.5)
            this->ProcessCurrentTopic(ratio <= 0.5f, 0);
            return MenuTopicManager_LoadNextTopicList(this);
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1405f1560  name: MenuTopicManager::CreateMenuTopic  // src: LE_MAP (?CreateMenuTopic@MenuTopicManager@@IAEPAVMenuTopic@@PAVTESTopic@@0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 3.8)
// sub_1405f1560 -- create a 0x58-byte object for a2 (via sub_1403ef3c0 / sub_1405ed830) and register it in the
// singly-linked node list whose head node is at a1+0x20 (nodes 0x10 bytes {obj, next}, head is inline). New objects
// that carry no owner sub-object are dropped again; otherwise they are placed at the front, or at the tail when a
// non-zero a4 / table flag asks for it. Duplicates are rejected. Returns the object or 0.
void* MenuTopicManager::CreateMenuTopic(TESTopic* topic /* src: GUESS (medium) */, Opaque_1405f1560_extra* extra /* src: GUESS (low) */, char tailFlag /* src: GUESS (low) */) {
    SKD_FN(1405f1560);
    Struct_1405f1560_key* key = 0;  // src: GUESS (low) -- out value of sub_14017ebe0 on this+0x68
    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (Struct_14017be10*)&key);
    BGSDialogueBranch* branch = topic->ownerBranch;  // src: GUESS (medium) -- owner branch of topic
    Ref ref(((long long)key));
    char* ownerRef = 0;  // src: GUESS (low)
    if (key && key->formType == 0x3e) ownerRef = (char*)key;
    char nodeFlag = 0;  // src: GUESS (low) -- out flag for sub_1405ed830
    TESTopicInfo* obj = (TESTopicInfo*)TESTopic_GetBestTopicInfo(topic, &nodeFlag, (long long)key, (long long)g_pPlayer, 0, extra, 0);
    DialogueResponseEntry* newObj = 0;  // src: GUESS (medium) -- the 0x58-byte object
    if (!obj) return 0;
    if (branch && (branch->flags & 2)) this->isGreetingPlayer = true;
    TESQuest* ownerQuest = (TESQuest*)(*(void**)&topic->ownerQuest);  // src: GUESS (medium)
    Opaque_1405f1560_mem* mem = (Opaque_1405f1560_mem*)allocBytes(0x58);
    if (mem)
        newObj = MenuTopic_ctor((DialogueResponseEntry*)mem, ownerQuest, topic, obj, ownerRef, nodeFlag);  // src: GUESS (low)
    else
        newObj = 0;
    Struct_1405f1560_head* head = (Struct_1405f1560_head*)this->dialogueList;  // src: GUESS (medium) -- inline list head
    newObj->currentResponse = &newObj->responses;
    if ((&newObj->responses) == nullptr || !newObj->responses) {
        goto L38;
    }
    if (!head) goto L51;
    for (Struct_1405f1560_head* node = head; node; node = (Struct_1405f1560_head*)node->next)
        if ((unsigned long long*)node->item == (unsigned long long*)newObj) goto L38;
    {
        TESTopic* unkRef = (TESTopic*)newObj->topic;  // src: GUESS (low)
        if ((tailFlag || unkRef == 0 || ((Struct_1403ef3c0_DAT_14209ce58_el*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype)[unkRef->data.subtype].unk00 != 1) && !g_MenuTopicManager_flag) {
            if (head->item) {
                unsigned long long* nn = (unsigned long long*)allocBytes(0x10);
                if (nn) {
                    nn[0] = head->item;
                    ((Struct_1405f1560_nn*)nn)->next = 0;
                    ((Struct_1405f1560_nn*)nn)->next = head->next;
                    head->next = (unsigned long long)nn;
                    head->item = (unsigned long long)newObj;
                    return newObj;  // src: GUESS (low)
                }
                *(volatile unsigned long long*)8 = head->next;
                head->next = 0;
            }
            head->item = (unsigned long long)newObj;
            return newObj;  // src: GUESS (low)
        }
        for (Struct_1405f1560_head* i = (Struct_1405f1560_head*)head->next; i; i = (Struct_1405f1560_head*)i->next)
            head = i;
        if (!head->item) {
            head->item = (unsigned long long)newObj;
            return newObj;  // src: GUESS (low)
        }
        unsigned long long* nn = (unsigned long long*)allocBytes(0x10);
        if (nn) {
            nn[0] = (unsigned long long)newObj;
            ((Struct_1405f1560_nn*)nn)->next = 0;
            head->next = (unsigned long long)nn;
        } else {
            head->next = 0;
        }
        return newObj;  // src: GUESS (low)
    }
L38:
    if (head) {
        Struct_1405f1560_head* next = (Struct_1405f1560_head*)head->next;  // src: GUESS (low)
        if (next || head->item) {
            Struct_1405f1560_head* cur = head;  // src: GUESS (low)
            Struct_1405f1560_head* prev = head;  // src: GUESS (low)
            while ((unsigned long long*)cur->item != (unsigned long long*)newObj) {
                prev = cur;
                cur = (Struct_1405f1560_head*)cur->next;
                if (!cur) goto L51;
            }
            if (cur == head) {
                if (!next) {
                    head->item = 0;
                    goto L51;
                }
                head->next = next->next;
                head->item = next->item;
                next->next = 0;
                cur = next;
            } else {
                prev->next = cur->next;
                cur->next = 0;
            }
            BSSimpleList_MenuTopic_DeletingDtor(cur, 1);
        }
    }
L51:
    MenuTopic_DeletingDtor((char*)newObj, 1);  // src: GUESS (low)
    return 0;
}

// sub_1405f2520  name: MenuTopicManager::~MenuTopicManager  // src: COMMONLIB (vtable slot 0x0: ~MenuTopicManager() override)
// sub_1405f2520: event-sink class teardown (vptr reset, member dtors, optional delete of 0xd8-byte object)
MenuTopicManager* MenuTopicManager::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1405f2520);
    (*(void**)this) = MenuTopicManager_vftable;
    *(char**)&this->unk08 = MenuTopicManager_vftable_BSTEventSink;
    MenuTopicManager_ClearData(this);
    BSTEventSource_UnregisterSink((char*)(*(void**)&UI_pInstance) + 8, this);

    // Each BSTArray is cleared before its own destructor runs.
    if (this->topics.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->topics);
        this->topics.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->topics.size);
    BSTArrayHeapAllocator_dtor(&this->topics);

    if (this->topLevelBranches.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->topLevelBranches);
        this->topLevelBranches.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->topLevelBranches.size);
    BSTArrayHeapAllocator_dtor(&this->topLevelBranches);

    if (this->blockingBranches.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->blockingBranches);
        this->blockingBranches.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->blockingBranches.size);
    BSTArrayHeapAllocator_dtor(&this->blockingBranches);

    DeleteCriticalSection((LPCRITICAL_SECTION)this->criticalSection);
    BSSimpleList_dtor_f2130(&this->dialogueList);

    *(char**)&this->unk08 = BSTEventSink_PositionPlayerEvent_vftable;
    (*(void**)this) = BSTEventSink_MenuOpenCloseEvent_vftable;
    MenuTopicManager_pInstance = nullptr;

    // Bit 0 of deleteFlag requests freeing the 0xd8-byte object.
    if (deleteFlag & 1)
        operator_delete_sized(this, 0xd8);
    return this;
}

// sub_1405ee4d0  name: MenuOpenCloseEventSink::~MenuOpenCloseEventSink  // src: GUESS (confidence: medium) (resets vtables, tears down arrays and critical section, nulls singleton DAT_1431df408)
// sub_1405ee4d0: destructor for MenuOpenCloseEvent/PositionPlayerEvent sink singleton
void MenuTopicManager::Destruct_1405ee4d0() {
    SKD_FN(1405ee4d0);
    {
        // Restores the base vtables when the guard leaves scope.
        BaseGuard base{((char*)this)};
        *(void**)this = vtbl_1418fea40;
        *(void**)&this->unk08 = vtbl_1418fea58;
        MenuTopicManager_ClearData(this);
        BSTEventSource_UnregisterSink(UI_pInstance + 8, this);
        DestroyArray((char*)&this->topics);
        DestroyArray((char*)&this->topLevelBranches);
        DestroyArray((char*)&this->blockingBranches);
        DeleteCriticalSection((LPCRITICAL_SECTION)(&this->criticalSection));
        ((void* (*)(void** a1))BSSimpleList_dtor_f2130)((void**)&this->dialogueList);
    }
    // Clear the singleton pointer after the object is fully torn down.
    MenuTopicManager_pInstance = nullptr;
}

// sub_1405f0250  name: MenuTopicManager::TESForm_FindFirstMatchingRegisteredForm  // src: GUESS (confidence: low) (iterates global form container, filters entries via predicate sub_1403ef3c0 with filterCtx, returns )
// sub_1405f0250 - scan registered forms, return first match via sub_1403ef3c0
long long MenuTopicManager::TESForm_FindFirstMatchingRegisteredForm(Actor* filterCtx /* src: GUESS (medium) */) {
    SKD_FN(1405f0250);
    Struct_1405f0250_formList* formList = (Struct_1405f0250_formList*)BGSStoryTeller_pInstance;  // src: GUESS (medium) global form container
    unsigned int flagBits = 0;  // src: GUESS (low)
    long long fallbackResult = 0;  // src: GUESS (medium)
    long long matchedForm = 0;  // src: GUESS (medium)
    long long fallbackForm = 0;  // src: GUESS (medium)
    long long firstResult = 0;  // src: GUESS (medium)
    Struct_1405f0250_formList* formListSaved = formList;  // src: GUESS (low)
    unsigned int savedFlags = 0;  // src: GUESS (low)
    long long* iter;  // src: GUESS (medium)
    bool noMatch;  // src: GUESS (medium)
    if (formList->count)
        iter = (long long*)formList->forms;
    else
        iter = nullptr;
    while (true) {
        long long count = formList->count;  // src: GUESS (medium)
        int flagsTmp = flagBits | 1;  // src: GUESS (low)
        savedFlags = flagsTmp;
        long long endIter;  // src: GUESS (medium)
        if ((unsigned int)count) {
            endIter = (long long)formList->forms + 8 * count;
            flagsTmp = savedFlags;
        } else
            endIter = 0;
        if ((long long*)endIter == iter)
            break;
        noMatch = matchedForm == 0;
        if (matchedForm)
            goto LABEL_45;
        long long form = *iter;  // src: GUESS (medium)
        flagBits = flagsTmp & 0xFFFFFFFE;
        savedFlags = flagBits;
        if (form) {
            Struct_1405f0250_entry* entry = (Struct_1405f0250_entry*)(form + 0x124);  // src: GUESS (medium)
            s64 remaining = 2;  // src: GUESS (medium)
            long long lastMatch = 0;  // src: GUESS (medium)
            s64 countSaved = 2;  // src: GUESS (low)
            do {
                long long dataBase = *(long long*)entry->entries;  // src: GUESS (medium)
                long long* cur = nullptr;  // src: GUESS (medium)
                unsigned long long dataEnd = 0;  // src: GUESS (medium)
                long long* end;  // src: GUESS (medium)
                if (dataBase) {
                    char stop = 0;  // src: GUESS (low)
                    cur = *(long long**)entry->entries;
                    dataEnd = dataBase + 0x18LL * *(unsigned int*)entry;
                    do {
                        if ((unsigned long long)cur >= dataEnd)
                            break;
                        if (cur[2])
                            stop = 1;
                        else
                            cur += 3;
                    } while (!stop);
                    end = (long long*)(dataBase + 0x18LL * *(unsigned int*)entry);
                } else
                    end = nullptr;
                int loopState = 1;  // src: GUESS (low)
                if (cur != end) {
                    while (true) {
                        if (loopState != 1) {
                            matchedForm = lastMatch;
                            remaining = countSaved;
                            goto LABEL_39;
                        }
                        Struct_1405f0250_candidate* candidate = (Struct_1405f0250_candidate*)*cur;  // src: GUESS (medium)
                        loopState = 1;
                        if (*cur) {
                            if ((candidate->flags & 2) != 0) {
                                int kind = candidate->kind;  // src: GUESS (low)
                                if (!kind || (!fallbackForm && kind == 1)) {
                                    TESTopic* handler = (TESTopic*)candidate->handler;  // src: GUESS (low)
                                    if (handler) {
                                        char dummy = 0;  // src: GUESS (low)
                                        if (handler->GetBestTopicInfo((uint8_t*)&dummy, filterCtx, (Actor*)(*(long long*)&g_pPlayer), 0, 0, 0)) {
                                            if (!candidate->kind) {
                                                matchedForm = (long long)candidate;
                                                loopState = 0;
                                                lastMatch = (long long)candidate;
                                                goto LABEL_33;
                                            }
                                            fallbackForm = (long long)candidate;
                                        }
                                    }
                                }
                            }
                        }
                        matchedForm = lastMatch;
                        do
                        LABEL_33:
                            cur += 3;
                        while ((unsigned long long)cur < dataEnd && !cur[2]);
                        if (cur == end) {
                            remaining = countSaved;
                            goto LABEL_39;
                        }
                    }
                }
                matchedForm = lastMatch;
            LABEL_39:
                entry = (Struct_1405f0250_entry*)((unsigned int*)entry + 0xC);
                countSaved = --remaining;
            } while (remaining);
            long long result = fallbackForm;  // src: GUESS (medium)
            flagBits = savedFlags;
            formList = formListSaved;
            if (firstResult)
                result = firstResult;
            fallbackResult = result;
            firstResult = result;
        }
        ++iter;
    }
    noMatch = matchedForm == 0;
LABEL_45:
    if (!noMatch)
        return matchedForm;  // src: GUESS (low)
    return fallbackResult;  // src: GUESS (low)
}

// sub_1405f09d0  name: MenuTopicManager::SetLastSpeaker  // src: FO4_PDB (MenuTopicManager::SetLastSpeaker, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.812), agrees with candidate rank 1)
void MenuTopicManager::SetLastSpeaker(TESObjectREFR* src /* src: GUESS (medium) */) {
    SKD_FN(1405f09d0);
    if (src) {
        unsigned resolved;  // src: GUESS (low)
        unsigned* resolvedPtr = src->GetHandle(&resolved);  // src: GUESS (low)
        this->speaker = *resolvedPtr;
    } else {
        this->speaker = BSUntypedPointerHandle_16_10_hNull;
    }
}

// sub_1405ee6d0  name: MenuTopicManager::GoToTopic  // src: LE_MAP (?GoToTopic@MenuTopicManager@@QAE_NH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 5.4)
// Walks `steps` links from owner->list, resolves a handle, calls two helpers, releases a refcounted object, returns node->first != 0.
bool MenuTopicManager::GoToTopic(int steps /* src: GUESS (medium) */) {
    SKD_FN(1405ee6d0);
    int i = 0;  // src: GUESS (medium)
    Struct_1405ee6d0* node = (Struct_1405ee6d0*)this->dialogueList;  // src: GUESS (medium)
    if (this->skipFirstDialogue)
        node = node->next;
    if (!node)
        return false;
    while (i < steps) {
        node = node->next;
        ++i;
        if (!node)
            return false;
    }
    *(void**)&this->selectedResponseNode = node;
    {
        Actor* handleObj = 0;  // src: GUESS (medium) [retyped handleObj -> Actor: GUESS (confidence: medium), read off the code]
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->speaker, &handleObj);
        RefGuard_1405ee6d0 g((char*)handleObj);
        if (handleObj) {
            Actor* form = 0;  // src: GUESS (low)
            if (handleObj->formType == 0x3E)
                form = handleObj;
            if (!form && node->menuTopic) {
                handleObj->SetSayToTopic((TESTopic*)(*(char**)&node->menuTopic->unk50));
                DialogueItem* result = ((DialogueItem * (*)(TESTopic * p1, TESObjectREFR * p2, TESObjectREFR * p3, TESTopicInfo * p4, TESTopic * p5, void* p6)) TESTopic_CreateDialogueItem)((TESTopic*)node->menuTopic->unk50, handleObj, (TESObjectREFR*)g_pPlayer, 0, 0, 0);  // src: GUESS (low)
                handleObj->SetSayToTopicInfo(result);  // retail: rdx = sub_1403ef230 result
            }
        }
    }
    return *(char**)this->selectedResponseNode != 0;
}

// sub_1405f0730  name: MenuTopicManager::UpdateSpeaker  // src: LE_MAP (?UpdateSpeaker@MenuTopicManager@@QAEXXZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// Menu-advance script-run helper: conditional dispatch on this+0xB6/0xBA and refcount release of this+0x68 result.
void MenuTopicManager::UpdateSpeaker() {
    SKD_FN(1405f0730);
    Rel g;  // src: GUESS (low) scope guard releasing the run object
    g.p = 0;
    char* resultObj = 0;  // src: GUESS (low) ref returned via speaker handle
    ((bool (*)(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer)(&this->speaker, &resultObj);
    Struct_1405f0730_runObj* runObj = (Struct_1405f0730_runObj*)resultObj;  // src: GUESS (low) same object, kept for release
    g.p = (char*)runObj;
    // Skip path advances speaker state; otherwise notify via the result object when not skipping.
    if (this->advanceRequested && this->canSkip) {
        MenuTopicManager_AdvanceDialogue(this);
    } else if (resultObj) {
        if (!this->canSkip) {
            void* r = (void*)((TESForm*)resultObj)->GetFormEditorID();  // src: GUESS (low) returned handle passed on
            DebugLog_Printf(str_SIsNotBeingAllowedToAdvanceTheMenuWaitingFor, r);
        }
    }
    if (runObj) {
        if (this->menuOpen || runObj->formType != 0x3e)
            ((TESBoundObject*)runObj)->GetActivateText(nullptr, nullptr);
    }
}

// sub_1405f0ad0  name: MenuTopicManager::SpeakerShutMenu  // src: LE_MAP (?SpeakerShutMenu@MenuTopicManager@@QAEXPAVTESObjectREFR@@_N@Z, LE matcher string pair, its LE name = the FO4 name (name key); FO4 side agrees: none (LE pair already landed))
// sub_1405f0ad0 -- MenuTopicManager dialogue end / walkaway handler for the current speaker.
void MenuTopicManager::SpeakerShutMenu(TESForm* target, bool closeMenu) {
    SKD_FN(1405f0ad0);
    RefPtr sp((unsigned*)&this->speaker);
    TESObjectREFR* s = (TESObjectREFR*)sp.p;
    if (!s) return;
    ((TESObjectREFR*)s)->SetDialogueWithPlayer(false, false, nullptr);
    Actor* actor = 0;  // src: GUESS (medium) (actor the dialogue targets; target or current speaker)
    if (target && (char)target->formType == 0x3e) actor = (Actor*)target;
    char wasForced = (*(char*)&this->forceGoodbye);  // src: GUESS (medium) (goodbye flag captured on entry)
    bool reset = false;  // src: GUESS (medium) (set when speaker must be re-resolved at finish)
    TESTopic* topic;  // src: GUESS (low) (topic info chosen for the walkaway/ai path)
    if (!actor) {
        actor = (Actor*)(s->formType == 0x3e ? s : 0);
        if (!actor) goto noTalk;
    }
    if (!actor->currentProcess || !this->currentTopicInfo || !((bool (*)(Actor* a))Actor_IsTalking)(actor)) goto noTalk;
    {
        unsigned tmp[2];  // src: GUESS (low) (scratch handle buffer for sub_1402f60c0)
        this->lastSpeaker = *actor->GetHandle(tmp);
        this->lastTopicInfo = this->currentTopicInfo;
    }
    goto talked;
noTalk: {
    DialogueSpeakerRecord* scene = this->lastSelectedDialogue;  // src: GUESS (medium) (last selected dialogue)
    DialogueResponseNode* cur = (DialogueResponseNode*)(this->selectedResponseNode ? *((char**)this->selectedResponseNode) : 0);  // src: GUESS (low) (current response node payload)
    if (scene && scene->topicRecord) {
        char* nx = *(char**)&scene->topicRecord->nextNode;  // src: GUESS (low) (next dialogue in chain)
        *(char**)&scene->topicRecord = nx;
        if (nx && *(void**)nx && (!cur || cur->topic == scene->unk50)) {
            ((void (*)())TESObjectREFR_AdvanceDialogueMenu)();
            goto talked;
        }
    }
    TESTopicInfo* dt = this->currentTopicInfo;  // src: GUESS (medium) (current topic info to end)
    if (dt) {
        (*(char*)&this->canSkip) = 0;
        unsigned h = this->speaker;  // src: GUESS (low) (speaker handle passed by pointer)
        dt->NotifyTopicInfoChanged(1, (Opaque_1403f2bb0_topicKey*)&h, 1);
        this->currentTopicInfo = nullptr;
    } else {
        ((void (*)())TESObjectREFR_AdvanceDialogueMenu)();
    }
}
talked:
    if (this->rootTopicInfo && !(*(char*)&this->forceGoodbye)) {
        topic = (TESTopic*)BSTScatterTable_FindValue(((unsigned long long)this->rootTopicInfo));
        if (topic) {
            CallSlot<void*>(&TESObjectREFR_vtbl::StopCurrentDialogue, s);  // class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(const char* fmt, ...))DebugLog_Printf)(" %s  walkaway topic is running", CallSlot<void*>(&TESTopic_vtbl::GetFormEditorID, topic));  // class: GUESS (confidence: medium) (read, not recorded)
            if (!actor) {
                CallSlot<void*>(&TESObjectREFR_vtbl::StopCurrentDialogue, s);  // class: GUESS (confidence: medium) (read, not recorded)
                (*(char*)&this->isStoppingDialogue) = 1;
                CallSlot<void*>(&TESObjectREFR_vtbl::UpdateSoundCallBack, s);  // class: GUESS (confidence: medium) (read, not recorded)
                (*(char*)&this->isStoppingDialogue) = 0;
                goto start;
            }
            actor->currentProcess->QueueDialogueToSay(actor, 0, 0, topic);
            goto restore;
        }
    } else {
        topic = 0;
    }
    if (wasForced) goto restore;
    if (actor) {
        actor->currentProcess->QueueDialogueToSay(actor, 7, 0x4e, topic);
        goto ai;
    } else {
        TESTopicInfo* r = BGSStoryTeller_GetRunningQuestTopicInfo((*(long long*)&BGSStoryTeller_pInstance), 7, 0x4e, (long long)s, (long long)(*(char**)&g_pPlayer), 0, 0);  // src: GUESS (medium) (topic info found for the speaker)
        if (!r) goto lookat;
        topic = r->parentTopic;
    }
start:
    TESObjectREFR_Speak(s, topic);
    reset = true;
lookat:
    if ((*(char*)&this->skipNextVoiceAdvance)) {
        TESObjectREFR_SetSayToTopic((char*)s, 0);
        TESObjectREFR_SetSayToTopicInfo((char*)s, 0);
    }
    goto finish;
restore:
    if (!actor) goto lookat;
    sub_14067e0a0((char*)actor);
ai:
    if (actor->currentProcess && !(actor->formFlags & 0x820)) {
        actor->ForceDetectEvent((Actor*)(*(char**)&g_pPlayer));
        if (!actor->IsInCombat()) {  // src: GUESS (confidence: low) (read off the code: vcall Actor)
            if (AIProcess_CheckforNewPackage((long long*)actor->currentProcess, actor, 1))
                AIProcess_ClearCurrentDataforProcess((long long)actor->currentProcess, actor);
            if (!Actor_IsInSittingSleepingState(actor, 0) || !AIProcess_GetSandboxLocation(actor->currentProcess))
                AIProcess_SetProcedureEvalTimer((char*)actor->currentProcess, 0.0f);
            if (!(*(char*)&this->forceGoodbye)) {
                AIProcess_SetHigh_TalkingToPC((char*)actor->currentProcess, true);
                AIProcess_CreateFollownoEscort(actor->currentProcess, actor, true, false);
                AIProcess_SetHigh_TalkingToPC((char*)actor->currentProcess, false);
            }
        }
    }
finish:
    ((void (*)(MenuTopicManager* a1))MenuTopicManager_ClearData)(this);
    if (reset) {
        unsigned tmp[2];  // src: GUESS (low) (scratch handle buffer for sub_1402f60c0)
        this->speaker = *((TESObjectREFR*)s)->GetHandle(tmp);
    }
    if (g_pUserEvents && closeMenu) {
        DialogueMenuUtils_CloseMenu();
        (*(char*)&this->shutMenu) = 0;
        (*(char*)&this->isStoppingDialogue) = 1;
    }
}

// sub_1405f0ec0  name: MenuTopicManager::GetRecentlyClickedTopicIndex  // src: LE_MAP (?GetRecentlyClickedTopicIndex@MenuTopicManager@@QAEIXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.2)
// sub_1405f0ec0 -- MenuTopicManager: index (in the dialogue list +0x20) of the entry whose topic (+0x50) is the latest
// one of the +0xC0 array (searched from its end) that is in the list; 0 if none.
// sub_1405f0ec0: reverse-scans array at +0xC0/+0xD0 against list at +0x20 (+0x50 key), returns matching list index
uint32_t MenuTopicManager::GetRecentlyClickedTopicIndex() {
    SKD_FN(1405f0ec0);
    Obj* self /* src: GUESS (high) */ = (Obj*)this;
    uint32_t index = 0;  // src: GUESS (medium) result list index of the match
    bool matched = false;  // src: GUESS (high) set once a topic matches
    for (void** entry = self->rbegin(); !matched && entry != self->rend().p; --entry) {  // src: GUESS (medium) array element, scanned from the end
        uint32_t listIndex = 0;  // src: GUESS (medium) position in the dialogue list
        for (ListItem* node = &self->m_list; !matched && node && node->item; node = node->next, ++listIndex) {  // src: GUESS (medium) current list entry
            if (node->item->val == *entry) {
                matched = true;
                index = listIndex;
            }
        }
    }
    return index;  // src: GUESS (low)
}

// sub_1405ee620  name: MenuTopicManager::ResetSelectedResponse  // src: GUESS (confidence: medium) (resets selectedResponseNode to dialogueList head, skips entries by flag and state, returns validity)
// sub_1405ee620: resets list cursor at +0x18 from head at +0x20, optionally skipping type-1 entries
bool MenuTopicManager::ResetSelectedResponse(bool skip) {
    SKD_FN(1405ee620);
    Node_1405ee620* cur = (Node_1405ee620*)this->dialogueList;
    *(Node_1405ee620**)&this->selectedResponseNode = cur;
    if (this->skipFirstDialogue != 0 && cur) {
        cur = cur->next;
        *(Node_1405ee620**)&this->selectedResponseNode = cur;
    }
    if (skip) {
        while (true) {
            if (!cur)
                return false;
            Struct_1405ee620_item* item = (Struct_1405ee620_item*)cur->item;
            if (!item)
                break;
            Struct_1405ee620_desc* desc = item->description;
            if (!desc)
                break;
            uint16_t idx = desc->index;
            if (((TableEntry*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype)[idx].state != 1)
                break;
            cur = cur->next;
            *(Node_1405ee620**)&this->selectedResponseNode = cur;
        }
    }
    return cur && cur->item != nullptr;
}

// sub_1405ee800  name: MenuTopicManager::GetSelectedResponseValue  // src: GUESS (confidence: low) (returns first field of the object at +0x18 if non-null, else null; a guarded getter)
// sub_1405ee800: returns **(void***)((char*)self + 0x18) if the pointer at +0x18 is non-null.
DialogueResponseNode* MenuTopicManager::GetSelectedResponseValue() {
    SKD_FN(1405ee800);
    DialogueResponseNode* p = this->selectedResponseNode;
    if (p)
        return p->parent;
    return p;
}

// sub_1405f1250  name: MenuTopicManager::IsTargetReferenced  // src: GUESS (confidence: low) (returns true if target matches slots +0x30/+0x70/+0x78 or the nested list; owner class unknown)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405f1250: checks whether target pointer is referenced by slots +0x30/+0x70/+0x78 or nested list at +0x20
bool MenuTopicManager::IsTargetReferenced(TESQuest* target) {
    SKD_FN(1405f1250);
    Owner* self = (Owner*)this;
    SlotWrapper* primarySlot = self->slot30;
    bool notFound = (!primarySlot || !primarySlot->sub || primarySlot->sub->target != (void*)target);

    SlotWrapper* secondarySlot = self->slot70;
    SlotSub* sub70 = secondarySlot ? secondarySlot->sub : nullptr;
    notFound = notFound && (!sub70 || sub70->target != (void*)target);

    SlotWrapper* tertiarySlot = self->slot78;
    SlotSub* sub78 = tertiarySlot ? tertiarySlot->sub : nullptr;
    if (notFound && (!sub78 || sub78->target != (void*)target)) {
        OuterNode* outer = &self->outerList;
        notFound = true;
        if (outer) {
            do {
                OuterNode* nextOuter = outer->next;
                if (!nextOuter && !outer->list)
                    break;
                if (!notFound)
                    break;
                InnerNode* inner = outer->list;
                if (inner) {
                    do {
                        InnerNode* nextInner = inner->next;
                        if (!nextInner && !inner->item)
                            break;
                        if (!notFound)
                            break;
                        InnerItem* item = inner->item;
                        inner = nextInner;
                        notFound = (item->target != (void*)target);
                    } while (inner);
                }
                outer = nextOuter;
            } while (outer);
        }
    } else {
        notFound = false;
    }
    return !notFound;
}
