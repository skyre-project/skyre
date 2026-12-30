// BSScaleformTranslator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformTranslator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScaleformTranslator.cpp.
#include "types/NiBinaryStream.h"
#include "stored_function.h"
#include "types/MemoryManager.h"
#include "types/BSStreamParserData.h"
#include "types/BSScaleformTranslator.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_SetDelims_tls_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetDelims_tls_h {
    unsigned char _pad_0[0xA00];
    unsigned char unkA00[0x8];  // A00
};
}

namespace {
// Struct_ClearDelims_tls_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ClearDelims_tls_h {
    unsigned char _pad_0[0xA00];
    unsigned char unkA00[0x8];  // A00
};
}

namespace {
// Struct_IsDelim_TlsBlock_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IsDelim_TlsBlock_h {
    unsigned char _pad_0[0xA00];
    unsigned char unkA00[0x8];  // A00
};
}
namespace {
// Struct_14117e640_ReadToken_reader: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14117e640_ReadToken_reader {
    unsigned char _pad_0[0x200];
    void* reader;                       // 200  src: GUESS (low)
    char* stream;                       // 208  src: GUESS (low)
};
static_assert(sizeof(Struct_14117e640_ReadToken_reader) == 0x210, "Struct_14117e640_ReadToken_reader layout");
}

namespace {
// Struct_14117e640_reader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117e640_reader {
    unsigned char _pad_0[0x200];
    void* readPosition;                 // 200  // src: FO4_PDB (confidence: high) (BSStreamParser<wchar_t>::pReadPosition)
    void* stream;                       // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117e640_reader) == 0x210, "Struct_14117e640_reader layout");
}
extern "C" {
void* WStr_Assign(void* str, const wchar_t* src, unsigned n);  // assign (first n chars; 0 = whole)
void* WStr_Append(void* str, const wchar_t* src);  // append
void BSScaleformTranslator_GetCachedString(void* out, const wchar_t* s);
void BSFixedStringW_dtor(void* s);
struct MemoryManager;
void sub_141196510(void* dst, void* key, void* value);
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern unsigned DAT_14369a278;  // TlsIndex
}
namespace {
// 16-byte wide-string object: data, length (0xFFFF = take wcslen), capacity.
struct WStr {
    wchar_t* data;
    unsigned short len;
    unsigned short cap;
    unsigned pad;
};

__forceinline unsigned WLen(const WStr& s) {
    if (s.len == 0xFFFF) {
        unsigned long long n = 0;
        while (s.data[n]) ++n;
        return n;
    }
    return s.len;
}

const unsigned short kDelims[] = {0xFEFF, 0x000D, 0x0009, 0x000A, 0x000D, 0};

__forceinline char* TlsBlock() { return ((char**)__readgsqword(0x58))[g_tls_index]; }

__forceinline void SetDelims() {
    char* tls = TlsBlock();
    const unsigned short* p = kDelims;
    unsigned short c = 0xFEFF;
    do {
        ++p;
        ((unsigned*)((Struct_SetDelims_tls_h*)tls)->unkA00)[((unsigned long long)c >> 5)] |= 1u << (c & 0x1F);
        c = *p;
    } while (*p);
}

__forceinline void ClearDelims() {
    char* tls = TlsBlock();
    const unsigned short* p = kDelims;
    unsigned short c = 0xFEFF;
    do {
        ++p;
        ((unsigned*)((Struct_ClearDelims_tls_h*)tls)->unkA00)[((unsigned long long)c >> 5)] &= ~(1u << (c & 0x1F));
        c = *p;
    } while (*p);
}

__forceinline bool IsDelim(unsigned c) {
    long v = ((unsigned*)((Struct_IsDelim_TlsBlock_h*)(TlsBlock()))->unkA00)[((unsigned long long)c >> 5)];
    return _bittest(&v, c & 0x1F) != 0;
}

// Scans one token from the stream into tok. haveTok = a (possibly partial) token is already in tok. Returns when the
// token is complete (haveTok set) or the stream is exhausted.
void ReadToken(char* readerArg /* src: GUESS (high) */, WStr* tok /* src: GUESS (medium) */,
               bool* haveTok /* src: GUESS (medium) */) {
    Struct_14117e640_ReadToken_reader* reader = (Struct_14117e640_ReadToken_reader*)readerArg;
    for (;;) {
        wchar_t* p;
        do {
            p = (wchar_t*)reader->reader;
            if (!*p) {
                unsigned n = 2;
                char* stream = reader->stream;  // src: GUESS (low)
                NiBinaryStream* source = (NiBinaryStream*)((BSStreamParserData*)stream)->GetStream();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                if (!source) return;
                unsigned got = (*(FunctionPointer<unsigned(char*, char*, unsigned, unsigned*, int)>*)(&source->_readFn))((char*)source, (char*)reader, 0x200 - n, &n, 1);  // src: GUESS (low)
                source->_absoluteCurrentPos += got;
                unsigned long long cnt = got / n;
                ((unsigned short*)reader)[cnt] = 0;
                reader->reader = (wchar_t*)reader;
                p = (wchar_t*)reader;
                if (!(unsigned)cnt) return;
            }
        } while (!*p);
        wchar_t c = *p;
        bool restart = false;
        while (!*haveTok) {
            if (!IsDelim(c)) break;
            reader->reader = ++p;
            c = *p;
            if (!*p) {
                restart = true;
                break;
            }
        }
        if (restart) continue;
        c = *p;
        if (c) {
            wchar_t* q = p;
            bool hitEnd = false;
            while (!IsDelim(c)) {
                *(long long*)&reader->reader += 2;
                q = (wchar_t*)reader->reader;
                c = *q;
                if (!*q) {
                    hitEnd = true;
                    break;
                }
            }
            if (!hitEnd) {
                *q = 0;
                *(long long*)&reader->reader += 2;
                if (*haveTok)
                    WStr_Append(tok, p);
                else
                    WStr_Assign(tok, p, 0);
                *haveTok = true;
                return;
            }
        }
        // reached the end of the buffered text inside a token: keep the piece collected so far
        if (!*haveTok || !tok->data)
            WStr_Assign(tok, p, 0);
        else
            WStr_Append(tok, p);
        *haveTok = WLen(*tok) != 0;
    }
}
}

