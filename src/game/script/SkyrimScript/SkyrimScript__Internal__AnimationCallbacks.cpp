// SkyrimScript__Internal__AnimationCallbacks: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Internal__AnimationCallbacks.h
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/BSTEventSource.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Internal__AnimationCallbacks.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimScript__Internal__CallbackList.h"
#include "types/BSMemStorage.h"
#include "types/BSAnimationGraphEvent.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include <stddef.h>
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"

namespace {
// Struct_1409ae710_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ae710_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_SkyrimScript__Internal__AnimationCallbacks_unk20_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SkyrimScript__Internal__AnimationCallbacks_unk20_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409aee80_curRec: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimScript::Internal::CallbackList by the code it comes from or goes to, field names from there)
struct Struct_1409aee80_curRec {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char eventName[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409aee80_curRec) == 0x28, "Struct_1409aee80_curRec layout");
}

namespace {
// Struct_1409ae710_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ae710_cached {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbacks[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ae710_cached) == 0x30, "Struct_1409ae710_cached layout");
}

// Opaque_1409aee80_listSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409aee80_listSrc;
extern "C" char DAT_14198a548[];
extern "C" char DAT_1420bc9d8[];
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* self, long long sink);  // 1402fe580
extern "C" char DAT_143258ee8[];
extern "C" void SkyrimScript_AnimCallbackMgr_ProcessAnimationEvent(void* a, void* b, BSAnimationGraphEvent* c);  // 1409afce0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" bool BSTHashMap_FindAndAssignRef(char* self, unsigned long long* key, long long* outValue);  // 1409b16c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" __int64 SkyrimScript_Internal_CallbackList_ctor(void* p, void* x, unsigned y, unsigned long long z);  // 1409b0d60
extern "C" char BSTHashMap_BSFixedString_BSTSmartPointer_CallbackList_Insert(char* self, unsigned long long* a2, void** a3, long long* a4);  // 1409b08e0
extern "C" unsigned sub_1409b1290(char* self, long** srcPtr);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    __forceinline TagScope(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_14198a538[];
extern "C" char DAT_1420bc9dc[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" bool SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, char* b);  // 1409cfa00
extern "C" bool sub_1409ae1c0(char* a, char* b, char* c);
extern "C" BSTEventSource* SkyrimScript_GetEventSource(unsigned key) throw(...);  // 1409b1790
struct Registry;
extern "C" char DAT_1418277a8[];
extern "C" void BSTEventSource_UnregisterSink_c2dd0(Registry* self, void* x) throw(...);  // 1406c2dd0
extern "C" void sub_1409b0ea0(void* p) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
struct SkyrimScript__Internal__CallbackList;
namespace {
// Struct_1409ae8b0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ae8b0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ae8b0_newObj) == 0x10, "Struct_1409ae8b0_newObj layout");
}
namespace {
// Struct_1409ae8b0_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ae8b0_cache {
    unsigned char _pad_0[0x10];
    void* handlePolicy;                        // 10  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char callbackLists[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackListBody[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409ae8b0_cache) == 0x30, "Struct_1409ae8b0_cache layout");
}
namespace {
// Struct_1409ae8b0_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ae8b0_prevRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409ae8b0_prevRef) == 0x10, "Struct_1409ae8b0_prevRef layout");
}
// Opaque_1409ae8b0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ae8b0_key;
extern "C" long long SkyrimScript_Internal_CallbackList_AddEvent(SkyrimScript__Internal__CallbackList* p, void* q);  // 1409b1300
namespace {
struct TagScope_1409ae8b0 {
    unsigned* slot;
    unsigned old;
    TagScope_1409ae8b0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1409ae8b0() { *slot = old; }
};
}
struct BSAnimationGraphEvent;
namespace {
// Struct_1409aeb20_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409aeb20_cur {
    unsigned char _pad_0[0x8];
    void* callbackList;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409aeb20_cur) == 0x18, "Struct_1409aeb20_cur layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned int SkyrimScript_Internal_CallbackList_ReceivedEvent(void* self);  // 1409adbb0
extern "C" void SkyrimScript_Internal_CallbackList_ReceivedGraphDead(void* self);  // 1409add90
extern "C" long long BSTHashMap_erase(void* self, BSAnimationGraphEvent* keyPtr);  // 1409b2150
extern "C" void* sub_1409b22c0(void* self, void* out, void* range);
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
    __forceinline void assign(RefObj* np) {
        if (np != p) {
            RefObj* old = p;
            p = np;
            if (np) {
                _InterlockedIncrement(&np->refCount);
            }
            if (old) refs::Release((refs::CountedObject*)old);
        }
    }
};

struct TagScope_1409aeb20 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1409aeb20(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409aeb20() {
        *slot = old;
    }
};

struct Iter {
    char* cur;
    char* end;
};

}

