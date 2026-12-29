// BGSIdleCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSIdleCollection.h
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/BGSIdleCollection.h"
#include "types/BaseFormComponent.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/TESIdleForm.h"
#include "types/BGSIdleMarker.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "array_allocator_functor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_BGSIdleCollection_idles_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BGSIdleCollection_idles_el {
    void* unk00;  // 00
};
}

// Opaque_1401d82b0_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d82b0_out__p;

// Opaque_1401d77a0_newIdles: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d77a0_newIdles;
extern "C" char vtbl_1417f7ee8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

__forceinline void MMFree(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* crt_memcpy(void* dst, const void* src, size_t size);  // 1415a97ec
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420dfd38[];
extern "C" char DAT_1420db9a8[];
namespace {
struct TagScope_1401d77a0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1401d77a0(unsigned tagValue) {  // src: GUESS (medium)
        unsigned idx = g_tls_index;  // src: GUESS (medium)
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium)
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = tagValue;
    }
    ~TagScope_1401d77a0() { *slot = old; }
};
}
extern "C" TESFile* TESForm_GetFile(TESForm* form, long long n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSIdleCollection_RemoveIdleAtIndex(char* self, unsigned int index);  // 1401d8000
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfd60[];
// TESIdleForm
namespace {
struct TagScope_1401d7900 {
    unsigned old;
    __forceinline explicit TagScope_1401d7900(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1401d7900() { core1_tlsAllocTag = old; }
};
}
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void TESFileChunkBuffer_dtor(void** p);  // 1401cec10
namespace {
struct Holder {
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;
};
}
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" char Actor_CanUseIdle(Actor*, void*);  // 140673760
extern "C" char TESIdleForm_CheckConditions(TESIdleForm*, TESObjectREFR*, TESObjectREFR*, int);  // 1403b7af0
extern "C" char DAT_1417efb40[];
// BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF {
    void* vt;
    void* arr;
};
}
struct MemoryManager;
// 1415a97ec
namespace {
struct TagScope_1401d8000 {
    int* slot;
    int old;
    TagScope_1401d8000(int* s, int nv) : slot(s), old(*s) { *s = nv; }
    ~TagScope_1401d8000() { *slot = old; }
};
}
extern "C" char vtbl_1417df548[];
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;
// 1415a743c
namespace {

struct BaseFormComponent_1401d84c0 {
    void* vftable;
    ~BaseFormComponent_1401d84c0() noexcept {
        vftable = vtbl_1417df548;
    }
};

struct BGSIdleCollection_1401d84c0 : BaseFormComponent_1401d84c0 {
    uint8_t pad08;
    uint8_t count;
    uint16_t pad0A;
    uint32_t pad0C;
    void* idles;
    uint64_t pad18;

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }

    ~BGSIdleCollection_1401d84c0() noexcept {
        vftable = vtbl_1417f7ee8;
        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x65;
        void* p = idles;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
        count = 0;
        idles = nullptr;
        *tagPtr = oldTag;
    }
};

}

// sub_1401d75f0  name: BGSIdleCollection::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401d75f0: BGSIdleCollection constructor
BGSIdleCollection* BGSIdleCollection::Ctor() {
    SKD_FN(1401d75f0);
    BGSIdleCollection* self /* src: GUESS (high) */ = this;
    *(uint16_t*)&self->idleFlags = 0;
    *(void**)self = vtbl_1417f7ee8;
    self->idles = 0;
    *(uint32_t*)&self->timerCheckForIdle = 0;
    return self;  // src: GUESS (low)
}

// sub_1401d76e0  name: BGSIdleCollection::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401d76e0: clears fields at +0x8, +0x10, and +0x18 and returns 0.
void BGSIdleCollection::InitializeDataComponent() {
    SKD_FN(1401d76e0);
    *(uint16_t*)&this->idleFlags = 0;
    this->idles = nullptr;
    *(uint32_t*)&this->timerCheckForIdle = 0;
    return;
}

