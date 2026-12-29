// name: BSString::Split  // src: GUESS (confidence: medium) (strtok_s splits a scrap copy by delimiters into a BSScrapArray of BSString records, with a keep-empt)
// sub_14159cce0: split `Source` on the delimiter characters in `Str` (strtok_s), appending each token as a 16-byte
// string record {char* data; u16 len; u16 cap} to the BSScrapArray at a3 {allocator +0, data +8, capacity +0x10,
// size +0x18}; the array is cleared first. With a4 set, delimiters at the very start / end of Source and runs of
// consecutive delimiters add empty entries (the start test only compares Source[0] with Str[0]).
// Works on a scrap copy of Source (sub_140cddf40 / sub_140cddfd0).
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_PushToken_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushToken_data_el {
    unsigned char unk00[0x10];  // 00
};
}
extern "C" __declspec(dllimport) char* strtok_s(char*, const char*, char**);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);

extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0: strchr
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" unsigned char MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" int crt_memmove_s_0c1d0(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" unsigned int BSStringArray_AddString(void* self, void* name);  // 14090d080
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_141b58020[];  // "" (the shared empty string)
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
struct Str16 {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned pad;
};

inline void ReleaseBlock(void* block /* src: GUESS (high) */) {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}

// Append an empty string record to the array (inlined BSString::Set("") + push in retail).
inline void PushEmpty(char* arr /* src: GUESS (high) */) {
    Str16 rec;  // src: GUESS (high)
    rec.len = 0;
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    char* block = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);  // src: GUESS (medium)
    rec.data = block;
    rec.cap = block != nullptr;
    unsigned copyLen = (rec.cap == 0) ? 0xffffffffu : 0u;  // src: GUESS (medium)
    if (block && rec.cap >= 1) {
        if (block > str_Empty_19 && block <= str_Empty_19 + copyLen)
            crt_memmove_s_0c1d0(block, rec.cap, str_Empty_19, copyLen);
        else if (block != str_Empty_19)
            crt_memcpy_s_0c240(block, rec.cap, str_Empty_19, copyLen);
        block[copyLen] = 0;
        rec.len = copyLen > 0xffff ? 0xffff : copyLen;
    }
    BSStringArray_AddString(arr, &rec.data);
    if (rec.data)
        ReleaseBlock(rec.data);
}

// Append a copy of `text` as a string record.
inline void PushToken(char* arrArg /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    clib::BSScrapArray<void>* arr = (clib::BSScrapArray<void>*)arrArg;
    Str16 rec;  // src: GUESS (high)
    rec.data = nullptr;
    rec.len = 0;
    rec.cap = 0;
    BSString_Set_0d710(&rec, text, 0);
    void* allocFn[2] = {vtbl_1417efb40, arr};  // src: GUESS (medium)
    unsigned slot = BSTArrayBase_AddUninitialized(&arr->size, allocFn, arr->capacity, 0x10);  // src: GUESS (medium)
    allocFn[0] = vtbl_1417e1408;
    char* dst = (char*)&((Struct_PushToken_data_el*)arr->data)[(unsigned long long)slot];  // src: GUESS (medium)
    ((clib::BSTArray<void*>*)dst)->data = nullptr;
    ((clib::BSTArray<void*>*)dst)->capacity = 0;
    char* tokenData = rec.data;  // src: GUESS (medium)
    BSString_Set_0d710(dst, tokenData ? tokenData : str_Empty_19, 0);
    if (tokenData) {
        ReleaseBlock(tokenData);
        rec.data = nullptr;
    }
}
}  // namespace

extern "C" unsigned char sub_14159cce0(char* Source /* src: GUESS (high) */, char* Str /* src: GUESS (high) */,
                                       clib::BSScrapArray<void>* outArr /* src: GUESS (medium) */, unsigned char keepEmpty /* src: GUESS (high) */) {
    unsigned long long srcLen = -1;  // src: GUESS (medium)
    do
        ++srcLen;
    while (Source[srcLen]);
    unsigned bufSize = srcLen + 1;  // src: GUESS (medium)
    unsigned long long scrap;  // src: GUESS (medium)
    MemoryManager_AutoScrapBuffer_ctor(&scrap, bufSize, 8);
    char* scrapCopy = (char*)scrap;  // src: GUESS (medium)
    strcpy_s(scrapCopy, bufSize, Source);

    void** item = (void**)outArr->data;  // src: GUESS (medium)
    if (item) {
        unsigned count = outArr->size;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (medium)
            do {
                FreeBlockAndNull(item);
                item += 2;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(outArr);
        outArr->size = 0;
    }
    // The start test only compares the first characters, as in the original.
    if (keepEmpty && bufSize > 1 && Str && *Source == *Str)
        PushEmpty((char*)outArr);

    char* strtokCtx = nullptr;  // src: GUESS (high)
    char* token = strtok_s(scrapCopy, Str, &strtokCtx);  // src: GUESS (high)
    if (token) {
        do {
            PushToken((char*)outArr, token);
            if (keepEmpty && strtokCtx) {
                char ch = *strtokCtx;  // src: GUESS (medium)
                if (ch) {
                    do {
                        if (!crt_strchr_a97e0(Str, ch))
                            break;
                        *strtokCtx = 0;
                        PushToken((char*)outArr, strtokCtx);
                        ++strtokCtx;
                        ch = *strtokCtx;
                    } while (ch);
                }
            }
            token = strtok_s(nullptr, Str, &strtokCtx);
        } while (token);
    }
    if (keepEmpty && bufSize > 1 && crt_strchr_a97e0(Str, Source[bufSize - 2]))
        PushEmpty((char*)outArr);
    return MemoryManager_AutoScrapBuffer_dtor(&scrap);
}