// sub_1409ae5e0  name: SkyrimScript::Internal::AnimationCallbacks::AnimationCallbacks  // src: LE_MAP (??0AnimationCallbacks@Internal@SkyrimScript@@QAE@AAUIObjectHandlePolicy@BSScript@@IPAV?$BSTEventSource@UBSAnimationGraphEvent@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 5.3)
// Constructor for SkyrimScript::Internal::AnimationCallbacks: init fields, call sub_1402fe580(a4, this), return this.
long long SkyrimScript__Internal__AnimationCallbacks::AnimationCallbacks(long long owner /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long* registry /* src: GUESS (low) */) {
    SKD_FN(1409ae5e0);
    try {
        this->BSIntrusiveRefCounted::_refCount = 0;
        (*(void**)this) = SkyrimScript_Internal_AnimationCallbacks_vftable;
        *(long long*)&this->handlePolicy = owner;
        this->targetFormID = flags;
        *(long long*)&this->eventCallbacks.capacity = 0;
        this->eventCallbacks.good = 0;
        this->eventCallbacks.sentinel = g_SkyrimScript_Internal_AnimationCallbacks_ctor_data;
        this->eventCallbacks.entries = nullptr;
        // registry is handed the new object so it can register these callbacks
        BSTEventSource_BSAnimationGraphEvent_AddEventSink(registry, (long long)this);
    } catch (...) {
        throw;
    }
    return (long long)this;
}