// sub_1401d7700  name: BGSIdleCollection::ClearDataComponent  // src: COMMONLIB (vtable slot 0x2: void ClearDataComponent() override)
// Frees the buffer at a1 + 0x10 under TLS tag 0x65 and clears count and pointer fields.
void BGSIdleCollection::ClearDataComponent() {
    SKD_FN(1401d7700);
    TagScope scope(0x65);
    MMFree(this->idles);
    this->idleCount = 0;
    this->idles = nullptr;
}

// sub_1401d77a0  name: BGSIdleCollection::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// Copies a dynamic-array component from a2 into a1 after an RTTI cast, under a TLS tag scope.
long long BGSIdleCollection::CopyComponent_1401d77a0(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 param a_rhs) */) {
    SKD_FN(1401d77a0);
    TagScope_1401d77a0 tagScope(0x65);  // src: GUESS (low)
    BGSIdleCollection* src = (BGSIdleCollection*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSIdleCollection_TypeDescriptor, 0);  // src: GUESS (medium)
    long long returnValue = (long long)src;  // src: GUESS (low)
    if (src) {
        this->idleFlags = src->idleFlags;
        TESIdleForm** oldIdles = this->idles;  // src: GUESS (medium)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldIdles, 0);
        this->idles = 0;
        this->idleCount = 0;
        unsigned char count = src->idleCount;  // src: GUESS (medium)
        if (count) {
            u64 allocSize = 8ULL * count;  // src: GUESS (medium)
            if (count > 0x1FFFFFFFFFFFFFFFULL)
                allocSize = 0xFFFFFFFFFFFFFFFFULL;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Opaque_1401d77a0_newIdles* newIdles = (Opaque_1401d77a0_newIdles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
            this->idles = (TESIdleForm**)newIdles;
            crt_memcpy(newIdles, src->idles, 8ULL * (unsigned char)src->idleCount);
            this->idleCount = src->idleCount;
        }
        returnValue = *(unsigned int*)&src->timerCheckForIdle;
        *(unsigned int*)&this->timerCheckForIdle = returnValue;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1401d7900  name: BGSIdleCollection::InitItem  // src: LE_MAP (?InitItem@BGSIdleCollection@@QAEXPAVTESForm@@@Z, grow rv6 G3)
// sub_1401d7900: resolves the form-ID list of an idle-form array (a1: u8 count at +9, entry pointer at +0x10)
// against the loading file a2. Each ID is resolved and cast to TESIdleForm; entries that fail to resolve are
// removed (outlined erase sub_1401d8000), entries failing sub_1403b78b0 are removed with the erase inlined.
void BGSIdleCollection::InitItem(BGSIdleMarker* loadFile /* src: GUESS (medium) */) {
    SKD_FN(1401d7900);
    unsigned index = 0;  // src: GUESS (medium) entry being resolved
    if (!this->idleCount)
        return;
    unsigned srcIndex = 1;  // src: GUESS (low) source index for the tail copy, decremented on removal
    for (;; ++srcIndex) {
        unsigned formID = *(unsigned*)&((Struct_BGSIdleCollection_idles_el*)this->idles)[index].unk00;  // src: GUESS (high) passed by address as key
        TESFile* loadCtx = TESForm_GetFile(loadFile, -1LL);  // src: GUESS (medium) resolve context
        TESForm_AddCompileIndex(&formID, loadCtx);
        TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium) looked-up form
        TESIdleForm* idleForm = (TESIdleForm*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dfd60, 0);  // src: GUESS (medium) cast result
        if (!idleForm) {
            BGSIdleCollection_RemoveIdleAtIndex((char*)this, index);
        } else if (!idleForm->CheckIdleEvent()) {
            TagScope_1401d7900 tag(0x65);
            unsigned count = *(unsigned char*)&this->idleCount;  // src: GUESS (high) entry count
            if (index < count) {
                if ((unsigned char)count == 1) {
                    this->idleCount = 0;
                    Opaque_1401d77a0_newIdles* oldEntries = (Opaque_1401d77a0_newIdles*)this->idles;  // src: GUESS (medium) buffer to free
                    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
                    this->idles = nullptr;
                } else {
                    unsigned char newCount = count - 1;  // src: GUESS (high) count after removal
                    this->idleCount = newCount;
                    u64 mulHi;
                    unsigned long long mulLo = _umul128(8ULL, newCount, &mulHi);  // src: GUESS (medium) byte size, saturates on overflow
                    u64 newBytes = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium) allocation size
                    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                    char* newEntries = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newBytes, 0, false);  // src: GUESS (medium) new entry buffer
                    if ((int)index > 0)
                        crt_memcpy(newEntries, this->idles, 8LL * (int)index);
                    if ((int)*(unsigned char*)&this->idleCount - (int)index > 0)
                        crt_memcpy(&newEntries[8ULL * index], &((unsigned long long*)this->idles)[srcIndex],
                                   8LL * ((int)*(unsigned char*)&this->idleCount - (int)index));
                    Opaque_1401d77a0_newIdles* oldEntries2 = (Opaque_1401d77a0_newIdles*)this->idles;  // src: GUESS (medium) old buffer to free
                    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                    MemoryManager_Instance_cbuffer.Deallocate(oldEntries2, false);
                    *(char**)&this->idles = newEntries;
                }
            }
        } else {
            ((Struct_BGSIdleCollection_idles_el*)this->idles)[index].unk00 = idleForm;
            goto next;
        }
        // removed entry: re-examine the same index
        --index;
        --srcIndex;
    next:
        ++index;
        if (index >= *(unsigned char*)&this->idleCount)
            return;
    }
}

