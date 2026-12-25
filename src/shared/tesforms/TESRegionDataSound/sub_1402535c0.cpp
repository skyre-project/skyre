// name: `anonymous namespace'::LoadRegionSoundArray  // src: FO4_PDB (`anonymous namespace'::LoadRegionSoundArray, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.61; callees same 6, other 0)
// Reconstructed TESRegionDataSound record subrecord loader (sub_1402535c0)
#include "record_of.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1402535c0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402535c0_src {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_1402535c0_src) == 0x8, "Struct_1402535c0_src layout");
}

namespace {
// Struct_1402535c0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402535c0_item {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_1402535c0_item) == 0x10, "Struct_1402535c0_item layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESFile;
namespace {
struct Holder {
    unsigned long long base;
    unsigned int* cur;
    unsigned long long len;
    unsigned char owns;                 // +0x18
    unsigned char swap;                 // +0x19, the byte sub_1401ceac0 fills from file +0x2e9 (was past the 0x1a-byte reader: uninitialised stack)
    unsigned char pad1a[6];
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* vt, void* a) : vftable(vt), alloc(a) {}
    __forceinline ~IAllocatorFunctor();
};
}  // namespace

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void* p) noexcept;  // 1401cec10
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;

namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vftable = &vtbl_1417e1408;
}

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long sz, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, sz, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}  // namespace

extern "C" void sub_1402535c0(clib::BSTArray<void>* soundArray /* src: GUESS (medium) */, TESFile* file /* src: GUESS (high) */) {
    unsigned int count = file->actualChunkSize / 0xCu;  // src: GUESS (medium) (entries = chunk size / 12)
    if (!count)
        return;

    u64 n = count;  // src: GUESS (medium) (remaining entries for the copy loop)
    ScrapBuf scrap(0x10ULL * count, 8);
    unsigned long long buf = scrap.ptr;  // src: GUESS (medium) (scratch buffer, 16 bytes per entry)

    Holder h;
    TESFileChunkBuffer_ctor(&h, file);
    unsigned long long end = h.base + h.len;  // src: GUESS (medium) (end of readable data)
    unsigned int* dst = (unsigned int*)(buf + 0xC);  // src: GUESS (low) (write cursor into scratch)
    u64 rem = count;  // src: GUESS (medium) (remaining entries for the read loop)
    unsigned int* cur = h.cur;  // src: GUESS (medium) (read cursor into file data)

    do {
        unsigned int* next1 = cur + 1;  // src: GUESS (low)
        if ((unsigned long long)next1 <= end) {
            volatile unsigned int tmp = *cur;
            if (h.swap)
                tmp = _byteswap_ulong(tmp);
            *(unsigned long long*)(dst - 3) = (unsigned int)tmp;
            cur = next1;
            h.cur = next1;
        }
        unsigned int* next2 = cur + 1;  // src: GUESS (low)
        if ((unsigned long long)next2 <= end) {
            dst[-1] = *cur;
            if (h.swap)
                dst[-1] = _byteswap_ulong(dst[-1]);
            cur = next2;
            h.cur = next2;
        }
        unsigned int* next3 = cur + 1;  // src: GUESS (low)
        if ((unsigned long long)next3 <= end) {
            *dst = *cur;
            if (h.swap)
                *dst = _byteswap_ulong(*dst);
            cur = next3;
            h.cur = next3;
        }
        dst += 4;
        --rem;
    } while (rem);

    TESFileChunkBuffer_dtor(&h);

    unsigned int curSize = soundArray->size;  // src: GUESS (medium) (current element count)
    void* func1[2];  // src: GUESS (low) (allocator functor storage)
    func1[0] = &vtbl_1417e16e8;
    func1[1] = soundArray;
    BSTArrayBase_SetAllocSize(&soundArray->size, func1, soundArray->capacity, count + curSize, 8);

    if (count) {
        Struct_1402535c0_src* src = (Struct_1402535c0_src*)(buf + 8);  // src: GUESS (medium) (scratch read cursor)
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1402535c0_item* mem = (Struct_1402535c0_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (new 16-byte sound entry)
            Struct_1402535c0_item* item = mem;  // src: GUESS (medium) (entry to store, null on failure)
            if (mem) {
                float f = src->unk04;  // src: GUESS (low)
                unsigned int u = *(unsigned int*)src;  // src: GUESS (low)
                mem->unk00 = *(unsigned long long*)&RECORD_OF(Struct_1402535c0_item, unk08, src)->unk00;
                mem->unk08 = u;
                mem->unk0C = f;
            } else {
                item = nullptr;
            }
            unsigned int idx;  // src: GUESS (medium) (slot index returned by ReserveSlot)
            {
                IAllocatorFunctor func2(&vtbl_1417e16e8, (char*)soundArray);  // src: GUESS (low) (temporary allocator functor)
                idx = BSTArrayBase_AddUninitialized(&soundArray->size, &func2, soundArray->capacity, 8);
            }
            if (idx != 0xFFFFFFFF)
                *((void**)*(unsigned long long*)soundArray + idx) = item;
            src += 2;
            --n;
        } while (n);
    }
}