// sub_1409ae6a0  name: SkyrimScript::Internal::AnimationCallbacks::ProcessEvent  // src: LE_MAP (?ProcessEvent@AnimationCallbacks@Internal@SkyrimScript@@UAE?AW4NotifyControl@BSEvent@@ABUBSAnimationGraphEvent@@PAV?$BSTEventSource@UBSAnimationGraphEvent@@@@@Z, matched by vtable slot 0x1 of SkyrimScript::Internal::AnimationCallbacks)
// sub_1409ae6a0: ref-hold a1 across sub_1409afce0(global, &ref, a2), then release and return 0.
BSEventNotifyControl SkyrimScript__Internal__AnimationCallbacks::DispatchCallback(BSAnimationGraphEvent* callbackArg /* src: GUESS (low) */) {
    SKD_FN(1409ae6a0);
    SkyrimScript__Internal__AnimationCallbacks* heldRef;  // src: GUESS (low)
    try {
        heldRef = this;
        if (this)
            _InterlockedIncrement((volatile long*)(&this->_refCount));
        SkyrimScript_AnimCallbackMgr_ProcessAnimationEvent(*(void**)GameScript_AnimCallbackMgr_pInstance, &heldRef, callbackArg);
        if (this && _InterlockedExchangeAdd((volatile long*)(&this->_refCount), -1) == 1)
            ((void (*)(void*, int))(*(const SkyrimScript__Internal__AnimationCallbacks_vtbl**)this)->vf0)(this, 1);
    } catch (...) {
        throw;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409ae710  name: SkyrimScript::Internal::AnimationCallbacks::AddLatent  // src: LE_MAP (?AddLatent@AnimationCallbacks@Internal@SkyrimScript@@QAEXABVBSFixedStringCI@@ABV?$BSTSmartPointer@VLatentAnimationCallback@Internal@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 4.5)
// sub_1409ae710: TLS-tag-guarded lookup/create of a 0x70-byte object, then sub_1409b1290 on the result with refcount release.
__int64 SkyrimScript__Internal__AnimationCallbacks::RegisterScriptCallback(__int64 eventName /* src: GUESS (medium) */, __int64 callbackRef /* src: GUESS (medium) */) {
    SKD_FN(1409ae710);
    long long refSlot[2];  // src: GUESS (medium) holds cached ptr and -2 sentinel
    refSlot[1] = -2;
    refSlot[0] = 0;
    __int64 created = 0;  // src: GUESS (low)
    bool found = BSTHashMap_FindAndAssignRef((char*)&this->eventCallbacks, (unsigned long long*)eventName, refSlot);  // src: GUESS (low)
    Struct_1409ae710_cached* cached = (Struct_1409ae710_cached*)refSlot[0];  // src: GUESS (medium)
    __int64 result = 0;
    if (!found || !refSlot[0]) {
        char* tlsBlock = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        TagScope tg((volatile int*)(tlsBlock + 0x768), 0x14);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        SkyrimScript__Internal__CallbackList* obj = (SkyrimScript__Internal__CallbackList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (medium)
        long long objSlot = (long long)obj;  // src: GUESS (low)
        if (obj)
            created = SkyrimScript_Internal_CallbackList_ctor(obj, this->handlePolicy, this->targetFormID, eventName);
        if (created != (__int64)cached) {
            __int64 prev = (__int64)cached;  // src: GUESS (medium)
            if (created)
                _InterlockedIncrement((volatile long*)&((Struct_1409ae710_ret*)created)->refCount[0]);
            cached = (Struct_1409ae710_cached*)created;
            refSlot[0] = created;
            if (prev) {
                // release the previous holder once its refcount drops to zero
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_1409ae710_cached*)prev)->refCount[0], -1) == 1) {
                    char* o = (char*)prev;
                    ((PolymorphicObject*)o)->DeletingDtor(1);
                }
                cached = (Struct_1409ae710_cached*)refSlot[0];
            }
        }
        BSTHashMap_BSFixedString_BSTSmartPointer_CallbackList_Insert((char*)&this->eventCallbacks.pad08, (unsigned long long*)eventName, (void**)refSlot, &objSlot);
    }
    {
        TagScope tg2((volatile int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768), 0x14);
        result = sub_1409b1290((char*)&cached->callbacks, (long**)callbackRef);
    }
    if (cached) {
        if (_InterlockedExchangeAdd((volatile long*)&cached->refCount, -1) == 1) {
            char* o = (char*)refSlot[0];
            return (long long)((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
    return result;
}

// sub_1409aee80  name: SkyrimScript::Internal::AnimationCallbacks::Load  // src: LE_MAP (?Load@AnimationCallbacks@Internal@SkyrimScript@@QAE_NABUIHandleReaderWriter@BSScript@@ABVBSStorage@@AA_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 7.9)
// sub_1409aee80: read big/little-endian count from stream, build CallbackList records and dispatch them.
bool SkyrimScript__Internal__AnimationCallbacks::ReadCallbacks(long long ctx /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */, unsigned char* outFailed /* src: GUESS (medium) */) {
    SKD_FN(1409aee80);
    bool readOk;  // src: GUESS (medium)
    bool hasRecords;  // src: GUESS (medium)
    Struct_1409aee80_curRec* curRec;  // src: GUESS (medium)
    int recIndex;  // src: GUESS (medium)
    SkyrimScript__Internal__CallbackList* newRec;  // src: GUESS (medium)
    char* prevRec;  // src: GUESS (medium)
    BSTEventSource* list;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int rawCount;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x28..0x48 {slots +0x0, slotCursor +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v21[0x8 + 0x20];
    using slf_v21_t0 = unsigned long long[3];
    slf_v21_t0& slots = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v21_t0) <= 0x18, "splitlocal_fix: v21 overruns its retail slot");
    using slf_v21_t1 = char*;
    slf_v21_t1& slotCursor = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x8 + 0x18);  // src: GUESS (medium)
    static_assert(sizeof(slf_v21_t1) <= 0x8, "splitlocal_fix: v22 overruns its retail slot");
    char unusedOut;  // src: GUESS (low)

    slots[1] = 0xFFFFFFFFFFFFFFFEull;
    readOk = SkyrimScript_ReadFormIDFromSave(stream, (char*)&this->targetFormID);
    *outFailed = 0;
    count = 0;
    if (!readOk || stream->Read(4, &rawCount)) {
        hasRecords = 0;
    } else {
        count = rawCount;
        if (((char*)stream)[0xC])
            count = _byteswap_ulong(rawCount);
        hasRecords = 1;
    }
    curRec = 0;
    slots[0] = 0;
    recIndex = 0;
    if (count) {
        while (hasRecords) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newRec = (SkyrimScript__Internal__CallbackList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);
            slots[2] = (unsigned long long)newRec;
            if (newRec) {
                int groupId = this->targetFormID;  // src: GUESS (low)
                long long payload = (long long)this->handlePolicy;  // src: GUESS (low)
                newRec->_refCount = 0;
                *(void**)newRec = SkyrimScript_Internal_CallbackList_vftable;
                *(long long*)&newRec->handlePolicy = payload;
                newRec->formID = groupId;
                slotCursor = (char*)&newRec->eventName;
                Opaque_1409aee80_listSrc* listSrc = (Opaque_1409aee80_listSrc*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                BSFixedString_ctor_b1040((void**)&newRec->eventName, (void* const*)listSrc);
                slotCursor = (char*)&newRec->pendingLatentReturns;
                BSTArrayHeapAllocator_ctor((char*)&newRec->pendingLatentReturns);
                BSTArrayBase_ctor((char*)&newRec->pendingLatentReturns.size);
                *(long long*)&newRec->registeredHandles.capacity = 0;
                newRec->registeredHandles.good = 0;
                newRec->registeredHandles.sentinel = g_SkyrimScript_Internal_AnimationCallbacks_Load_data;
                newRec->registeredHandles.entries = 0;
            } else {
                newRec = 0;
            }
            if ((char*)newRec != (char*)curRec) {
                prevRec = (char*)curRec;
                if (newRec)
                    _InterlockedIncrement((volatile long*)&newRec->_refCount);
                curRec = (Struct_1409aee80_curRec*)newRec;
                slots[0] = (unsigned long long)newRec;
                if (prevRec) {
                    if (_InterlockedExchangeAdd((volatile long*)(prevRec + 8), -1) == 1)
                        ((PolymorphicObject*)prevRec)->DeletingDtor(1);
                    curRec = (Struct_1409aee80_curRec*)slots[0];
                }
            }
            hasRecords = sub_1409ae1c0((char*)curRec, (char*)ctx, (char*)stream);  // src: GUESS (low)
            if (hasRecords)
                ((void (*)(char* a, char* b, unsigned long long* c, char* d))BSTHashMap_BSFixedString_BSTSmartPointer_CallbackList_Insert)((char*)SCATTER_BODY(&this->eventCallbacks), (char*)&curRec->eventName, slots, &unusedOut);
            if ((unsigned int)++recIndex >= count)
                goto LABEL_24;
        }
    } else {
    LABEL_24:
        if (hasRecords) {
            list = SkyrimScript_GetEventSource(this->targetFormID);
            if (list)
                BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)list, (long long)this);
            else
                *outFailed = 1;
        }
    }
    if (curRec && _InterlockedExchangeAdd((volatile long*)&curRec->refCount, -1) == 1)
        ((PolymorphicObject*)slots[0])->DeletingDtor(1);
    return hasRecords;  // src: GUESS (low)
}