// sub_14117e640  name: BSScaleformTranslator::AddTranslations  // src: FO4_PDB (?AddTranslations@BSScaleformTranslator@@QEAAXAEAV?$BSStreamParser@_W@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 6.8)
// sub_14117e640: reads a UTF-16 "key<TAB>value" text stream (stream reader object at a2+0x208, 0x200-byte read
// buffer at a2, cursor at a2+0x200) and, for every pair, passes the two strings to sub_141196510(a1+0x20, key, value).
// Delimiters are the UTF-16 characters {0xFEFF, 0x0D, 0x09, 0x0A, 0x0D}, marked in a 65536-bit map in the thread's TLS
// block at +0xA00 for the duration of each token scan. A token may span buffer refills; partial pieces are appended
// to the (len, cap)-style wide string object. The stream's read function is a function pointer stored in the reader
// object at +0x10 (not a vtable slot).
void BSScaleformTranslator::AddTranslations(void* reader__p) {
    SKD_FN(14117e640);
    Struct_14117e640_reader* reader /* src: GUESS (high) */ = (Struct_14117e640_reader*)reader__p;
    WStr key = {0, 0, 0, 0};  // src: GUESS (medium)
    WStr val = {0, 0, 0, 0};  // src: GUESS (medium)
    reader->readPosition = reader;
    char* stream = (char*)reader->stream;  // src: GUESS (medium)
    if (((BSStreamParserData*)stream)->Begin()) {
        for (;;) {
            bool haveKey = false;  // src: GUESS (medium)
            if (!reader->readPosition) goto done_stream;
            SetDelims();
            ReadToken((char*)reader, &key, &haveKey);
            ClearDelims();
            if (!haveKey) goto done_stream;
            {
                bool haveVal = false;  // src: GUESS (medium)
                if (!reader->readPosition) goto done_stream;
                SetDelims();
                ReadToken((char*)reader, &val, &haveVal);
                ClearDelims();
                if (!haveVal) goto done_stream;
            }
            {
                s64 keyObj = 0;  // src: GUESS (low)
                s64 valObj = 0;  // src: GUESS (low)
                const wchar_t* keyStr = L"";  // src: GUESS (medium)
                if (key.data) keyStr = key.data;
                BSScaleformTranslator_GetCachedString(&keyObj, keyStr);
                const wchar_t* valStr = L"";  // src: GUESS (medium)
                if (val.data) valStr = val.data;
                BSScaleformTranslator_GetCachedString(&valObj, valStr);
                sub_141196510(&this->translator, &keyObj, &valObj);
                BSFixedStringW_dtor(&valObj);
                BSFixedStringW_dtor(&keyObj);
            }
            continue;
        done_stream: {
            // close the stream reader before leaving the loop
            BSStreamParserData* streamObj = (BSStreamParserData*)reader->stream;  // src: GUESS (medium) [retyped vcall BSStreamParserData: GUESS (confidence: medium), read off the code]
            streamObj->End();
            reader->readPosition = 0;
        } break;
        }
    }
    if (val.data) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(val.data, 0);
    }
    if (key.data) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(key.data, 0);
    }
}
