// name: GFxAmpMovieFunctionStats::DebugPrint  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 3 matched callees agree; declared void GFxAmpMovieFunctionStats::DebugPrint(void)const)
// sub_140e5b2d0: formats and outputs pair lookup records with counts from a 32-byte stride array
#include "types/GString__DataDesc.h"
#include "types/GFxAmpMovieFunctionStats.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5b2d0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b2d0_entryPtr {
    unsigned char _pad_0[0x8];
    long long callerId;                    // 08  src: GUESS (medium)
    unsigned int timesCalled;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e5b2d0_entryPtr) == 0x18, "Struct_140e5b2d0_entryPtr layout");
}

namespace {
// Struct_140e5b2d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5b2d0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long callerId;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b2d0_entry) == 0x10, "Struct_140e5b2d0_entry layout");
}

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void GMsgFormat_ctor(char* self, void* arg);  // 140d70350
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" void GMsgFormat_FormatD1_char_const(long long self, unsigned long long* param_2);  // 140dbca00
extern "C" void sub_140e57020(char* formatter, unsigned int* number);
extern "C" char GMsgFormat_FormatD1_unsigned_int64(char* self, long long* number);  // 140e57110

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct FmtInitArg {
    unsigned int flags;
    unsigned int pad;
    unsigned long long* strPtr;
};

struct HashNode {
    long long next;
    unsigned long long hash;
    unsigned long long key;
    unsigned long long val;
};

struct HashTable {
    unsigned long long unk0;
    unsigned long long mask;
    HashNode nodes[1];
};

__forceinline unsigned long long HashBytes8(const unsigned char* p) {
    unsigned long long h1 = (unsigned long long)p[3] * 0x1003FULL;
    h1 += p[2];
    unsigned long long h2 = h1 * 0x1003FULL + p[1];
    unsigned long long r8 = h2 * 0x1003FULL + (unsigned long long)p[4] * 0x00FC5D1543EC5F01ULL;
    r8 += (unsigned long long)p[5] * 0x9B302C28162C613FULL;
    r8 += (unsigned long long)p[7] * 0xD7C3E496A311B1BFULL;
    r8 += (unsigned long long)p[6] * 0x5D02F409D62AEE81ULL;
    return r8 + 0xAEB265043C16CB05ULL + p[0];
}

__forceinline void ReleaseGFxString(unsigned long long s) {
    char* p = (char*)(s & ~3ULL);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, p);
    }
}

}  // namespace

extern "C" void sub_140e5b2d0(GFxAmpMovieFunctionStats* stats /* src: GUESS (medium) */) {
    unsigned long long idx = 0;
    if (((unsigned long long*)stats)[3] == 0)
        return;

    unsigned long long offset = 0;
    do {
        unsigned long long s_out;
        unsigned long long s_first;
        unsigned long long s_second;

        GString_ctor_fc9d0(&s_out);
        GString_ctor_fc9d0(&s_first);

        HashTable* tbl1 = (HashTable*)((unsigned long long*)stats)[5];
        if (tbl1) {
            const unsigned char* entry = (const unsigned char*)(((unsigned long long*)stats)[2] + offset);
            unsigned long long h = HashBytes8(entry) & tbl1->mask;
            long long cur = h;
            HashNode* node = &tbl1->nodes[h];
            if (node->next != -2 && node->hash == h) {
                while (node->hash != h || node->key != *(const unsigned long long*)entry) {
                    cur = node->next;
                    if (cur == -1)
                        goto skip_first;
                    node = &tbl1->nodes[cur];
                }
                if (cur >= 0 && tbl1 && cur <= (long long)tbl1->mask) {
                    unsigned long long* src = (unsigned long long*)(tbl1->nodes[cur].val + 0x10);
                    GString_assign_fd1f0(&s_first, src);
                }
            }
        }
    skip_first:

        GString_ctor_fc9d0(&s_second);

        HashTable* tbl2 = (HashTable*)((unsigned long long*)stats)[5];
        if (tbl2) {
            const Struct_140e5b2d0_entry* entry = (Struct_140e5b2d0_entry*)(((unsigned long long*)stats)[2] + offset);
            unsigned long long h = HashBytes8((const unsigned char*)&entry->callerId) & tbl2->mask;
            long long cur = h;
            HashNode* node = &tbl2->nodes[h];
            if (node->next != -2 && node->hash == h) {
                while (node->hash != h || node->key != entry->callerId) {
                    cur = node->next;
                    if (cur == -1)
                        goto skip_second;
                    node = &tbl2->nodes[cur];
                }
                if (cur >= 0 && tbl2 && cur <= (long long)tbl2->mask) {
                    unsigned long long* src = (unsigned long long*)(tbl2->nodes[cur].val + 0x10);
                    GString_assign_fd1f0(&s_second, src);
                }
            }
        }
    skip_second:

        Struct_140e5b2d0_entryPtr* entryPtr = (Struct_140e5b2d0_entryPtr*)(((unsigned long long*)stats)[2] + offset);
        FmtInitArg initArg;
        initArg.flags = 0;
        unsigned long long cstr_second = (s_second & ~3ULL) + 0xC;
        unsigned long long cstr_first = (s_first & ~3ULL) + 0xC;
        initArg.strPtr = &s_out;

        char fmtBuf[1024];
        GMsgFormat_ctor(fmtBuf, &initArg);
        GMsgFormat_Parse(fmtBuf, "{0} ({1}) from {2} ({3}): {4} times\n");
        GMsgFormat_FormatD1_char_const((long long)fmtBuf, &cstr_first);
        GMsgFormat_FormatD1_unsigned_int64(fmtBuf, (long long*)entryPtr);
        GMsgFormat_FormatD1_char_const((long long)fmtBuf, &cstr_second);
        GMsgFormat_FormatD1_unsigned_int64(fmtBuf, &entryPtr->callerId);
        sub_140e57020(fmtBuf, &entryPtr->timesCalled);
        GMsgFormat_FinishFormatD(fmtBuf);
        GMsgFormat_dtor(fmtBuf);

        ReleaseGFxString(s_second);
        ReleaseGFxString(s_first);
        ReleaseGFxString(s_out);

        ++idx;
        offset += 0x20;
    } while (idx < ((unsigned long long*)stats)[3]);
}