namespace {
// the scalar deleting part as a local object: it runs after the members are released
struct AnimCallbacksFree1409b10d0 {
    SkyrimScript__Internal__AnimationCallbacks* obj;
    unsigned int flags;
    AnimCallbacksFree1409b10d0(SkyrimScript__Internal__AnimationCallbacks* p, unsigned int f) : obj(p), flags(f) {}
    ~AnimCallbacksFree1409b10d0() {
        *(void**)obj = BSTEventSink_BSAnimationGraphEvent_vftable;
        if (flags & 1)
            operator_delete_sized(obj, 0x50);
    }
};
// the handle lookup and the sink removal as a local object: the lookup runs on entry, the removal on scope end
struct AnimCallbacksSink1409b10d0 {
    SkyrimScript__Internal__AnimationCallbacks* obj;
    BSTEventSource* handle;
    explicit AnimCallbacksSink1409b10d0(SkyrimScript__Internal__AnimationCallbacks* p) : obj(p), handle(SkyrimScript_GetEventSource(p->targetFormID)) {}
    ~AnimCallbacksSink1409b10d0() {
        if (handle)
            BSTEventSource_UnregisterSink_c2dd0((Registry*)handle, obj);
    }
};
// the class's destructor body as a local object: the vtable is reset on entry, the members are released on scope end
struct AnimCallbacksDtor1409b10d0 {
    SkyrimScript__Internal__AnimationCallbacks* obj;
    explicit AnimCallbacksDtor1409b10d0(SkyrimScript__Internal__AnimationCallbacks* p) : obj(p) {
        // reset vtable to base class before releasing members
        *(void**)obj = SkyrimScript_Internal_AnimationCallbacks_vftable;
    }
    ~AnimCallbacksDtor1409b10d0() {
        {
            // lookup and unregister both happen inside this scope, before the members are released
            AnimCallbacksSink1409b10d0 sink(obj);
        }
        sub_1409b0ea0((char*)SCATTER_BODY(&obj->eventCallbacks));
    }
};
}

