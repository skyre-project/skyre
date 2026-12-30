// name: GASString::LocaleCompare_CaseCheck  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756; declared int GASString::LocaleCompare_CaseCheck(char const *,unsigned __int64,bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Wide-string collate helper: copies both strings to wchar buffers (stack or vtable-allocated) and compares with wcscoll/wcsicoll.
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d0a4e0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0a4e0_v8 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
    unsigned int byteLength;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d0a4e0_v8) == 0x20, "Struct_140d0a4e0_v8 layout");
}

extern "C" unsigned long long DAT_1420da488;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GUTF8Util_DecodeString(void* dst, const void* src, unsigned long long n);  // 140d04c20
extern "C" int wcscoll_a9aaa(const wchar_t* a, const wchar_t* b);  // 1415a9aaa
extern "C" int crt_wcsicoll(const wchar_t* a, const wchar_t* b);  // 1415a9ab0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140d0a4e0(char*** stringHolder /* src: GUESS (high) */, const char* putf8str /* src: GUESS (medium) */, unsigned long long knownLength /* src: GUESS (high) */, char caseSensitive) {
    unsigned long long gs = security_cookie ^ (unsigned long long)&gs;
    wchar_t firstBuffer[256];
    wchar_t secondBuffer[256];
    unsigned long long position = knownLength;
    if (knownLength == 0xFFFFFFFFFFFFFFFFULL) {
        do {
            ++position;
        } while (putf8str[position]);
    }
    Struct_140d0a4e0_v8* stringNode = (Struct_140d0a4e0_v8*)*stringHolder;
    unsigned int unk18 = stringNode->byteLength;
    if ((stringNode->hashFlags & 0x8000000u) == 0) {
        unsigned int characterCount = Utf8Length((const unsigned char*)stringNode->chars, unk18);
        if (characterCount == unk18)
            *((unsigned int*)*stringHolder + 5) |= 0x8000000u;
        unk18 = characterCount;
    }
    unsigned long long wideLength = unk18;
    wchar_t* pbuff;
    if (unk18 < 0xFAULL) {
        pbuff = firstBuffer;
    } else {
        pbuff = (wchar_t*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * wideLength + 2, 0);
    }
    wchar_t* rhsWide;
    if (position < 0xFAULL) {
        rhsWide = secondBuffer;
    } else {
        rhsWide = (wchar_t*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * position + 2, 0);
    }
    GUTF8Util_DecodeString(pbuff, **stringHolder, wideLength);
    GUTF8Util_DecodeString(rhsWide, putf8str, position);
    int comparison;
    if (caseSensitive)
        comparison = wcscoll_a9aaa(pbuff, rhsWide);
    else
        comparison = crt_wcsicoll(pbuff, rhsWide);
    unsigned int result = comparison;
    if (pbuff != firstBuffer)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pbuff);
    if (rhsWide != secondBuffer)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, rhsWide);
    crt_security_check_cookie(gs ^ (unsigned long long)&gs);
    return result;
}
