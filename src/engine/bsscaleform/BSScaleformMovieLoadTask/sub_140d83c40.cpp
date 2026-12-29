// name: HashTable::SetCapacity  // src: GUESS (confidence: medium) (Rounds capacity to a power of two, rehashes chained entries into a new table, and frees the old one;)
// sub_140d83c40: Scaleform hash table SetCapacity / rehash / clear for 32-byte string-keyed entries
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GString;

namespace {
// Struct_140d83c40_oldPayload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83c40_oldPayload {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
};
static_assert(sizeof(Struct_140d83c40_oldPayload) == 0x9, "Struct_140d83c40_oldPayload layout");
}

extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* data, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" long long GHashSetBase_dtor_7bd60(void* a1);  // 140d7bd60
extern "C" void GFx_HashSetBase_CheckExpand(void* self, long long a2);  // 140d7e980

extern "C" void* DAT_143275ae0;

namespace {
struct HashTable {
    unsigned long long count;
    unsigned long long sizeMask;
};

struct HashEntry {
    long long nextInChain;
    unsigned long long naturalIndex;
    unsigned long long key;
    unsigned char val;
    unsigned char pad[7];
};

__forceinline void FreeKeyIfLastRef(unsigned long long keyVal) {
    void* ptr = (void*)(keyVal & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)((char*)ptr + 8), -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        (*(void(__fastcall**)(void*, void*))(*(char**)heap + 0x60))(heap, ptr);
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d83c40(HashTable** self, long long ctx /* src: GUESS (low) */, unsigned long long newSize) {
    // nextInChain == -2 marks an empty slot throughout
    if (newSize == 0) {
        HashTable* t = *self;
        if (t) {
            unsigned long long n = t->sizeMask + 1;
            unsigned long long off = 0;
            do {
                char* base = (char*)*self;
                HashEntry* e = (HashEntry*)(base + 0x10 + off);
                if (e->nextInChain != -2) {
                    FreeKeyIfLastRef(e->key);
                    e->nextInChain = -2;
                }
                off += 0x20;
                --n;
            } while (n);
            void* heap = GMemory_pGlobalHeap;
            (*(void(__fastcall**)(void*, void*))(*(char**)heap + 0x60))(heap, *self);
            *self = nullptr;
        }
        return;
    }

    unsigned long long cap;
    if (newSize < 8) {
        cap = 8;
    } else {
        float f = (float)(long long)(newSize - 1);
        if ((long long)(newSize - 1) < 0) {
            unsigned int u = 0x5F800000;
            f += *(float*)&u;
        }
        unsigned int ln2_bits = 0x3F317218;
        cap = 1ULL << (int)((logf(f) / *(float*)&ln2_bits) + 1.0f);
    }

    int align = 2;
    void* heap = GMemory_pGlobalHeap;
    HashTable* newTab = (HashTable*)(*(void*(__fastcall**)(void*, unsigned long long, int*))(*(char**)heap + 0x50))(
        heap, (cap << 5) + 0x10, &align);
    HashTable* tmpTab = newTab;
    newTab->count = 0;
    tmpTab->sizeMask = cap - 1;
    if (cap) {
        unsigned long long off = 0;
        u64 rem = cap;
        do {
            HashTable* cur = tmpTab;
            off += 0x20;
            *(long long*)((char*)cur + off - 0x10) = -2;
            --rem;
        } while (rem);
    }

    if (*self) {
        unsigned long long n = (*self)->sizeMask + 1;
        unsigned long long off = 0;
        do {
            char* base = (char*)*self;
            HashEntry* oldE = (HashEntry*)(base + 0x10 + off);
            if (oldE->nextInChain != -2) {
                Struct_140d83c40_oldPayload* oldPayload = (Struct_140d83c40_oldPayload*)&oldE->key;
                unsigned long long rawPtr = *(unsigned long long*)oldPayload & ~3ULL;
                unsigned long long len = *(unsigned long long*)rawPtr & 0x7FFFFFFFFFFFFFFFULL;
                unsigned long long h = GString_BernsteinHashFunctionCIS((const void*)(rawPtr + 0xC), len, 0x1505);
                GFx_HashSetBase_CheckExpand(&tmpTab, ctx);
                unsigned long long idx = h & tmpTab->sizeMask;
                tmpTab->count++;
                char* dstBase = (char*)tmpTab;
                HashEntry* dstE = (HashEntry*)(dstBase + 0x10 + (idx << 5));
                long long prevNext = dstE->nextInChain;
                if (prevNext == -2) {
                    dstE->nextInChain = -1;
                    GString_ctor_fc640((GString*)&dstE->key, oldPayload);
                    dstE->val = oldPayload->unk08;
                } else {
                    unsigned long long emptyIdx = idx;
                    unsigned long long mask = tmpTab->sizeMask;
                    do {
                        emptyIdx = (emptyIdx + 1) & mask;
                    } while (((HashEntry*)(dstBase + 0x10 + (emptyIdx << 5)))->nextInChain != -2);

                    HashEntry* emptyE = (HashEntry*)(dstBase + 0x10 + (emptyIdx << 5));
                    unsigned long long natIdx = dstE->naturalIndex;
                    if (natIdx == idx) {
                        emptyE->nextInChain = prevNext;
                        emptyE->naturalIndex = dstE->naturalIndex;
                        GString_ctor_fc640((GString*)&emptyE->key, &dstE->key);
                        emptyE->val = dstE->val;
                        GString_assign_fd1f0(&dstE->key, oldPayload);
                        dstE->val = oldPayload->unk08;
                        dstE->nextInChain = emptyIdx;
                    } else {
                        s64* chainPtr = &((HashEntry*)(dstBase + 0x10 + (natIdx << 5)))->nextInChain;
                        while ((unsigned long long)(*chainPtr) != idx) {
                            chainPtr = &((HashEntry*)(dstBase + 0x10 + ((unsigned long long)(*chainPtr) << 5)))->nextInChain;
                        }
                        emptyE->nextInChain = prevNext;
                        emptyE->naturalIndex = dstE->naturalIndex;
                        GString_ctor_fc640((GString*)&emptyE->key, &dstE->key);
                        emptyE->val = dstE->val;
                        *chainPtr = emptyIdx;
                        GString_assign_fd1f0(&dstE->key, oldPayload);
                        dstE->val = oldPayload->unk08;
                        dstE->nextInChain = -1;
                    }
                }
                dstE->naturalIndex = idx;
                FreeKeyIfLastRef(*(unsigned long long*)oldPayload);
                oldE->nextInChain = -2;
            }
            off += 0x20;
            --n;
        } while (n);

        void* allocator = GMemory_pGlobalHeap;
        (*(void(__fastcall**)(void*, void*))(*(char**)allocator + 0x60))(allocator, *self);
    }

    *self = tmpTab;
    tmpTab = nullptr;
    GHashSetBase_dtor_7bd60(&tmpTab);
}