// sub_1409b10d0  name: SkyrimScript::Internal::AnimationCallbacks::`scalar deleting destructor'  // src: LE_MAP (??_GAnimationCallbacks@Internal@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::Internal::AnimationCallbacks)
// sub_1409b10d0: AnimationCallbacks dtor (vtbl reset, release +0x18 handle, dtor +0x28, optional delete)
// body: MUDCRAB (unmapped/support/Obj9b10d0.cpp)
SkyrimScript__Internal__AnimationCallbacks* SkyrimScript__Internal__AnimationCallbacks::Destruct_1409b10d0(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1409b10d0);
    AnimCallbacksFree1409b10d0 freeing(this, flags);
    AnimCallbacksDtor1409b10d0 teardown(this);
    return this;
}

// sub_1409ae640  name: SkyrimScript::Internal::AnimationCallbacks::~AnimationCallbacks  // src: LE_MAP (??1AnimationCallbacks@Internal@SkyrimScript@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.1)
void** SkyrimScript__Internal__AnimationCallbacks::Destruct_1409ae640() {
    SKD_FN(1409ae640);
    try {
        // install the first vtable, then look up the registry by the id at +0x18
        *(void**)this = SkyrimScript_Internal_AnimationCallbacks_vftable;
        Registry* registry = (Registry*)((BSTEventSource * (*)(unsigned int id)) SkyrimScript_GetEventSource)(this->targetFormID);  // src: GUESS (medium) (GetReferenceByFormID)
        if (registry)
            ((void (*)(void* self, void* x))BSTEventSource_UnregisterSink_c2dd0)(registry, this);  // ActorAnimationRegistry::RemoveActor
        sub_1409b0ea0((char*)SCATTER_BODY(&this->eventCallbacks));  // ScriptEntryList::Free
        *(void**)this = BSTEventSink_BSAnimationGraphEvent_vftable;
        return (void**)BSTEventSink_BSAnimationGraphEvent_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1409ae8b0  name: SkyrimScript::Internal::AnimationCallbacks::AddEvent  // src: LE_MAP (?AddEvent@AnimationCallbacks@Internal@SkyrimScript@@QAEXABVBSFixedStringCI@@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.6)
// sub_1409ae8b0: refcounted cache lookup-or-create with TLS scope guard, then result call and release
long long SkyrimScript__Internal__AnimationCallbacks::AddEvent(void* key__p, void* arg /* src: GUESS (low) */) {
    SKD_FN(1409ae8b0);
    Struct_1409ae8b0_cache* cache /* src: GUESS (low) */ = (Struct_1409ae8b0_cache*)this;
    Opaque_1409ae8b0_key* key /* src: GUESS (medium) */ = (Opaque_1409ae8b0_key*)key__p;
    void* refSlot[2];  // src: GUESS (medium) holder array, [0] is the cached ref, [1] is a sentinel
    void* newObj;  // src: GUESS (medium) object created on a miss
    SkyrimScript__Internal__CallbackList* found;  // src: GUESS (medium) current cached object
    SkyrimScript__Internal__CallbackList* created;  // src: GUESS (medium) raw allocation before construction
    refSlot[1] = (void*)(uintptr_t)-2;
    newObj = 0;
    refSlot[0] = 0;
    bool ok = ((bool (*)(void* self, void* key, void* out))BSTHashMap_FindAndAssignRef)(&cache->callbackLists, key, &refSlot[0]);  // src: GUESS (medium) lookup success flag
    found = (SkyrimScript__Internal__CallbackList*)refSlot[0];
    if (!ok || !found) {
        // TLS slot guard: restored on scope exit
        TagScope_1409ae8b0 tag((unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x14);  // src: GUESS (low) scope tag
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        SkyrimScript__Internal__CallbackList* mem = (SkyrimScript__Internal__CallbackList*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium) allocation
        created = mem;
        if (mem)
            newObj = ((void* (*)(void* p, void* a, int b, void* c))SkyrimScript_Internal_CallbackList_ctor)(mem, cache->handlePolicy, cache->unk18, key);
        if (newObj != found) {
            SkyrimScript__Internal__CallbackList* prevRef = found;  // src: GUESS (medium) previously cached object
            if (newObj)
                _InterlockedIncrement((volatile long*)((Struct_1409ae8b0_newObj*)newObj)->refCount);
            found = (SkyrimScript__Internal__CallbackList*)newObj;
            refSlot[0] = newObj;
            if (prevRef) {
                // drop the old reference; destroy on last release
                if (_InterlockedExchangeAdd((volatile long*)&*(int*)&prevRef->_refCount, -1) == 1)
                    ((PolymorphicObject*)prevRef)->DeletingDtor(1);
                found = (SkyrimScript__Internal__CallbackList*)refSlot[0];
            }
        }
        ((char (*)(void* self, void* key, void* holder, void* out))BSTHashMap_BSFixedString_BSTSmartPointer_CallbackList_Insert)(&cache->callbackListBody, key, &refSlot[0], &created);
    }
    long long result = SkyrimScript_Internal_CallbackList_AddEvent(found, arg);  // src: GUESS (medium) result of the follow-up call
    if (found) {
        // release our reference; destroy on last release
        if (_InterlockedExchangeAdd((volatile long*)&found->_refCount, -1) == 1)
            return (*(long long (**)(void*, int))(*(char**)refSlot[0]))(refSlot[0], 1);
    }
    return result;
}

// sub_1409aeb20  name: SkyrimScript::Internal::AnimationCallbacks::ReceivedEvent  // src: LE_MAP (?ReceivedEvent@AnimationCallbacks@Internal@SkyrimScript@@QAEXABVBSFixedStringCI@@@Z, grow rv6 G1)
// sub_1409aeb20: clears or removes scatter-table entry by key (or all entries if key matches empty/wildcard string)
void SkyrimScript__Internal__AnimationCallbacks::ReceivedEvent(BSAnimationGraphEvent* graphEvent /* src: GUESS (medium) */) {
    SKD_FN(1409aeb20);  // src: GUESS (confidence: low) (read off the code: graphEvent -> BSAnimationGraphEvent)
    FixedStrings* strHolder = FixedStrings_GetSingleton();
    if ((unsigned long long)graphEvent->tag.data == *(unsigned long long*)&strHolder->graphDeleting) {
        Struct_1409aeb20_cur* cur = nullptr;
        char* end = nullptr;
        char* table = ((char*)this->eventCallbacks.entries);
        if (table) {
            end = (char*)&((Struct_SkyrimScript__Internal__AnimationCallbacks_unk20_entries_el*)table)[this->eventCallbacks.capacity];
            bool found = false;
            cur = (Struct_1409aeb20_cur*)table;
            do {
                if ((char*)cur >= end)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
        }
        Iter range;
        range.cur = (char*)cur;
        range.end = end;
        RefPtr ptr;
        TagScope_1409aeb20 tag(0x14);
        while (true) {
            char* tbl = ((char*)this->eventCallbacks.entries);
            char* tblEnd = tbl ? ((char*)&((Struct_SkyrimScript__Internal__AnimationCallbacks_unk20_entries_el*)tbl)[this->eventCallbacks.capacity]) : nullptr;
            if ((char*)cur == tblEnd)
                break;
            if (cur) {
                ptr.assign((RefObj*)cur->callbackList);
            }
            if (ptr.p) {
                SkyrimScript_Internal_CallbackList_ReceivedGraphDead(ptr.p);
            }
            Iter nextRange;
            sub_1409b22c0((char*)SCATTER_BODY(&this->eventCallbacks), &nextRange, &range);
            range = nextRange;
            cur = (Struct_1409aeb20_cur*)range.cur;
        }
    } else {
        RefPtr ptr;
        char* map = (char*)&this->eventCallbacks;
        bool ok = ((bool (*)(void* self, void* graphEvent, void* a3))BSTHashMap_FindAndAssignRef)(map, graphEvent, &ptr.p);
        RefObj* obj = ptr.p;
        if (ok && obj) {
            SkyrimScript_Internal_CallbackList_ReceivedEvent(obj);
            if (((SkyrimScript__Internal__CallbackList*)obj)->pendingLatentReturns.size == 0) {
                if (((SkyrimScript__Internal__CallbackList*)obj)->registeredHandles.capacity == ((SkyrimScript__Internal__CallbackList*)obj)->registeredHandles.free) {
                    TagScope_1409aeb20 tag(0x14);
                    BSTHashMap_erase(map, graphEvent);
                }
            }
        }
    }
}
