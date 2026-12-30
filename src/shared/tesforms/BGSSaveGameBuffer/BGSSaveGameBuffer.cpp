// BGSSaveGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveGameBuffer.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1408732f0.h"
#include "types/TESObjectREFR.h"
#include "types/BGSPlayerMusicChanger.h"
#include "types/BSTempEffect.h"
#include "types/_nested.h"
#include "types/Struct_140310ea0.h"
#include "types/TESDataHandler.h"
#include "types/TESAudio__ScriptedMusicState.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "types/BGSSaveLoadManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140442410_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140442410_item {
    unsigned int actorHandle;                 // 00  src: GUESS (medium)
    unsigned char position[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char timeStamp[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140442410_item) == 0x18, "Struct_140442410_item layout");
}

namespace {
// Struct_1403117f0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403117f0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403117f0_p) == 0x10, "Struct_1403117f0_p layout");
}

namespace {
// Struct_1408732f0_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408732f0_job {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x138];         // 18  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x4];          // 150  src: SHAPE (embedded object: address only)
    unsigned char unk154[0x4];          // 154  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408732f0_job) == 0x158, "Struct_1408732f0_job layout");
}

namespace {
// Struct_1408732f0_unk138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408732f0_unk138 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1408732f0_unk138) == 0x10, "Struct_1408732f0_unk138 layout");
}

namespace {
// Struct_1408732f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408732f0_entry {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1408732f0_entry) == 0x10, "Struct_1408732f0_entry layout");
}

// Opaque_14078bf40_container__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078bf40_container__p;

// Opaque_140991910_helperResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140991910_helperResult;

namespace {
// Struct_14061dda0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061dda0_entry {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x20];
    float entryValue;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_14061dda0_entry) == 0x38, "Struct_14061dda0_entry layout");
}

namespace {
// Struct_1405e9cd0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e9cd0_entries {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1405e9cd0_entries) == 0x10, "Struct_1405e9cd0_entries layout");
}

