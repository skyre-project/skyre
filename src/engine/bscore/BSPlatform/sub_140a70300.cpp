// name: SplitStringIntoArray  // src: GUESS (confidence: medium) (splits on delimiter, appends to BSTArray)
// flags: -Ot -EHs /MD
// sub_140a70300: splits the string `src` on every (case-insensitive) occurrence of `delim`,
// appending each piece as a BSFixedString-style 16-byte element to the BSTArray at `arr`
// (data ptr at +0, capacity at +8, size at +0x10; the array is cleared first). Empty pieces are
// dropped unless `keepEmpty`. Works on a scrap copy of the source.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <string.h>
#include <ctype.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a70300_newElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a70300_newElem {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a70300_newElem) == 0x10, "Struct_140a70300_newElem layout");
}

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* p);  // 140cddfd0
extern "C" void FreeBlockAndNull(void* elem);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* dst, const char* s, unsigned int flag);  // 14010d710
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrAlloc, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" unsigned int BSStringArray_AppendString_74a90(void* arr, void* str);  // 140a74a90
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];  // empty-string default
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable

namespace {
struct Scrap {
    void* p;
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct Functor {
    void* vt;
    void* arr;
};
__forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
}

extern "C" void sub_140a70300(const char* src, const char* delim, clib::BSTArray<void>* arr, bool keepEmpty) {
    unsigned long long srcLen = -1;  // src: GUESS (high) strlen(src)
    do
        ++srcLen;
    while (src[srcLen]);
    unsigned bufSize = srcLen + 1;  // src: GUESS (high) buffer size incl. NUL
    Scrap scrap;
    MemoryManager_AutoScrapBuffer_ctor(&scrap.p, bufSize, 8);
    char* rest = (char*)scrap.p;  // src: GUESS (medium) unsplit remainder of the copy
    strcpy_s(rest, bufSize, src);

    long long* elem = (long long*)arr->data;  // src: GUESS (medium) walks existing elements
    int matchLen = 0;  // src: GUESS (medium) length of current delimiter match
    if (elem) {
        unsigned count = arr->size;  // src: GUESS (high) existing element count
        if (count) {
            u64 remaining = count;  // src: GUESS (high) loop counter
            do {
                FreeBlockAndNull(elem);
                elem += 2;
                --remaining;
            } while (remaining);
            rest = (char*)scrap.p;
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
    u64 delimLen = -1;  // src: GUESS (high) strlen(delim)
    do
        ++delimLen;
    while (delim[delimLen]);
    for (;;) {
        u64 restLen = -1;  // src: GUESS (high) strlen(rest)
        do
            ++restLen;
        while (rest[restLen]);
        u64 delimLen2 = -1;  // src: GUESS (high) strlen(delim) again
        do
            ++delimLen2;
        while (delim[delimLen2]);
        int hitOffset = 0;  // src: GUESS (medium) candidate split offset
        s64 cmpIdx = 0;  // src: GUESS (medium) candidate start index
        int span = (int)restLen - (int)delimLen2 + 1;  // src: GUESS (medium) number of candidate starts
        s64 limit = span;
        if (span <= 0)
            break;
        long long off = rest - delim;
        for (;;) {
            if ((int)delimLen2 > 0) {
                const char* d = delim;
                s64 s = off + cmpIdx;
                do {
                    int a = tolower(d[s]);
                    if (a != tolower(*d))
                        break;
                    ++matchLen;
                    ++d;
                } while (d - delim < (int)delimLen2);
            }
            if (matchLen == (int)delimLen2)
                break;
            ++hitOffset;
            ++cmpIdx;
            matchLen = 0;
            if (cmpIdx >= limit)
                goto notfound;
        }
        {
            char* hit = rest + hitOffset;  // src: GUESS (high) delimiter position
            if (!hit)
                break;
            *hit = 0;
            if (!keepEmpty && !*rest) {
                matchLen = 0;
                rest = hit + (unsigned)delimLen;
                continue;
            }
            matchLen = 0;
            // BSString {char* data; u16 len, cap @+8} (0x10): sub_14010d710 writes +0x8..0xc
            struct {
                char* p;
                int flag;
            } tmpS = {0, 0};
            char*& tmp = tmpS.p;  // src: GUESS (medium) heap copy of the piece
            BSString_Set_0d710(&tmpS, rest, 0);
            Functor fn;
            fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            fn.arr = arr;
            unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 0x10);  // src: GUESS (medium) new element index
            fn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            Struct_140a70300_newElem* newElem = &((Struct_140a70300_newElem*)(*(char**)arr))[index];  // src: GUESS (high) element slot
            newElem->unk00 = 0;
            newElem->unk08 = 0;
            const char* text = tmp ? tmp : str_Empty_19;  // src: GUESS (medium) piece text or empty default
            BSString_Set_0d710(newElem, text, 0);
            if (tmp) {
                mm_free(tmp);
                tmp = 0;
            }
            rest = hit + (unsigned)delimLen;
        }
        continue;
    notfound:
        break;
    }
    if (keepEmpty || *rest) {
        struct {
            char* p;
            int flag;
        } tmpS = {0, 0};  // BSString (0x10), see above
        char*& tmp = tmpS.p;
        BSString_Set_0d710(&tmpS, rest, 0);
        BSStringArray_AppendString_74a90(arr, &tmpS);
        if (tmp)
            mm_free(tmp);
    }
}