// sub_1401d7b70  name: BGSIdleCollection::Load  // src: FO4_PDB (BGSIdleCollection::Load, Diaphora partial match (Same rare constant, ratio 0.478) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1401d7b70 -- load one subrecord of an idle-like form (form = form, file = load buffer):
//   IDLF -> byte at +8, IDLT -> dword at +0x18, IDLC -> count byte at +9 and a zeroed qword array at +0x10
//   (alloc tag 0x65 meanwhile), IDLA -> fills that array from a scratch read of the record's dwords.
void BGSIdleCollection::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(1401d7b70);
    BGSIdleCollection* form /* src: GUESS (high) */ = this;
    unsigned tag = file->GetCurrentSubRecordType();  // src: GUESS (high) record type tag
    switch (tag) {
    case 0x464C4449:  // IDLF
        file->ReadData(&form->idleFlags, 1);
        return;
    case 0x544C4449:  // IDLT
        file->ReadData(&form->timerCheckForIdle, 4);
        if (*(char*)&file->isBigEndian)
            *(unsigned int*)&form->timerCheckForIdle = _byteswap_ulong((*(unsigned*)&form->timerCheckForIdle));
        return;
    case 0x434C4449: {  // IDLC
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) TLS alloc tag slot
        unsigned savedTag = *tagSlot;  // src: GUESS (high) restored at end
        *tagSlot = 0x65;
        if (file->actualChunkSize == 1) {
            file->ReadData(&form->idleCount, 1);
        } else {
            unsigned value = 0;  // src: GUESS (medium) scratch read
            file->ReadData(&value, 4);
            if (*(char*)&file->isBigEndian)
                value = _byteswap_ulong(value);
            this->idleCount = (unsigned char)value;
        }
        unsigned char count = this->idleCount;  // src: GUESS (high) element count
        if (count) {
            Opaque_1401d77a0_newIdles* oldArr = (Opaque_1401d77a0_newIdles*)this->idles;  // src: GUESS (medium) previous array
            if (oldArr) {
                MemoryManager_Free_0bac0(oldArr);
                count = this->idleCount;
            }
            Opaque_1401d77a0_newIdles* newArr = (Opaque_1401d77a0_newIdles*)MemoryManager_Allocate_0ba30(8ull * count);  // src: GUESS (medium) new qword array
            *(void**)&this->idles = newArr;
            memset(newArr, 0, 8ull * *(unsigned char*)&this->idleCount);
        }
        *tagSlot = savedTag;
        return;
    }
    case 0x414C4449: {  // IDLA
        if (!this->idles)
            return;
        unsigned count = *(unsigned char*)&this->idleCount;  // src: GUESS (high) element count
        if (file->actualChunkSize != 4 * count)
            return;
        Holder holder;  // src: GUESS (low) scratch dword reader
        TESFileChunkBuffer_ctor(&holder, file);
        for (unsigned idx = 0; idx < count; idx++) {  // src: GUESS (high) loop index
            char* arr = (char*)this->idles;  // src: GUESS (medium) qword array
            if ((unsigned long long)(holder.cur + 4) <= (unsigned long long)holder.begin + holder.cap) {
                unsigned value = *(unsigned*)holder.cur;  // src: GUESS (medium) dword read
                if (holder.flag)
                    value = _byteswap_ulong(value);
                ((unsigned long long*)arr)[idx] = value;
                holder.cur += 4;
            }
        }
        TESFileChunkBuffer_dtor((void**)&holder);
        return;
    }
    default:
        return;
    }
}