struct IAllocatorFunctor;
struct ScrapArray;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int TESDataHandler_GetSizeOfFormList(char* a, char* b);  // 1401ba9a0
struct MemoryManager;
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(char* self);  // 140311640
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* self, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* s, unsigned v, unsigned z);  // 140639a80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct Fn {
    void* vt;
    void* arr;
};
struct Rec {
    void* p;
    unsigned d;
    unsigned pad;
};
struct HdrGuard {
    unsigned* h;
    ~HdrGuard() {
        *h = 0;
        BSTArrayBase_dtor_e0ca0(h);
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char DAT_1431e7738[];
extern "C" char DAT_1431e7740[];
extern "C" unsigned long DAT_1431e7750;
extern "C" long DAT_1431e7754;
namespace {
struct LinkRec {
    Struct_140442410_item* item;
    LinkRec* next;
};
}
extern "C" void sub_140737630(char* a, char* b);
extern "C" unsigned long long DAT_1432119d8;
extern "C" char* DAT_1431dfd80;
extern "C" char vtbl_14190c3f8[];
extern "C" char* DAT_143223e60;
extern "C" void BGSSaveGameBuffer_ExpandBuffer(BGSSaveGameBuffer* buf, unsigned newLen);  // 14063a070
extern "C" char DAT_14190c3f8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(unsigned* h, char** out);  // 1405d03f0
namespace {
struct RelGuard {
    char* ref;  // src: GUESS (medium) refcounted object whose reference is released on scope exit
    ~RelGuard() {
        if (ref) {
            unsigned newCount = _InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1) - 1;  // src: GUESS (medium) refcount after decrement
            if ((newCount & 0x3FF) == 0)
                ((NiRefObject*)(ref + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" char DAT_141914aa8[];
extern "C" void MiscStatManager_VisitStats(void** self);  // 14024a510
extern "C" unsigned int GetGlobal_4a670();  // 14024a670
extern "C" long long DAT_1431e0b30;
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, unsigned flags);  // 140639b90
extern "C" unsigned int DAT_14369a278;
extern "C" void TutorialMenu_SaveGame(BGSSaveGameBuffer*);  // 1409873a0
extern "C" void JournalMenu_SaveLastTab(BGSSaveGameBuffer*);  // 1409a2950
extern "C" void Journal_StatsTab_SaveGame(BGSSaveGameBuffer*);  // 1409a3a80
extern "C" void* JournalMenu_SaveGame(BGSSaveGameBuffer*);  // 1409ad0e0
extern "C" void* sub_140931940(void*, void*);
extern "C" void* DAT_143245338;
extern "C" unsigned DAT_1420bc6b0;
extern "C" unsigned DAT_1420bc6d0;
extern "C" unsigned DAT_1420bc6f0;
extern "C" char* DAT_1420bc6a0;
extern "C" char* DAT_1420bc6c0;
extern "C" char* DAT_1420bc6e0;
namespace {
// Struct_140639a20_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140639a20_handler {
    unsigned char _pad_0[0x8];
    int absoluteCurrentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140639a20_handler) == 0x20, "Struct_140639a20_handler layout");
}
// Opaque_14063ffa0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063ffa0_item;
namespace {
// Struct_14063ffa0_data_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14063ffa0_data::unk00; class not known)
struct Struct_14063ffa0_data_unk00 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14063ffa0_data_unk00) == 0x70, "Struct_14063ffa0_data_unk00 layout");
}
namespace {
// Struct_14063ffa0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063ffa0_data {
    Struct_14063ffa0_data_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14063ffa0_data) == 0x8, "Struct_14063ffa0_data layout");
}
extern "C" void sub_140148740(char* obj, char* ctx);
namespace {
// Struct_1407dab90_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dab90_record {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407dab90_record) == 0x18, "Struct_1407dab90_record layout");
}
extern "C" char DAT_141829988[];
extern "C" char DAT_1418299b8[];
extern "C" void AnimationStreamSaveGame_dtor(void** obj /* src: GUESS (low) */);  // 1407d95c0
extern "C" void sub_140be7dc0(void* a, void* b, void* c);
extern "C" void sub_140be7f20(void* a, void* b, void* c, unsigned char d);
namespace {
struct SaveGuard {
    void* vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
    void* pad[2];  // src: GUESS (low)
    SaveGuard(void* ownerObj /* src: GUESS (low) */) : vt(AnimationStreamSaveGame_vftable), owner(ownerObj) {}
    ~SaveGuard() { AnimationStreamSaveGame_dtor((void**)this); }
};
}
struct BGSSaveGameBuffer;
struct TESForm;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
// 140639b00
namespace {
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p) {
            char* o = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408a6320_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a6320_pair {
    unsigned long long form;           // 00  src: GUESS (low)
    float timeStamp;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408a6320_pair) == 0x10, "Struct_1408a6320_pair layout");
}
extern "C" void* AITimeStamp_SaveGame(float* p, BGSSaveGameBuffer* q);  // 140736f90

