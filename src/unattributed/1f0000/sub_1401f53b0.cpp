// name: Tokenize  // src: GUESS (confidence: medium) (strtok_s split on delimiters into BSTArray<BSFixedString>, with keepEmpty option and cleared output)
// sub_1401f53b0 -- split `source` on any of `delims` into a BSTArray<BSFixedString> (cleared first).
// With keepEmpty: a leading delimiter adds a leading "", runs of delimiters add "" entries, and a
// trailing delimiter adds a trailing "". Works on a scratch copy (strtok_s is destructive).
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;

// Opaque_1401f53b0_work: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f53b0_work;

extern "C" void MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned int size, unsigned int align);  // 140cddf40: scratch buffer ctor
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0: scratch buffer dtor
extern "C" void* BSFixedString_ctor_b0f90(void* str, const char* s);  // 140eb0f90: BSFixedString(const char*)
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090: BSFixedString(const BSFixedString&)
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: ~BSFixedString
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0: BSTArrayHeapAllocator::Free
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elemSize);  // 140ce0a20
extern "C" void BSTArray_PushBack_f57b0(void* arr, void* str);  // 1401f57b0: BSTArray<BSFixedString>::push_back

extern "C" char DAT_141b58020[];  // ""
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::`vftable'
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::`vftable'

namespace {
struct ScrapBuf {
    char* p;  // src: GUESS (medium)
    __forceinline ScrapBuf(unsigned int size /* src: GUESS (high) */) { MemoryManager_AutoScrapBuffer_ctor(this, size, 8); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
struct FixedString {
    void* p;  // src: GUESS (medium)
    __forceinline FixedString(const char* s /* src: GUESS (high) */) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FixedString() { BSFixedString_Release(this); }
};
struct StrArray {
    FixedString* data;                  // +0x00  src: GUESS (medium)
    unsigned int capacity;              // +0x08  src: GUESS (medium)
    unsigned int pad0c;  // src: GUESS (low)
    unsigned int size;  // +0x10  src: GUESS (medium)
};
struct AllocFunctor {
    void* vtbl;  // src: GUESS (medium)
    StrArray* arr;  // src: GUESS (medium)
    __forceinline AllocFunctor(StrArray* a /* src: GUESS (medium) */) {
        vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arr = a;
    }
    __forceinline ~AllocFunctor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};

__forceinline void PushBack(StrArray* a /* src: GUESS (medium) */, FixedString* s /* src: GUESS (medium) */) {
    unsigned int idx;  // src: GUESS (medium)
    {
        AllocFunctor f(a);  // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(&a->size, &f, a->capacity, 8);
    }
    BSFixedString_ctor_b1090(&a->data[idx], (BSStringPool__Entry*)s);
}
}

extern "C" void sub_1401f53b0(const char* source /* src: GUESS (high) */, const char* delims /* src: GUESS (high) */,
                              StrArray* out /* src: GUESS (high) */, bool keepEmpty /* src: GUESS (high) */) {
    unsigned int len = (unsigned int)strlen(source) + 1;  // src: GUESS (medium)
    ScrapBuf buf(len);
    Opaque_1401f53b0_work* work = (Opaque_1401f53b0_work*)buf.p;  // src: GUESS (medium)
    strcpy_s((char*)work, len, source);

    FixedString* data = out->data;  // src: GUESS (medium)
    if (data) {
        unsigned int n = out->size;  // src: GUESS (medium)
        if (n) {
            u64 cnt = n;  // src: GUESS (low)
            do {
                BSFixedString_Release(data);
                ++data;
            } while (--cnt);
        }
        BSTArrayHeapAllocator_Deallocate(out);
        out->size = 0;
    }

    if (keepEmpty && len > 1 && delims && *source == *delims) {
        FixedString s(str_Empty_19);  // src: GUESS (medium)
        BSTArray_PushBack_f57b0(out, &s);
    }

    char* ctx = 0;  // src: GUESS (medium)
    char* tok = strtok_s((char*)work, delims, &ctx);  // src: GUESS (medium)
    while (tok) {
        {
            FixedString s(tok);  // src: GUESS (medium)
            PushBack(out, &s);
        }
        if (keepEmpty && ctx) {
            char c = *ctx;  // src: GUESS (medium)
            while (c) {
                if (!strchr(delims, c))
                    break;
                *ctx = 0;
                {
                    FixedString s(ctx);  // src: GUESS (medium)
                    PushBack(out, &s);
                }
                c = *++ctx;
            }
        }
        tok = strtok_s(0, delims, &ctx);
    }

    if (keepEmpty && len > 1 && strchr(delims, source[len - 2])) {
        FixedString s(str_Empty_19);  // src: GUESS (medium)
        BSTArray_PushBack_f57b0(out, &s);
    }
}
