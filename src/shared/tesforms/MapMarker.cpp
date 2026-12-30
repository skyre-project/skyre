// MapMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMarker.h
#include "types/MapMarker.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/NiRefObject.h"
#include "types/TESFullName.h"
#include <intrin.h>
#include <stddef.h>
#include <new>
// Opaque_14099a1a0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099a1a0_block;
namespace {
// Struct_14099a1a0_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14099a1a0_entry::unk08; class not known)
struct Struct_14099a1a0_entry_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14099a1a0_entry_unk08) == 0xC, "Struct_14099a1a0_entry_unk08 layout");
}
namespace {
// Struct_14099a1a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a1a0_entry {
    unsigned int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    Struct_14099a1a0_entry_unk08* handleRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099a1a0_entry) == 0x10, "Struct_14099a1a0_entry layout");
}
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int DAT_143258c08;
extern "C" char DAT_1421a4280[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct TESFullName;
namespace {
struct Obj;
struct IAllocatorFunctor;
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1417e16e8[];
extern "C" __int64 DAT_1420ad2f8;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" TESFullName* MapMarkerData_ctor(TESFullName* self);  // 140190870
extern "C" void MapMarkerData_dtor(void* self);  // 1401908c0
extern "C" __int64 MapMarkerData_SetLocationName(__int64 self, __int64 a2);  // 140190aa0
extern "C" void MapMarkerData_SetVisible(void* self, char flag);  // 140190b10
extern "C" unsigned int MapMarkerData_SetMarkerType(void* a, void* b);  // 140190bd0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const void* pos);  // 1402f0ef0
extern "C" TESFullName* TESFullName_ctor_95970(void* self, void* other);  // 140995970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
// 140eb1040
namespace {

struct Obj {};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* r = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1);
            // release a ref; free through vtable slot 1 when the low 10 bits of the count hit zero
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
};

struct FullName {
    void* vt;
    void* str;
    unsigned char b10;
    unsigned char b11;
    unsigned short w12;
    unsigned int pad14;

    __forceinline FullName() {
        MapMarkerData_ctor((TESFullName*)this);
    }
    __forceinline FullName(const FullName& o) {
        vt = vtbl_1417e1430;
        BSFixedString_ctor_b1040(&str, (void*)&o.str);
        b10 = o.b10;
        b11 = o.b11;
        w12 = o.w12;
    }
    __forceinline ~FullName() {
        MapMarkerData_dtor(&vt);
    }
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct IAllocatorFunctor {
    void* vt;
    void* arr;
    __forceinline IAllocatorFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~IAllocatorFunctor() { vt = vtbl_1417e1408; }
};

struct Entry {
    FullName* fn;
    unsigned int handle;
    unsigned int pad0C;
    void* unk10;
    unsigned long long unk18;
    unsigned int unk20;
    unsigned int pad24;
    unsigned long long unk28;
    unsigned char unk30;
    unsigned char pad31[7];
};

struct Array {
    Entry* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};

}

// sub_14099a1a0  name: MapMarker::CreatePlayerMarker  // src: FO4_PDB (?CreatePlayerMarker@MapMarker@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Cached lookup by key (DAT_143258c08): fast-path hit returns 0, else allocate, init, update cache, return 1.
// static
char MapMarker::CreatePlayerMarker() {
    SKD_FN(14099a1a0);
    unsigned key = MapMarker_hPlayerMarkerLoc_S;  // src: GUESS (medium) cache key global
    unsigned slot = key & 0xfffff;  // src: GUESS (medium) low 20 bits index the table
    unsigned tag = key & 0x3f00000;  // src: GUESS (medium) tag bits 20-25
    Struct_14099a1a0_entry* entry = ARRAY_ELEMENT(Struct_14099a1a0_entry, BSPointerHandleManager_5_HandleEntries, slot);  // src: GUESS (medium) 16-byte cache entry
    unsigned flags = entry->flags;  // src: GUESS (medium) entry flags word
    if ((flags & 0x4000000) != 0 && (flags & 0x3f00000) == tag && (entry->handleRef->unk08 >> 11) == slot) {
        return 0;
    }
    // One-time init of the allocator guarded by DAT_14369ac98 (2 = done).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14099a1a0_block* block = (Opaque_14099a1a0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xa0, 0, 0);  // src: GUESS (medium) 0xa0-byte allocation
    TESObjectREFR* cached;  // src: GUESS (medium) newly built object
    if (block) {
        void* (*init_fn)(void*) = (void* (*)(void*))TESObjectREFR_ctor;  // src: GUESS (medium) init routine
        cached = (TESObjectREFR*)init_fn(block);
    } else {
        cached = 0;
    }
    MapMarker_hPlayerMarkerLoc_S = *cached->GetHandle((unsigned*)&block);
    ((TESForm*)cached)->SetTemporary();
    return 1;
}

// sub_140999990  name: MapMarker::AddPlayerLocationMarker  // src: LE_MAP (?AddPlayerLocationMarker@MapMarker@@SAXAAV?$BSTArray@VMapMarker@@VBSTArrayHeapAllocator@@@@ABVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 3.4 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140999990: appends a player-addressed dialog entry (TESFullName copy) into a 0x38-stride BSTArray
// static
void MapMarker::AddPlayerLocationMarker(void* arr__p, const float* pos /* src: GUESS (medium) */) {
    SKD_FN(140999990);
    Array* arr /* src: GUESS (medium) */ = (Array*)arr__p;
    // acquire the player ref; ref.p receives it and ~RefGuard releases it
    RefGuard ref{nullptr};  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&MapMarker_hPlayerMarkerLoc_S, &ref.p);
    TESObjectREFR* refObj = (TESObjectREFR*)(ref.p);  // src: GUESS (medium)
    if (refObj) {
        FullName marker;  // src: GUESS (low)
        TESObjectREFR_SetLocationOnReference(refObj, pos);
        MapMarkerData_SetMarkerType(&marker, (char*)(uintptr_t)0x42);
        MapMarkerData_SetVisible(&marker, 1);
        MapMarkerData_SetLocationName((__int64)&marker, sCurrentLocation);
        FullName markerCopy(marker);  // src: GUESS (low)

        unsigned int handle = MapMarker_hPlayerMarkerLoc_S;  // src: GUESS (medium)
        unsigned int idx;  // src: GUESS (medium)
        {
            // scoped so the functor's vtable is reset before the entry is written
            IAllocatorFunctor functor(arr);  // src: GUESS (medium)
            idx = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->cap, 0x38);
        }
        if (idx != 0xFFFFFFFFu) {
            alignas(8) char tmpBuf[sizeof(FullName)];  // src: GUESS (low)
            FullName* placedName = (FullName*)TESFullName_ctor_95970(tmpBuf, &markerCopy);  // src: GUESS (low)
            Entry* e = &arr->data[idx];  // src: GUESS (medium)
            // tag allocations made during the copy below, then restore the previous tag
            unsigned int* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (low)
            e->handle = handle;
            BGSLocalizedString_ctor(&e->unk10);
            e->unk18 = 3;
            e->unk20 = 0xFFFFFFFFu;
            e->unk28 = 0;
            e->unk30 = 1;
            unsigned int oldTag = *tlsSlot;  // src: GUESS (low)
            *tlsSlot = 0x46;
            e->fn = new FullName(*placedName);
            *tlsSlot = oldTag;
            placedName->~FullName();
        }
    }
}