// sub_140442410  name: ActorCause::SaveActorCausesList  // src: LE_MAP (?SaveActorCausesList@ActorCause@@SAXPAVBGSSaveGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 2.9 above the next one)
// Lock-guarded walk of global link list: calls helpers per item, releases refs, then unlocks.
unsigned long BGSSaveGameBuffer::sub_140442410() {
    SKD_FN(140442410);
    DWORD CurrentThreadId;
    unsigned spinCount;  // src: GUESS (high) (incremented per retry, capped at 0x2710)
    DWORD sleepMs;  // src: GUESS (high) (Sleep argument, 0 then 1)
    unsigned itemCount;  // src: GUESS (high) (incremented once per non-null item)
    unsigned savedState;  // src: GUESS (low) (returned by sub_140639c70, passed back to sub_140639de0)
    LinkRec* node;  // src: GUESS (high) (walks the list via next)
    Struct_140442410_item* item;  // src: GUESS (high) (node->item)
    TESObjectREFR* ref;  // src: GUESS (medium) (refcounted object released after use)
    DWORD threadId;  // src: GUESS (medium) (thread id re-read before unlock)
    unsigned handle;  // src: GUESS (medium) (key passed to GetSmartPointer)
    TESObjectREFR* smartPtr;  // src: GUESS (medium) (out value of GetSmartPointer)

    this->SaveDataEndian(g_RegisterTrackedRecord_count, 4);
    CurrentThreadId = GetCurrentThreadId();
    _mm_lfence();
    if (g_RegisterTrackedRecord_data == CurrentThreadId) {
        // Recursive acquire by the owning thread: just bump the count.
        _InterlockedIncrement(&g_RegisterTrackedRecord_int);
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_RegisterTrackedRecord_data = CurrentThreadId;
        _mm_sfence();
    }

    itemCount = 0;
    savedState = this->StartVariableSizedValue();
    node = (LinkRec*)g_pRecord;
    do {
        item = node->item;
        if (item) {
            this->SaveDataEndian(&item->position, 0xC);
            this->SaveDataEndian(&item->timeStamp, 4);
            handle = item->actorHandle;
            smartPtr = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&smartPtr);
            ref = smartPtr;
            this->WriteTag3((unsigned long long)smartPtr);
            if (ref) {
                // Drop the reference taken by GetSmartPointer; free when the count hits zero.
                long old = _InterlockedExchangeAdd((long*)&ref->_refCount, -1);  // src: GUESS (high) (refcount value before decrement)
                if (((old - 1) & 0x3ff) == 0)
                    static_cast<BSHandleRefObject&>(*ref).DeleteThis();
            }
            ++itemCount;
        }
        node = node->next;
    } while (node);

    this->WriteVariableSizedInt(itemCount, savedState);
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if (g_RegisterTrackedRecord_data == threadId) {
        if (g_RegisterTrackedRecord_int == 1) {
            // Last recursion level: clear owner and release the lock.
            g_RegisterTrackedRecord_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_RegisterTrackedRecord_int);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_14061dda0  name: BGSSaveGameBuffer::WriteEntryTable  // src: GUESS (confidence: low) (writes filtered entries via WriteTag3 and SaveDataEndian, then a count/header finisher; the exact ow)
// sub_14061dda0: iterate DAT_14219ded8 entries without flag 0x40, call per-entry helpers, tail-call finisher
void BGSSaveGameBuffer::WriteEntryTable() {
    SKD_FN(14061dda0);
    unsigned headerValue = this->StartVariableSizedValue();  // src: GUESS (low) passed to finisher as its 3rd arg
    TESDataHandler* table = g_pTESDataHandler;  // src: GUESS (medium) global container being walked
    unsigned count = 0;  // src: GUESS (high) number of entries emitted
    char** it = 0;  // src: GUESS (medium) iterator over entry array
    if (table->formArrays[9].size)
        it = (char**)table->formArrays[9].data;
    for (;;) {
        unsigned size = table->formArrays[9].size;  // src: GUESS (medium) entry count
        char** end = size ? (char**)table->formArrays[9].data + size : 0;  // src: GUESS (medium) end iterator
        if (it == end)
            break;
        Struct_14061dda0_entry* entry = (Struct_14061dda0_entry*)*it;  // src: GUESS (medium) current entry object
        // Skip entries whose flag 0x40 is set
        if (((unsigned char)(entry->formFlags >> 6) & 1) == 0) {
            this->WriteTag3((unsigned long long)entry);
            float entryValue = entry->entryValue;  // src: GUESS (low) per-entry float payload
            this->SaveDataEndian(&entryValue, 4);
            ++count;
        }
        ++it;
    }
    return this->WriteVariableSizedInt(count, headerValue);
}

// sub_140639920  name: BGSSaveGameBuffer::~BGSSaveGameBuffer  // src: FO4_PDB (order: between 140639900 and 140639990; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 92, here 104)
// sub_140639920 -- BGSSaveGameBuffer-style dtor: vptr = vtbl_14190c3f8; free the buffer (+8) through the MemoryManager; +8 = 0.
void BGSSaveGameBuffer::Destruct() {
    SKD_FN(140639920);
    (*(void**)this) = vtbl_14190c3f8;
    void* buffer = this->buffer;  // src: GUESS (high) (saved before the buffer pointer is cleared)
    if (MemoryManager_Instance_uiinitFence != 2) {
        try {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        } catch (...) { throw; }
    }
    // MemoryManager::Deallocate(manager, buffer, 0)
    try {
        MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
    } catch (...) { throw; }
    this->buffer = 0;
}

// sub_140639f00  name: BGSSaveGameBuffer::SaveDataEndian  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140639f00 -- growable byte buffer append: ensure capacity for len+n (sub_14063a070),
// copy n bytes of `src` to data+len unless the global "dry run" flag (+0x120 of DAT_143223e60)
// is set, then raise the logical length to len+n if it grew.
// The element size (for byte swapping) and the flags are not used on this platform.
void BGSSaveGameBuffer::SaveDataEndian(const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elementSize /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140639f00);
    uint32_t oldLen = this->bufferPosition;  // src: GUESS (medium) -- length before append
    uint32_t newLen = oldLen + n;  // src: GUESS (medium) -- length after append
    BGSSaveGameBuffer_ExpandBuffer(this, newLen);
    if (!((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode)
        memcpy((char*)this->buffer + oldLen, src, n);
    if (newLen > this->bufferPosition)
        this->bufferPosition = newLen;
}

// sub_14063a250  name: BGSSaveGameBuffer::`scalar deleting destructor'  // src: LE_MAP (??_GBGSSaveGameBuffer@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSSaveGameBuffer)
// BGSSaveGameBuffer scalar/deleting dtor: release buffer via MM, optional free (flags&1).
BGSSaveGameBuffer* BGSSaveGameBuffer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14063a250);
    try {
        // restore the vtable of the base before releasing the buffer
        (*(void**)this) = BGSSaveGameBuffer_vftable;
        void* buffer = this->buffer;  // src: GUESS (high)
        // one-time init of the MemoryManager singleton (state 2 = ready)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        this->buffer = 0;
        // bit 0 of flags: free the object itself (size 0x18)
        if (flags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14064c5d0  name: BGSSaveGameBuffer::SaveFormID<Projectile,BSUntypedPointerHandle<21,5>>  // src: FO4_PDB (order: BGSSaveGameBuffer::SaveFormID<Projectile,BSUntypedPointerHandle<21,5> >; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 103, here 118)
void BGSSaveGameBuffer::SaveFormID(unsigned* handle /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(14064c5d0);
    char* resolved = 0;  // src: GUESS (medium) out-param of sub_1405d03f0
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(handle, &resolved);
    // RelGuard releases the reference taken by sub_1405d03f0 after the call.
    RelGuard g;
    g.ref = resolved;
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)this, (unsigned long long)resolved, flags);
}

// sub_14078bf40  name: `anonymous namespace'::ConditionedSaveGameArray  // src: LE_MAP (?ConditionedSaveGameArray@?A0x0fff56be@@YAXPAVBGSSaveGameBuffer@@AAV?$BSTArray@V?$NiPointer@VBSTempEffect@@@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14078bf40: count matching array elements, emit count, then emit each matching element's value via vfuncs.
long long BGSSaveGameBuffer::ConditionedSaveGameArray(Opaque_14078bf40_container__p* container__p /* src: GUESS (low) */) {
    clib::BSTArray<void>* container = (clib::BSTArray<void>*)container__p;
    SKD_FN(14078bf40);
    unsigned matchCount = 0;  // src: GUESS (medium)
    unsigned elementCount = container->size;  // src: GUESS (medium)
    if (elementCount) {
        char** it = (char**)container->data;  // src: GUESS (medium)
        char** end = it + elementCount;  // src: GUESS (medium)
        if (it != end) {
            do {
                // first pass: count elements that pass the virtual predicate at slot 0x150
                if (((BSTempEffect*)(*it))->GetManagerHandlesSaveLoad())
                    ++matchCount;
                ++it;
            } while (it != end);
        }
    }
    ((void (*)(BGSSaveGameBuffer* buf, unsigned long long v, void* a3, void* a4))BGSSaveGameBuffer_SaveVariableSizedValue)(this, matchCount, 0, 0);
    long long result = container->size;  // src: GUESS (medium)
    if ((unsigned)result) {
        char** cur = (char**)container->data;  // src: GUESS (medium)
        char** last = cur + (unsigned)result;  // src: GUESS (medium)
        if (cur != last) {
            do {
                // second pass: emit each matching element's value via slots 0x160 and 0x168
                result = ((BSTempEffect*)(*cur))->GetManagerHandlesSaveLoad();
                if ((unsigned char)result) {
                    int value = ((int (*)(void*))(*(const BSTempEffect_vtbl**)(*cur))->GetType)(*cur);  // src: GUESS (low)
                    this->SaveDataEndian(&value, 4u);
                    result = ((long long (*)(void*, void*))(*(const BSTempEffect_vtbl**)(*cur))->SaveGame)(*cur, this);
                }
                ++cur;
            } while (cur != last);
        }
    }
    return result;
}

// sub_1407d9c60  name: BGSAnimationSystemUtils::GlobalSaveGame  // src: LE_MAP (?GlobalSaveGame@BGSAnimationSystemUtils@@YAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 8.7)
// sub_1407d9c60: sets a bool from DAT_1431e0b30 != 0 and forwards it with flags to sub_140639f00 (returns its result).
void* BGSSaveGameBuffer::GlobalSaveGame() {
    SKD_FN(1407d9c60);
    bool flag;  // src: GUESS (medium)
    flag = g_pAnimationFileManagerSingleton != 0;
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)this, &flag, 1u, 1u, 0u);
}