// sub_1401d81c0  name: BGSIdleCollection::HasIdleForActor  // src: FO4_PDB (BGSIdleCollection::HasIdleForActor, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.906), agrees with candidate rank 1)
// sub_1401d81c0 (SkyrimSE.exe 1.7.104.0): r = (count == 0); if (!p2) return r; if count: for each entry e (ptr array at +0x10, count u8 at +9): if (r) return r; if (e && f(p2,e)) r = (g(e,p2,p3,1) != 0); return r
bool BGSIdleCollection::HasIdleForActor(Actor* apActor /* name src: FO4_PDB */, TESObjectREFR* apTargetRef /* name src: FO4_PDB */) {
    SKD_FN(1401d81c0);
    bool result = (this->idleCount) == 0;  // src: GUESS (medium) empty list means result starts true
    if (apActor == 0) return result;
    int index = 0;  // src: GUESS (high) loop counter
    if (this->idleCount != 0) {
        u64 offset = 0;  // src: GUESS (high) byte offset into entry array
        do {
            if (result) return result;  // stop once an idle has been accepted
            TESIdleForm* entry = (TESIdleForm*)*(void**)((char*)this->idles + offset);  // src: GUESS (medium) array element
            if (entry != 0 && (char)apActor->Actor::CanUseIdle((long long)entry) != 0) {
                result = (TESIdleForm_CheckConditions(entry, apActor, apTargetRef, 1) != 0);
            }
            index++;
            offset += 8;
        } while (index < (int)(unsigned int)*(unsigned char*)&this->idleCount);
        return result;
    }
    return true;
}

// sub_1401d82b0  name: BGSIdleCollection::GetIdlesForActor  // src: LE_MAP (?GetIdlesForActor@BGSIdleCollection@@QAEIPAVActor@@PAVTESObjectREFR@@PAV?$BSScrapArray@PAVTESIdleForm@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401d82b0 -- count (and optionally collect) the children of a byte-counted table (count at +9, entries at +0x10) that
// pass the two predicates sub_140673760(owner, child) and sub_1403b7af0(child, owner, ctx, true); matching children are
// appended to the scrap array `out` when given. Returns the number of matches.
int BGSIdleCollection::GetIdlesForActor(Actor* owner /* src: GUESS (medium) */, TESObjectREFR* ctx /* src: GUESS (low) */, Opaque_1401d82b0_out__p* out__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* out = (clib::BSScrapArray<void>*)out__p;
    SKD_FN(1401d82b0);
    int n = 0;  // src: GUESS (high) -- returned match count
    if (owner != 0 && this->idleCount != 0) {
        int i = 0;  // src: GUESS (high) -- loop index
        s64 off = 0;  // src: GUESS (high) -- byte offset into entry array [retyped off -> s64: GUESS (confidence: low), read off the code]
        do {
            TESIdleForm* child = (TESIdleForm*)*(char**)(off + (long long)this->idles);  // src: GUESS (medium) -- table entry
            if (child != 0 && ((bool (*)(Actor*, void*))Actor_CanUseIdle)(owner, child) && ((bool (*)(TESIdleForm*, TESObjectREFR*, TESObjectREFR*, bool))TESIdleForm_CheckConditions)(child, owner, ctx, true)) {
                if (out != 0) {
                    unsigned idx = BSTArrayBase_AddUninitialized(&out->size, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)(out)}), out->capacity, 8);  // src: GUESS (medium) -- scrap array slot index
                    if (idx != 0xffffffff) ((char**)out->data)[idx] = (char*)child;
                }
                ++n;
            }
            ++i;
            off += 8;
        } while (i < (int)(unsigned)*(unsigned char*)&this->idleCount);
    }
    return n;
}

