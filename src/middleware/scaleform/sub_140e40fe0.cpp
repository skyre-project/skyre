// name: GFxSGMLParser<wchar_t>::GetNextAttributeValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.601, 2 matched callees agree; declared bool GFxSGMLParser<wchar_t>::GetNextAttributeValue(wchar_t const * *,unsigned __int64 *))
// sub_140e40fe0: Scaleform GFx XML tokenizer: reads a quoted attribute value (state 8). Returns the value as
// (*a2 = pointer, *a3 = length); when the value contains "&" entities it is re-assembled into the parser's
// growable scratch buffer (+0x30 data, +0x38 capacity, +0x40 length) through sub_140e3cbf0 and the entity
// path. Returns 1 when a value was consumed and more input remains.
#include "types/GFxSGMLParser_wchar_t.h"
#include "global_names.h"  // global names

namespace {
// Struct_Advance_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Advance_a0 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C;  // 2C
};
}

extern "C" {
void GFxSGMLParser_wchar_t_AppendToBuf(void* a1, const void* p, unsigned long long n);
void GFxSGMLParser_wchar_t_SkipSpaces(void* a1);
void ParseXMLCharacterReference(void* p);
extern void* DAT_143275ae0;
}

static __forceinline void Advance(unsigned long long* parser /* src: GUESS (medium) */) {
    bool noEnt = ((Struct_Advance_a0*)parser)->unk2C == 0;  // src: GUESS (medium)
    unsigned short* cur = (unsigned short*)parser[3];  // src: GUESS (medium)
    parser[2] = (unsigned long long)cur;
    if (noEnt || *cur != 0x26) {
        if ((unsigned long long)cur < parser[4]) {
            *((unsigned*)parser + 0xA) = *cur;
            parser[3] = (unsigned long long)(cur + 1);
        }
    } else {
        ParseXMLCharacterReference(parser + 2);
    }
}

typedef long long (*ReallocFn)(void* heap, long long p, long long n);
typedef long long (*AllocFn)(void* heap, long long n, int align);

extern "C" long long sub_140e40fe0(GFxSGMLParser_wchar_t* self /* src: GUESS (medium) */, const void** outValue /* src: GUESS (high) */, long long* outLen /* src: GUESS (high) */) {
    unsigned char consumed = 0;  // src: GUESS (medium)
    if (*((int*)self + 2) == 8) {
        int quoteChar = *((int*)self + 0xA);  // src: GUESS (high)
        if (quoteChar == 0x22 || quoteChar == 0x27) {
            Advance((unsigned long long*)self);
            unsigned short* valueStart = (unsigned short*)((unsigned long long*)self)[2];  // src: GUESS (medium)
            *outValue = valueStart;
            char usedScratch = 0;  // src: GUESS (medium)
            *outLen = 0;
            char prevNoEnt = self->decodesReferences;  // src: GUESS (low)
            self->decodesReferences = 1;
            if (!prevNoEnt && *(unsigned short*)((unsigned long long*)self)[2] == 0x26)
                ParseXMLCharacterReference((unsigned long long*)&self->cursor);
            unsigned short* cur = (unsigned short*)((unsigned long long*)self)[2];  // src: GUESS (medium)
            if ((unsigned long long)cur < ((unsigned long long*)self)[4]) {
                unsigned long long end;  // src: GUESS (medium)
                do {
                    int ch = *((int*)self + 0xA);  // src: GUESS (medium)
                    if (ch == quoteChar)
                        break;
                    if (self->decodesReferences && *cur == 0x26) {
                        if (!usedScratch) {
                            ((unsigned long long*)self)[8] = 0;
                            GFxSGMLParser_wchar_t_AppendToBuf(self, *outValue, *outLen);
                            ch = *((int*)self + 0xA);
                            usedScratch = 1;
                        }
                        unsigned long long cap = ((unsigned long long*)self)[7];  // src: GUESS (medium)
                        if (((unsigned long long*)self)[8] + 6 > cap) {
                            long long oldBuf = ((unsigned long long*)self)[6];  // src: GUESS (medium)
                            ((unsigned long long*)self)[7] = cap + 6;
                            long long newBytes = 2 * (cap + 6);  // src: GUESS (medium)
                            long long newBuf;  // src: GUESS (medium)
                            if (oldBuf) {
                                void* heap = GMemory_pGlobalHeap;
                                newBuf = (*(ReallocFn*)(*(char**)heap + 0x58))(heap, oldBuf, newBytes);
                            } else {
                                void* heap = (void*)*((unsigned long long*)self);
                                newBuf = (*(AllocFn*)(*(char**)heap + 0x50))(heap, newBytes, 0);
                            }
                            ((unsigned long long*)self)[6] = newBuf;
                        }
                        *(unsigned short*)(((unsigned long long*)self)[6] + 2LL * ((unsigned long long*)self)[8]++) = ch;
                    } else {
                        long long chunk = (unsigned)((long long)(((unsigned long long*)self)[3] - (unsigned long long)cur) >> 1);  // src: GUESS (medium)
                        if (usedScratch)
                            GFxSGMLParser_wchar_t_AppendToBuf(self, cur, (unsigned)chunk);
                        else
                            *outLen += chunk;
                    }
                    Advance((unsigned long long*)self);
                    end = ((unsigned long long*)self)[4];
                    cur = (unsigned short*)((unsigned long long*)self)[2];
                } while ((unsigned long long)cur < end);
            }
            self->decodesReferences = 0;
            if (usedScratch) {
                *outValue = (const void*)((unsigned long long*)self)[6];
                *outLen = ((unsigned long long*)self)[8];
            }
            unsigned long long limit = ((unsigned long long*)self)[4];  // src: GUESS (medium)
            if (((unsigned long long*)self)[2] < limit) {
                consumed = 1;
                Advance((unsigned long long*)self);
                GFxSGMLParser_wchar_t_SkipSpaces(self);
                int nextCh = *((int*)self + 0xA);  // src: GUESS (medium)
                if (nextCh == 0x3E || nextCh == 0x2F)
                    *((int*)self + 2) = 9;
                else
                    *((int*)self + 2) = 7;
            } else {
                *((int*)self + 2) = 1;
            }
        } else {
            *((int*)self + 2) = 1;
        }
    }
    long long result = consumed;  // src: GUESS (medium)
    if (((unsigned long long*)self)[2] >= ((unsigned long long*)self)[4])
        *((int*)self + 2) = 1;
    return result;
}