// sub_1408f3250  name: BGSSaveGameBuffer::SaveData32  // src: GUESS (confidence: low) (thin wrapper forwarding a fixed 4-byte size to SaveDataEndian; folder is combat, so the owner is unc)
// sub_1408f3250: forwards (buf, src, 4) to sub_140639f00 with extra r9/stack args; returns its result
void* BGSSaveGameBuffer::SaveData32(const void* src /* src: GUESS (medium) */) {
    SKD_FN(1408f3250);
    // Callee is reached through a 5-argument pointer type; the extra args are passed as-is.
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)this, src, 4u, 4u, 0u);
}

// sub_140639a20  name: BGSSaveGameBuffer::Save  // src: FO4_PDB (order: between 140639990 and 140639a80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 84)
// sub_140639a20: gated virtual dispatch (vtbl+0x18) on a2 with result accumulated into [a2+8]
long long BGSSaveGameBuffer::Save(void* handler__p, int count /* src: GUESS (medium) */) {
    SKD_FN(140639a20);
    Struct_140639a20_handler* handler /* src: GUESS (low) */ = (Struct_140639a20_handler*)handler__p;
    long long returnValue = (long long)(*(BGSSaveLoadManager**)&pSaveLoadManager);  // src: GUESS (medium)
    int flag;  // src: GUESS (low)
    long long data;  // src: GUESS (medium)
    // global flag byte at +0x120 selects the no-buffer path (data = 0)
    if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode) {
        if (!count)
            return returnValue;  // src: GUESS (low)
        data = 0;
        goto call;
    }
    data = (long long)this->buffer;
    if (!data || !count)
        return returnValue;  // src: GUESS (low)
