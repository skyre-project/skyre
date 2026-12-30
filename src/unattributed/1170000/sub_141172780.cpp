// name: BSStreamParser<char>::GetToken  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSStreamParser<char>::GetToken: reads the next token from the stream up to a delimiter, with characters to add for this call; ParseFontConfig reads the font file with it)
// sub_141172780: tokenizes a1's buffer (read pointer +0x100, source stream +0x108; the stream's read function pointer lives at stream+0x10, not in a vtable) on TLS char-set (add/remove per a3), refilling via a1->vtable, emitting tokens to a2.
#include "types/BSStreamParserData.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_141172780_tlsBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141172780_tlsBase_h {
    unsigned char _pad_0[0xA00];
    unsigned char delimiterBits[0x8];  // A00  src: GUESS (medium)
};
}

namespace {
// Struct_141172780_setBits_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141172780_setBits_h {
    unsigned char _pad_0[0xA00];
    unsigned char delimiterBits[0x8];  // A00  src: GUESS (medium)
};
}

namespace {
// Struct_141172780_clearSet_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141172780_clearSet_h {
    unsigned char _pad_0[0xA00];
    unsigned char delimiterBits[0x8];  // A00  src: GUESS (medium)
};
}
namespace {
// Struct_141172780_set: the fields this code uses; src: SHAPE (class not known)
struct Struct_141172780_set {
    unsigned char _pad_0[0xA00];
    long delimiterBits[8];  // A00  src: GUESS (medium)
};
}

namespace {
// Struct_141172780_tlsSetPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172780_tlsSetPtr {
    void* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141172780_tlsSetPtr) == 0x8, "Struct_141172780_tlsSetPtr layout");
}

namespace {
// Struct_141172780_reader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172780_reader {
    unsigned char _pad_0[0x8];
    unsigned int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141172780_reader) == 0x18, "Struct_141172780_reader layout");
}

namespace {
// Struct_141172780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141172780_self {
    char buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xFF];
    void* cursor;                       // 100  src: GUESS (medium)
    void* stream;                       // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_141172780_self) == 0x110, "Struct_141172780_self layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" unsigned int BSString_GetLength_49ae0(BSStr* self);  // 140149ae0
extern "C" unsigned int DAT_14369a278;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141172780(Struct_141172780_self* self /* src: GUESS (medium) */, BSStr* outToken /* src: GUESS (medium) */, const char* addChars /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (medium)
    const char* removeChars = addChars;  // src: GUESS (medium)
    if (!self->cursor) return false;
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    if (addChars) {
        char ch = *addChars;  // src: GUESS (medium)
        if (ch) {
            char* tlsBase = ((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
            do {
                ++addChars;
                char bitChar = ch;  // src: GUESS (medium)
                unsigned* wordPtr = ARRAY_ELEMENT(unsigned, ((Struct_141172780_tlsBase_h*)tlsBase)->delimiterBits, (((unsigned)(int)bitChar >> 5) & 7));  // src: GUESS (medium)
                *wordPtr |= 1u << (bitChar & 0x1f);
                ch = *addChars;
            } while (*addChars);
        }
    }
    Struct_141172780_tlsSetPtr* tlsSetPtr = (Struct_141172780_tlsSetPtr*)(((char**)__readgsqword(0x58)) + tlsSlot);  // src: GUESS (medium)
LABEL_7:
    for (;;) {
        char* cursor = (char*)self->cursor;  // src: GUESS (medium)
        if (!*cursor) {
            BSStreamParserData* stream = (BSStreamParserData*)self->stream;  // src: GUESS (medium) [retyped stream -> BSStreamParserData: GUESS (confidence: medium), read off the code]
            unsigned readCap = 1;  // src: GUESS (low)
            Struct_141172780_reader* reader = (Struct_141172780_reader*)stream->GetStream();  // src: GUESS (medium)
            Struct_141172780_reader* readerRef = reader;  // src: GUESS (medium)
            if (!reader) break;
            unsigned bytesRead = (((unsigned int (*)(void*, char*, unsigned int, unsigned int*, int))reader->readFunc))(reader, (char*)self, 0x100 - readCap, &readCap, 1);  // src: GUESS (medium)
            readerRef->position += bytesRead;
            unsigned tokenLen = bytesRead / readCap;  // src: GUESS (medium)
            cursor = (char*)self;
            ((char*)self)[tokenLen] = 0;
            self->cursor = self;
            if (!tokenLen) break;
        }
        char c = *cursor;  // src: GUESS (medium)
        if (c) {
            while (!found) {
                long bits = ((Struct_141172780_set*)tlsSetPtr->tlsBlock)->delimiterBits[((unsigned)(int)c >> 5) & 7];  // src: GUESS (medium)
                if (!_bittest(&bits, c & 0x1f)) break;
                self->cursor = ++cursor;
                c = *cursor;
                if (!*cursor) goto LABEL_7;
            }
            char nextChar = *cursor;  // src: GUESS (medium)
            if (nextChar) {
                char* setBits = (char*)tlsSetPtr->tlsBlock;  // src: GUESS (medium)
                char* scan = cursor;  // src: GUESS (medium)
                for (;;) {
                    long bits2 = *ARRAY_ELEMENT(long, ((Struct_141172780_setBits_h*)setBits)->delimiterBits, (((unsigned)(int)nextChar >> 5) & 7));  // src: GUESS (medium)
                    if (_bittest(&bits2, nextChar & 0x1f)) break;
                    self->cursor = ++scan;
                    nextChar = *scan;
                    if (!*scan) goto LABEL_21;
                }
                if (nextChar) {
                    *scan = 0;
                    ++*(char**)&self->cursor;
                    if (found)
                        BSString_Append_497e0(outToken, cursor);  // BSString::Append  // src: GUESS (low)
                    else
                        BSString_Set_0d710(outToken, cursor, 0);  // BSString::Set
                    found = true;
                    break;
                }
            }
        LABEL_21:
            if (found)
                BSString_Append_497e0(outToken, cursor);  // BSString::Append  // src: GUESS (low)
            else
                BSString_Set_0d710(outToken, cursor, 0);  // BSString::Set
            found = BSString_GetLength_49ae0(outToken) != 0;  // src: GUESS (low)
        }
    }
    if (removeChars) {
        char rc = *removeChars;  // src: GUESS (medium)
        if (rc) {
            char* clearSet = (char*)tlsSetPtr->tlsBlock;  // src: GUESS (medium)
            do {
                ++removeChars;
                *ARRAY_ELEMENT(unsigned, ((Struct_141172780_clearSet_h*)clearSet)->delimiterBits, (((unsigned)(int)rc >> 5) & 7)) &= ~(1u << (rc & 0x1f));
                rc = *removeChars;
            } while (*removeChars);
        }
    }
    return found;  // src: GUESS (low)
}
