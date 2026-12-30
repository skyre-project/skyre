// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "types/SkyrimScript__Store.h"
#include "polymorphic_object.h"
#include "papyrus_natives.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include <intrin.h>
#include "types/SkyrimVM.h"
#include "skd_ints.h"
#include "bs_spin_lock.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
using namespace papyrus;
extern "C" FunctionConstructor  // of the function classes
    BSScript_NF_util_NativeFunction2_ctor_15280;
extern "C" char  // vtables of the function classes
    vtbl_141999c30[],
    vtbl_141999cf0[], vtbl_141999e70[], vtbl_141999f30[], vtbl_141999ff0[];
extern "C" Handler
    sub_140a15550,
    Papyrus_Alias_RegisterForAnimationEvent, Papyrus_Alias_RegisterForLOS, Papyrus_Alias_RegisterForSingleLOSGain, Papyrus_Alias_RegisterForSingleLOSLost, Papyrus_Alias_RegisterForSingleUpdate, Papyrus_Alias_RegisterForSingleUpdateGameTime,
    Papyrus_Alias_RegisterForSleep, Papyrus_Alias_RegisterForTrackedStatsEvent, Papyrus_Alias_RegisterForUpdate, Papyrus_Alias_RegisterForUpdateGameTime, Papyrus_Alias_StartObjectProfiling, Papyrus_Alias_StopObjectProfiling, Papyrus_Alias_UnregisterForAnimationEvent,
    Papyrus_Alias_UnregisterForLOS, Papyrus_Alias_UnregisterForSleep, Papyrus_Alias_UnregisterForTrackedStatsEvent, Papyrus_Alias_UnregisterForUpdate, Papyrus_Alias_UnregisterForUpdateGameTime;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnQuest = Function(vtbl_141999c30, kQuest);
constexpr Signature fnBool_Reference_String = Function(vtbl_141999cf0, kBool, kReference, kString);
constexpr Signature fnVoid_Actor_Reference = Function(BSScript_NF_util_NativeFunction2_ctor_15280);
constexpr Signature fnVoid_Float = Function(vtbl_141999e70, kNone, kFloat);
constexpr Signature fnVoid = Function(vtbl_141999f30, kNone);
constexpr Signature fnVoid_Reference_String = Function(vtbl_141999ff0, kNone, kReference, kString);