call:
    flag = 1;
    returnValue = (((long long (*)(void*, long long, int, int*, int))handler->writeFn))(handler, data, count, &flag, 1);
    handler->absoluteCurrentPos += (int)returnValue;
    return returnValue;  // src: GUESS (low)
}

// sub_14017ad80  name: BGSSaveGameBuffer::WriteRefHandle  // src: GUESS (confidence: medium) (resolves handle via GetAndInvalidate, writes the result to save buffer via WriteTag3, called only fr)
// Looks up a handle, forwards it with a3 to sub_140639b00, then releases the looked-up refcounted object.
void BGSSaveGameBuffer::WriteRefHandle(unsigned* handle /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14017ad80);
    RefRel g;
    g.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &g.p);
    ((unsigned long long (*)(BGSSaveGameBuffer* s, const TESForm* other, int x))BGSSaveGameBuffer_SaveFormID_39b00)(this, (const TESForm*)g.p, flags);
}

// sub_1408a6320  name: BGSSaveGameBuffer::WriteTaggedPair  // src: GUESS (confidence: low) (writes a 64-bit value via WriteTag3, then tail-calls a helper on the float* at +8)
// sub_1408a6320: calls sub_140639b00(a1, *a2), then tail-returns sub_140736f90(a2+8, a1)
void* BGSSaveGameBuffer::WriteTaggedPair(void* pair__p) {
    SKD_FN(1408a6320);
    Struct_1408a6320_pair* pair /* src: GUESS (low) */ = (Struct_1408a6320_pair*)pair__p;
    // pair holds a 64-bit value at +0 and a float* at +8
    this->WriteTag3(pair->form);
    return AITimeStamp_SaveGame(&pair->timeStamp, this);
}