// sub_1401d8000  name: BGSIdleCollection::RemoveIdleAtIndex  // src: FO4_PDB (?RemoveIdleAtIndex@BGSIdleCollection@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Resizes/removes an entry in a MemoryManager-backed pointer array under a TLS tag guard.
void BGSIdleCollection::RemoveIdleAtIndex(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1401d8000);
    TagScope_1401d8000 tag((int*)(((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x768), 0x65);  // src: GUESS (medium)
    unsigned char count = (unsigned char)(char)this->idleCount;  // src: GUESS (medium)
    if (index < count) {
        if (count == 1) {
            this->idleCount = 0;
            Opaque_1401d77a0_newIdles* oldEntry = (Opaque_1401d77a0_newIdles*)this->idles;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldEntry, 0);
            this->idles = 0;
        } else {
            this->idleCount = (char)(count - 1);
            unsigned long long hi;  // src: GUESS (medium)
            unsigned long long lo = _umul128(8ull, (unsigned long long)(unsigned)(count - 1), &hi);  // src: GUESS (medium)
            u64 size = hi ? ~0ull : lo;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1401d77a0_newIdles* newData = (Opaque_1401d77a0_newIdles*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, 0);  // src: GUESS (medium)
            void** newEntries = (void**)newData;  // src: GUESS (medium)
            if ((int)index > 0)
                ((void* (*)(void* d, const void* s, unsigned long long n))crt_memcpy)(newData, this->idles, 8ull * (unsigned long long)(int)index);
            int remaining = (int)(unsigned char)(char)this->idleCount - (int)index;  // src: GUESS (medium)
            if (remaining > 0) {
                ((void* (*)(void* d, const void* s, unsigned long long n))crt_memcpy)(newEntries + index,
                                                                                      &((unsigned long long*)this->idles)[(unsigned long long)(index + 1)],
                                                                                      8ull * (unsigned long long)(long long)remaining);
            }
            Opaque_1401d77a0_newIdles* oldData = (Opaque_1401d77a0_newIdles*)this->idles;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
            *(void**)&this->idles = newEntries;
        }
    }
}

// sub_1401d84c0  name: BGSIdleCollection::~BGSIdleCollection  // src: COMMONLIB (vtable slot 0x0: ~BGSIdleCollection() override)
// sub_1401d84c0: BGSIdleCollection scalar deleting destructor
void* BGSIdleCollection::Destruct_1401d84c0(unsigned int flags) {
    SKD_FN(1401d84c0);
    BGSIdleCollection_1401d84c0* self = (BGSIdleCollection_1401d84c0*)this;
    self->BGSIdleCollection_1401d84c0::~BGSIdleCollection_1401d84c0();
    if (flags & 1)
        BGSIdleCollection_1401d84c0::operator delete(self, sizeof(BGSIdleCollection_1401d84c0));
    return self;
}

// sub_1401d7e30  name: BGSIdleCollection::GetPickType  // src: FO4_PDB (BGSIdleCollection::GetPickType; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int BGSIdleCollection::GetPickType() {
    SKD_FN(1401d7e30);
    char* a = (char*)this;
    unsigned char pickFlags = *(unsigned char*)(a + 0x8);
    return (unsigned int)((unsigned int)(pickFlags) & 0x1u);
}