constexpr Native kNatives[] = {
    {"GetOwningQuest", sub_140a15550, fnQuest, kFromTasklets},
    {"RegisterForAnimationEvent", Papyrus_Alias_RegisterForAnimationEvent, fnBool_Reference_String, kFromTasklets},
    {"RegisterForLOS", Papyrus_Alias_RegisterForLOS, fnVoid_Actor_Reference, kFromTasklets},
    {"RegisterForSingleLOSGain", Papyrus_Alias_RegisterForSingleLOSGain, fnVoid_Actor_Reference, kFromTasklets},
    {"RegisterForSingleLOSLost", Papyrus_Alias_RegisterForSingleLOSLost, fnVoid_Actor_Reference, kFromTasklets},
    {"RegisterForSingleUpdate", Papyrus_Alias_RegisterForSingleUpdate, fnVoid_Float, kFromTasklets},
    {"RegisterForSingleUpdateGameTime", Papyrus_Alias_RegisterForSingleUpdateGameTime, fnVoid_Float, kFromTasklets},
    {"RegisterForSleep", Papyrus_Alias_RegisterForSleep, fnVoid, kFromTasklets},
    {"RegisterForTrackedStatsEvent", Papyrus_Alias_RegisterForTrackedStatsEvent, fnVoid, kFromTasklets},
    {"RegisterForUpdate", Papyrus_Alias_RegisterForUpdate, fnVoid_Float, kFromTasklets},
    {"RegisterForUpdateGameTime", Papyrus_Alias_RegisterForUpdateGameTime, fnVoid_Float, kFromTasklets},
    {"StartObjectProfiling", Papyrus_Alias_StartObjectProfiling, fnVoid, kFromTasklets},
    {"StopObjectProfiling", Papyrus_Alias_StopObjectProfiling, fnVoid, kFromTasklets},
    {"UnregisterForAnimationEvent", Papyrus_Alias_UnregisterForAnimationEvent, fnVoid_Reference_String, kFromTasklets},
    {"UnregisterForLOS", Papyrus_Alias_UnregisterForLOS, fnVoid_Actor_Reference, kFromTasklets},
    {"UnregisterForSleep", Papyrus_Alias_UnregisterForSleep, fnVoid, kFromTasklets},
    {"UnregisterForTrackedStatsEvent", Papyrus_Alias_UnregisterForTrackedStatsEvent, fnVoid, kFromTasklets},
    {"UnregisterForUpdate", Papyrus_Alias_UnregisterForUpdate, fnVoid, kFromTasklets},
    {"UnregisterForUpdateGameTime", Papyrus_Alias_UnregisterForUpdateGameTime, fnVoid, kFromTasklets},
};
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" SkyrimVM* DAT_1421a36e0;
// class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))
struct IAllocatorFunctor {
    void** vftable;
    __forceinline IAllocatorFunctor() : vftable(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};
namespace {
struct HeapAllocatorFunctor : IAllocatorFunctor {
    void* allocator;
    __forceinline HeapAllocatorFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~HeapAllocatorFunctor() {}
};

struct RefObject {
    void** vftable;
    volatile long refCount;
    int pad;
};

struct PairEntry {
    uint32_t val;
    uint32_t pad;
    RefObject* ptr;
};

struct PairArray {
    PairEntry* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct SmartPtr {
    RefObject* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline void reset(RefObject* r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
            p = r;
        }
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

__forceinline bool ReadUInt32(uint8_t* stream, volatile uint32_t* outVal) {
    uint32_t raw;
    int err = ((int(__fastcall*)(uint8_t*, uint64_t, uint32_t*))(*(const SkyrimScript__Store_vtbl**)stream)->Read)(stream, 4, &raw);  // class: GUESS (confidence: low) (read, not recorded)
    if (!err) {
        *outVal = raw;
        if (stream[0xC])
            *outVal = _byteswap_ulong(*outVal);
    }
    return err == 0;
}
}
struct ScriptLog;
extern "C" clib::BSSpinLock DAT_143259e28;
extern "C" ScriptLog* DAT_143259e30;
extern "C" void SkyrimScript_Log_Close(ScriptLog* self);
extern "C" void operator_delete_sized(void* block, unsigned long long);
namespace {
// Struct_140a412e0_nativeFunc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a412e0_nativeFunc {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long returnType;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a412e0_nativeFunc) == 0x58, "Struct_140a412e0_nativeFunc layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141999208[];
extern "C" char DAT_1417e0058[];
struct MemoryManager;
extern "C" char DAT_1419a7e00[];
extern "C" void sub_140a412b0(char* a, char* b, char* c);
namespace {
struct TagScope {
    int* p;
    int saved;
    TagScope(int* q) : p(q), saved(*q) { *q = 0x19; }
    ~TagScope() { *p = saved; }
};
}
namespace {
// Struct_140a5df70_DAT_14325a1e8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5df70_DAT_14325a1e8_el {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5df70_DAT_14325a1e8_el) == 0x8, "Struct_140a5df70_DAT_14325a1e8_el layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned DAT_14325a1e0;
extern "C" long DAT_14325a1e4;
extern "C" void* DAT_14325a1e8;
extern "C" unsigned DAT_14325a1f0;
extern "C" unsigned DAT_14325a1f8;
namespace {
struct AllocFn {
    void* vt;
    void* p;
    ~AllocFn() {}
};
}
namespace {
// Struct_1409d1ad0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d1ad0_object {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1409d1ad0_object) == 0x18, "Struct_1409d1ad0_object layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);
// 140632d10
namespace {
struct Tag {
    unsigned short w;
    unsigned char b;
};
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            long v = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((v - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_140a14190  name: SkyrimScript::BindBGSBaseAliasToScript  // src: LE_MAP (BindBGSBaseAliasToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// Makes the functions of all quest aliases known to the script machine (script class Alias).
// static
void SkyrimScript::BindBGSBaseAliasToScript(void* vm__p) {
    SKD_FN(140a14190);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Alias", false, kNatives);
}

// sub_1409cf510  name: SkyrimScript::LoadKeyedPointerArray  // src: GUESS (confidence: medium) (clears the array, then reads its {number, counted pointer} pairs from the stream; LoadEntryMap and ScriptVariableBlock::Load call it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409cf510: deserializes a BSTArray of {uint32_t, RefObject*} pairs from a stream
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
// static
bool SkyrimScript::LoadKeyedPointerArray(BSMemStorage* stream /* src: GUESS (medium) */, void* a2__p) {
    SKD_FN(1409cf510);
    PairArray* pairArray = (PairArray*)a2__p;
    if (pairArray->data) {
        uint32_t count = pairArray->size;
        if (count) {
            RefObject** cur = &pairArray->data->ptr;
            u64 rem = count;
            do {
                RefObject* obj = *cur;
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    (*(void(__fastcall**)(RefObject*, uint32_t))obj->vftable)(obj, 1);
                }
                cur += 2;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(pairArray);
        pairArray->size = 0;
    }

    volatile uint32_t total = 0;
    bool ok = ReadUInt32((uint8_t*)stream, &total);

    for (uint32_t i = 0; i < total; ++i) {
        if (!ok)
            break;

        volatile uint32_t elemVal = 0;
        SmartPtr elemPtr;
        elemPtr.reset(((RefObject*)GameVM_pInstance->impl));

        ok = ReadUInt32((uint8_t*)stream, &elemVal);
        if (ok) {
            unsigned idx;
            {
                HeapAllocatorFunctor func(pairArray);
                idx = BSTArrayBase_AddUninitialized(&pairArray->size, &func, pairArray->capacity, 0x10);
            }
            if (idx != 0xFFFFFFFF) {
                PairEntry* slot = &pairArray->data[idx];
                slot->val = elemVal;
                RefObject* rawPtr = elemPtr.p;
                slot->ptr = rawPtr;
                if (rawPtr) {
                    _InterlockedIncrement(&rawPtr->refCount);
                }
            }
        }
    }

    return ok;
}

// sub_140a21250  name: SkyrimScript::CloseLog  // src: GUESS (confidence: medium) (deletes the global log object DAT_143259e30 under its lock)
// Closes and deletes the global script log, if there is one.
// static
void SkyrimScript::CloseLog() {
    SKD_FN(140a21250);
    const unsigned int outerTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    spinlock::Lock(&g_Papyrus_Debug_DumpAliasData_data);
    if (ScriptLog* log = g_pScriptLog) {
        SkyrimScript_Log_Close(log);
        operator_delete_sized(log, 0x58);
    }
    spinlock::Unlock(&g_Papyrus_Debug_DumpAliasData_data);
    core1_tlsAllocTag = outerTag;
}

// sub_140a412e0  name: SkyrimScript::BindTESObjectLIGHToScript  // src: GUESS (confidence: medium) (not in the LE map; the natives of that script class; follows its ...TypeToScript in the exe)
// Allocates and registers the GetWarmthRating NativeFunction0 and forwards it to the script-register vfunc (+0xC0).
// static
long long SkyrimScript::BindTESObjectLIGHToScript(void** vmRef /* src: GUESS (medium) */) {
    SKD_FN(140a412e0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    int* tlsTag = (int*)((char*)((void**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope guard(tlsTag);  // src: GUESS (low) (RAII tag restore on scope exit)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a412e0_nativeFunc* nativeFunc = (Struct_140a412e0_nativeFunc*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (nativeFunc) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(nativeFunc, str_GetWarmthRating, str_Light, 0, 0);
        nativeFunc->vtbl = BSScript_NativeFunction0_TESObjectLIGH_float_vftable;
        nativeFunc->callback = (void*)&sub_140a412b0;
        int savedTag = *tlsTag;  // src: GUESS (low)
        nativeFunc->returnType = 4;
        *tlsTag = savedTag;
    } else {
        nativeFunc = 0;
    }
    BSScript__Internal__VirtualMachine* vm = (BSScript__Internal__VirtualMachine*)*vmRef;  // src: GUESS (medium) [retyped vm -> BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
    // Forward the new native function to the script register (vfunc +0xC0).
    return ((long long (*)(void*, void*))(*(BSScript__Internal__VirtualMachine_vtbl**)vm)->BindNativeMethod)(vm, nativeFunc);
}

// sub_140a5df70  name: SkyrimScript::SetOrAddKeyValue  // src: GUESS (confidence: medium) (Thread-locked upsert of key/value pair into global array; called from SkyrimScript::Disable)
// Lock-protected upsert of (a1 -> a2) pair into global BSTArray, with per-thread recursive spin lock.
// static
void SkyrimScript::SetOrAddKeyValue(unsigned key /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) {
    SKD_FN(140a5df70);
    if (value) {
        unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
        _mm_lfence();
        if (g_ClearLookupTable_data == threadId) {
            // Lock already owned by this thread: just bump the recursion count.
            _InterlockedIncrement(&g_ClearLookupTable_int);
        } else {
            unsigned spinCount = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
                LABEL_6:
                    ++spinCount;
                    for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium)
                        Sleep(sleepMs);
                        if (!_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0))
                            break;
                        if (spinCount < 0x2710)
                            goto LABEL_6;
                    }
                }
                _mm_lfence();
            }
            g_ClearLookupTable_data = threadId;
            _mm_sfence();
        }

        unsigned char found = 0;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        unsigned count = g_ClearLookupTable_BSTArrayBase;  // src: GUESS (medium)
        if (count) {
            // Search for an existing entry with the same key; update its value if found.
            while (!found) {
                if (((Struct_140a5df70_DAT_14325a1e8_el*)g_pLookupPair)[(size_t)index].key == key) {
                    found = 1;
                    ((Struct_140a5df70_DAT_14325a1e8_el*)g_pLookupPair)[(size_t)index].mappedValue = value;
                    count = g_ClearLookupTable_BSTArrayBase;
                }
                if (++index >= count)
                    break;
            }
        }
        if (!found) {
            // Not present: append the pair to the array.
            unsigned pair[2];  // src: GUESS (medium)
            pair[0] = key;
            pair[1] = value;
            AllocFn allocator;  // src: GUESS (medium)
            allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator.p = &g_pLookupPair;
            unsigned newIndex = BSTArrayBase_AddUninitialized(&g_ClearLookupTable_BSTArrayBase, &allocator, g_ExtraDataList_ForEachLinkedRefChildPair_lambda_815e26d7dbd21876815667845008abf0_int, 8);  // src: GUESS (medium)
            *(unsigned long long*)&((Struct_140a5df70_DAT_14325a1e8_el*)g_pLookupPair)[(size_t)newIndex].key = *(unsigned long long*)pair;
        }

        _mm_lfence();
        if (g_ClearLookupTable_data == GetCurrentThreadId()) {
            if (g_ClearLookupTable_int == 1) {
                // Last recursion level: release the lock.
                g_ClearLookupTable_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_ClearLookupTable_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_ClearLookupTable_int);
            }
        }
    }
}

// sub_1409d1ad0  name: SkyrimScript::SaveObjectReferenceHandle  // src: LE_MAP (matched by hand, confidence: medium: body, callers; SkyrimScript::SaveObjectReferenceHandle: writes the form ID behind a reference handle as 3 bytes; the Save functions of the delay functors call it)
// Looks up the object for a handle and queries the owner's vfunc with a 3-byte key built from its id.
// static
bool SkyrimScript::SaveObjectReferenceHandle(BSMemStorage* self /* src: GUESS (low) */, unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(1409d1ad0);
    Struct_1409d1ad0_object* object = 0;  // src: GUESS (medium)
    unsigned formId = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &object);
    Ref guard;  // src: GUESS (high)
    guard.p = (char*)object;
    if (object)
        formId = object->formId;
    Tag key;  // src: GUESS (medium)
    key.w = 0;
    key.b = 0;
    BGSNumericIDIndex_SetNumericID(&key, formId);
    int result = self->Write(3, &key);  // src: GUESS (medium)
    return result == 0;
}
