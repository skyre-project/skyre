// name: BSScaleform::ReadFormattedString  // src: GUESS (confidence: medium) (reads code units from a reader into a 512-byte staging buffer, then appends to a refcounted string h)
// Gather formatted fragments into a refcounted string buffer (a2 updated in place), returns a2.
#include <string.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Scaleform_String_NullData: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Scaleform_String_NullData {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140cff7e0_strData_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff7e0_strData_b {
    unsigned char _pad_0[0xC];
    signed char terminator;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff7e0_oldBuf: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cff7e0_oldBuf {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: GUESS (medium)
    unsigned char chars[0x8];           // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff7e0_strData_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff7e0_strData_c {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff7e0_strData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cff7e0_strData {
    unsigned long long length;           // 00  src: GUESS (low)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cff7e0_strData) == 0x10, "Struct_140cff7e0_strData layout");
}

extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(unsigned long long* p);  // 140d048a0
extern "C" unsigned int G_towupper(unsigned short c);  // 140cfc470
extern "C" void GUTF8Util_EncodeChar(void* dst, void* size, unsigned int v);  // 140d05040
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" char DAT_1420cce00[];
extern "C" volatile long DAT_1420cce08;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long* sub_140cff7e0(u64* reader /* src: GUESS (low) */,
                                             unsigned long long* outStr /* src: GUESS (medium) */) {
    Struct_140cff7e0_strData* strData = (Struct_140cff7e0_strData*)Scaleform_String_NullData;  // src: GUESS (medium) empty-string default
    unsigned long long readBase = *reader & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium) tagged pointer, low bits are flags
    *outStr = (unsigned long long)Scaleform_String_NullData;
    u64 cursor = readBase + 0xC;  // src: GUESS (medium) data starts after 0xC header
    _InterlockedExchangeAdd(&g_GString_data, 1);
    u64 fragLen = 0;  // src: GUESS (medium) bytes gathered in fragBuf
    char fragBuf[512];  // src: GUESS (medium) per-batch staging buffer
    int lastCode;  // src: GUESS (medium) last fragment code read
    unsigned long long curLen;  // src: GUESS (medium) current fragment length
    do {
        do {
            int code = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);  // src: GUESS (low)
            lastCode = code;
            if (!code) {
                curLen = fragLen;
                break;
            }
            unsigned int ch = G_towupper((unsigned short)code);  // src: GUESS (low)
            GUTF8Util_EncodeChar(fragBuf, &fragLen, ch);  // src: GUESS (low)
            curLen = fragLen;
        } while ((long long)fragLen < 0x1F8);
        if (curLen) {
            if (curLen == 0xFFFFFFFFFFFFFFFFULL) {
                do
                    ++curLen;
                while (fragBuf[curLen]);
            }
            void* allocator = 0;  // src: GUESS (medium) heap that owns the new buffer
            unsigned long long oldBuf = *outStr & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium) previous buffer header
            unsigned long long oldLen = *(unsigned long long*)oldBuf & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium) previous length
            if (*outStr & 3) {
                if ((*(unsigned int*)outStr & 3) == 1) {
                    allocator = ((void* (*)(void*, void*, unsigned long long, unsigned long long))GMemory_pGlobalHeap->vtbl->GetAllocHeap)(
                        GMemory_pGlobalHeap, outStr, 0, 0);
                } else if ((*(unsigned int*)outStr & 3) == 2) {
                    allocator = (void*)((Struct_Scaleform_String_NullData*)outStr)->unk08;
                }
            } else {
                allocator = GMemory_pGlobalHeap;
            }
            unsigned long long newLen = oldLen + curLen;  // src: GUESS (medium) combined length
            if (newLen) {
                strData = (Struct_140cff7e0_strData*)((void* (*)(void*, unsigned long long, unsigned long long))(*(const GMemoryHeap_vtbl**)allocator)->Alloc_A)(allocator, newLen + 0x10, 0);
                ((Struct_140cff7e0_strData_b*)((char*)strData + newLen))->terminator = 0;
                strData->refCount = 1;
                strData->length = newLen;
            } else {
                _InterlockedExchangeAdd(&g_GString_data, 1);
            }
            crt_memcpy(&strData->chars, (const void*)&((Struct_140cff7e0_oldBuf*)oldBuf)->chars[0], oldLen);
            crt_memcpy((void*)&((Struct_140cff7e0_strData_c*)((char*)strData + oldLen))->chars[0], fragBuf, curLen);
            *outStr = (unsigned long long)strData | (*(unsigned int*)outStr & 3);
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_140cff7e0_oldBuf*)oldBuf)->refCount[0], -1) == 1)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)oldBuf);
            strData = (Struct_140cff7e0_strData*)Scaleform_String_NullData;
        }
        fragLen = 0;
    } while (lastCode);
    return outStr;  // src: GUESS (low)
}
