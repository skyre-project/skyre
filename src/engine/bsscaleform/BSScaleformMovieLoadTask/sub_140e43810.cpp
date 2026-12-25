// name: GFxTextScanner::ReadTextContent  // src: GUESS (confidence: low) (UTF-16 cursor scanner stopping at '<', expanding '&' entities into a growable buffer, returns text p)
// sub_140e43810 -- Scaleform GFx XML/HTML text scanner (UTF-16 cursor at +0x10/+0x18, end +0x20, current char +0x28,
// entity-mode byte +0x2c): reads one run of text content up to the next tag char (0x3c '<'), expanding entities
// (0x26 '&') into a growable wide buffer (+0x30 data, +0x38 cap, +0x40 len) when needed. Returns {*a2 = text ptr,
// *a3 = char count}. State (+8): 3 = reading text; ends in state 1 (stream end) or state|0x8000. Returns state != 1.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e43810.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxSGMLParser_wchar_t;

extern "C" void** DAT_143275ae0;
extern "C" void* GFxSGMLParser_wchar_t_AppendToBuf(void* self, const void* p, unsigned long long n);  // 140e3cbf0
extern "C" unsigned long long GFxSGMLParser_wchar_t_SkipSpaces(void* self);  // 140e46b90
extern "C" unsigned int ParseXMLCharacterReference(void* cursor);  // 140e3e040
extern "C" void* GFxSGMLParser_wchar_t_AppendCharToBuf(GFxSGMLParser_wchar_t* self, unsigned short ch);  // 140e3bfe0
extern "C" unsigned short word_141a25360[];

extern "C" bool sub_140e43810(Struct_140e43810* scanner /* src: GUESS (medium) */, const void** textOut /* src: GUESS (medium) */, s64* charCount /* src: GUESS (medium) */) {
    int state = scanner->unk08;  // src: GUESS (medium)
    if (state == 3) {
        unsigned char copied = 0;  // src: GUESS (medium)
        *textOut = scanner->unk10;
        *charCount = 0;
        unsigned char entityMode = scanner->unk2C;  // src: GUESS (medium)
        scanner->unk2C = 1;
        if (!entityMode && *(unsigned short*)scanner->unk10 == 0x26)
            ParseXMLCharacterReference(&scanner->unk10);
        unsigned short* cursor = (unsigned short*)scanner->unk10;  // src: GUESS (medium)
        unsigned long long end = scanner->unk20;  // src: GUESS (medium)
        if ((unsigned long long)cursor < end) {
            do {
                int ch = scanner->unk28;  // src: GUESS (medium)
                if (ch == 0x3c && (!scanner->unk2C || *cursor != 0x26))
                    break;
                unsigned long long hiIndex = (unsigned long long)(unsigned short)ch >> 8;  // src: GUESS (low)
                int tableVal = word_141a25360[hiIndex];  // src: GUESS (low)
                int classBits;  // src: GUESS (low)
                if (word_141a25360[hiIndex] && (tableVal == 1 || ((classBits = word_141a25360[tableVal + ((unsigned char)ch >> 4)]) & (1 << (ch & 0xf)))) && scanner->unk48) {
                    if (!copied) {
                        scanner->unk40 = 0;
                        GFxSGMLParser_wchar_t_AppendToBuf(scanner, *textOut, *charCount);
                        copied = 1;
                    }
                    GFxSGMLParser_wchar_t_AppendCharToBuf((GFxSGMLParser_wchar_t*)scanner, 0x20);
                    GFxSGMLParser_wchar_t_SkipSpaces(scanner);
                } else {
                    if (scanner->unk2C && *cursor == 0x26) {
                        if (!copied) {
                            scanner->unk40 = 0;
                            GFxSGMLParser_wchar_t_AppendToBuf(scanner, *textOut, *charCount);
                            ch = scanner->unk28;
                            copied = 1;
                        }
                        unsigned long long cap = scanner->unk38;  // src: GUESS (medium)
                        if ((long long)scanner->unk40 + 6 > (long long)cap) {
                            char* oldBuf = (char*)scanner->unk30;  // src: GUESS (medium)
                            scanner->unk38 = cap + 6;
                            unsigned long long bytes = 2 * (cap + 6);  // src: GUESS (medium)
                            char* newBuf;  // src: GUESS (medium)
                            if (oldBuf) {
                                char* heap = (char*)GMemory_pGlobalHeap;  // src: GUESS (medium)
                                newBuf = ((char* (*)(void*, char*, unsigned long long))(*(const GMemoryHeap_vtbl**)heap)->Realloc)(heap, oldBuf, bytes);
                            } else {
                                char* heap = (char*)scanner->unk00;  // src: GUESS (medium)
                                newBuf = ((char* (*)(void*, unsigned long long, int))(*(const GMemoryHeap_vtbl**)heap)->Alloc_A)(heap, bytes, 0);
                            }
                            scanner->unk30 = newBuf;
                        }
                        ((unsigned short*)scanner->unk30)[(long long)scanner->unk40] = ch;
                        ++scanner->unk40;
                    } else {
                        unsigned runLen = (long long)((char*)scanner->unk18 - (char*)cursor) >> 1;  // src: GUESS (medium)
                        if (copied)
                            GFxSGMLParser_wchar_t_AppendToBuf(scanner, cursor, runLen);
                        else
                            *charCount += runLen;
                    }
                    unsigned short* next = (unsigned short*)scanner->unk18;  // src: GUESS (medium)
                    scanner->unk10 = next;
                    if (scanner->unk2C && *next == 0x26) {
                        ParseXMLCharacterReference(&scanner->unk10);
                    } else if ((unsigned long long)next < scanner->unk20) {
                        scanner->unk28 = *next;
                        scanner->unk18 = next + 1;
                    }
                }
                cursor = (unsigned short*)scanner->unk10;
                end = scanner->unk20;
            } while ((unsigned long long)cursor < end);
            if (copied) {
                *textOut = scanner->unk30;
                *charCount = scanner->unk40;
                end = scanner->unk20;
            }
        }
        unsigned short* tail = (unsigned short*)scanner->unk10;  // src: GUESS (medium)
        if ((unsigned long long)tail < end && (scanner->unk28 != 0x3c || (scanner->unk2C && *tail == 0x26))) {
            state = 1;
            scanner->unk08 = 1;
        } else {
            scanner->unk08 |= 0x8000;
            state = scanner->unk08;
        }
        scanner->unk2C = 0;
    }
    return state != 1;
}
