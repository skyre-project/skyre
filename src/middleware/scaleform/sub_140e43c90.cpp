// name: GFxSGMLParser<wchar_t>::ParseName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635, 2 matched callees agree; declared void GFxSGMLParser<wchar_t>::ParseName(wchar_t const * *,unsigned __int64 *))
// sub_140e43c90: token-scan loop over a 16-bit char buffer with '&'-escape copy into a side buffer.
#include "types/BSScaleformTokenScanner.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e43c90_scanner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e43c90_scanner {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    char unk2C;                         // 2C
    unsigned char _pad_2D[0x3];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140e43c90_scanner) == 0x48, "Struct_140e43c90_scanner layout");
}

extern "C" void GFxSGMLParser_wchar_t_AppendToBuf(char* self, const void* p, unsigned long long n);  // 140e3cbf0
extern "C" void ParseXMLCharacterReference(void* p);  // 140e3e040
extern "C" char DAT_141a25360[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e43c90(BSScaleformTokenScanner* scanner /* src: GUESS (low) */, const void** outStart /* src: GUESS (medium) */, unsigned long long* outLen /* src: GUESS (medium) */) {
    unsigned long long ret;  // src: GUESS (low) last value written to the result
    unsigned char escaped;  // src: GUESS (medium) set once an '&' escape copy has started
    unsigned short* cur;  // src: GUESS (medium) current read position in the input
    unsigned int curCh;  // src: GUESS (medium) code unit being classified
    unsigned int cls;  // src: GUESS (low) class from the first-level lookup table
    unsigned long long cap;  // src: GUESS (medium) buffer capacity in chars
    unsigned long long end;  // src: GUESS (medium) end of the input range

    ret = (unsigned long long)scanner->cursor;
    *outStart = (const void*)ret;
    escaped = 0;
    *outLen = 0;
    cur = (unsigned short*)scanner->cursor;
    if ((unsigned long long)cur < (unsigned long long)scanner->inputEnd) {
        do {
            curCh = scanner->charCode;
            if ((unsigned int)(curCh - 0x3c) <= 2) break;
            if (curCh == 0x2f) break;
            {
                unsigned int ch = curCh & 0xFFFFu;  // src: GUESS (medium) masked code unit
                const unsigned short* tbl = (const unsigned short*)Table_IsUnicodeWordChar;  // src: GUESS (medium) lookup table
                cls = tbl[ch >> 8];
                if (cls) {
                    if (cls == 1) break;
                    {
                        unsigned int idx = cls + ((ch >> 4) & 0xf);  // src: GUESS (low) second-level index
                        unsigned int m = tbl[idx];  // src: GUESS (low) 16-bit bitmask word
                        if (_bittest((const long*)&m, ch & 0xf)) break;
                    }
                }
            }
            if (scanner->currentChar && *cur == 0x26) {
                if (!escaped) {
                    scanner->escapeBufferLength = 0;
                    GFxSGMLParser_wchar_t_AppendToBuf((char*)scanner, *outStart, *outLen);
                    curCh = scanner->charCode;
                    escaped = 1;
                }
                cap = scanner->unk38;
                if (scanner->escapeBufferLength + 6 > cap) {
                    void* buf = scanner->escapeBuffer;  // src: GUESS (medium) side buffer pointer
                    unsigned long long sz;  // src: GUESS (medium) byte size requested
                    void* nb;  // src: GUESS (medium) new buffer pointer
                    scanner->unk38 = cap + 6;
                    sz = 2 * (cap + 6);
                    if (buf) {
                        nb = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, buf, sz);
                    } else {
                        void* obj = scanner->unk00;  // src: GUESS (low) allocator object
                        nb = (*(void* (**)(void*, unsigned long long, int))(*(char**)obj + 0x50))(obj, sz, 0);
                    }
                    scanner->escapeBuffer = nb;
                }
                ret = (unsigned long long)scanner->escapeBuffer;
                {
                    unsigned long long k = scanner->escapeBufferLength;  // src: GUESS (medium) write index
                    ((unsigned short*)ret)[k] = curCh;
                    scanner->escapeBufferLength = k + 1;
                }
            } else if (escaped) {
                GFxSGMLParser_wchar_t_AppendToBuf((char*)scanner, cur, (unsigned int)(((char*)(scanner->nextCursor) - (char*)cur) >> 1));
                ret = 0;
            } else {
                ret = (unsigned int)(((char*)(scanner->nextCursor) - (char*)cur) >> 1);
                *outLen += ret;
            }
            {
                unsigned short* nextCur = (unsigned short*)scanner->nextCursor;  // src: GUESS (medium) advanced position
                scanner->cursor = nextCur;
                if (scanner->currentChar && *nextCur == 0x26) {
                    ParseXMLCharacterReference(&scanner->cursor);
                    end = (unsigned long long)scanner->inputEnd;
                } else {
                    end = (unsigned long long)scanner->inputEnd;
                    if ((unsigned long long)nextCur < end) {
                        scanner->charCode = *nextCur;
                        scanner->nextCursor = nextCur + 1;
                        ret = (unsigned long long)(nextCur + 1);
                    }
                }
            }
            cur = (unsigned short*)scanner->cursor;
        } while ((unsigned long long)cur < end);
        if (escaped) {
            *outStart = scanner->escapeBuffer;
            ret = scanner->escapeBufferLength;
            *outLen = ret;
        }
    }
    return ret;  // src: GUESS (low)
}
