// name: TextStyleParserHandler<wchar_t>::HandleFontFamily  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.665, 2 matched callees agree; declared void TextStyleParserHandler<wchar_t>::HandleFontFamily(GArray<GFxTextStyle *,2,GArrayDefaultPolicy> const &,GArray<CSSToken<wchar_t>,2,GArrayDefaultPolicy> const &))
// Walks a 0x18-byte record array (a3) emitting string segments via sub_140cfdfa0, then applies sub_140e003e0 to each a2 entry.
#include "global_names.h"  // global names

namespace {
// Struct_140e35800_recordBase_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e35800_recordBase_el {
    int kind;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];         // 04
};
}

namespace {
// Struct_140e35800_recordBase: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e35800_recordBase {
    unsigned char _pad_0[0x8];
    unsigned long long chars;           // 08  src: GUESS (medium)
    unsigned long long length;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e35800_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e35800_records {
    long long recordBase;                    // 00  src: GUESS (low)
    long long recordCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e35800_records) == 0x10, "Struct_140e35800_records layout");
}
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" void GStringBuffer_AppendChar(char* a, unsigned int b);  // 140cfdcb0
extern "C" void GStringBuffer_AppendString(char* a, char* b, unsigned long long c);  // 140cfdfa0
extern "C" void GFxTextFormat_SetFontList_003e0(char* a, char* b, unsigned long long c);  // 140e003e0
extern "C" char* DAT_143275ae0;
extern "C" char DAT_141b58020[];

extern "C" void sub_140e35800(long long ctx /* src: GUESS (low) */, unsigned long long* entries /* src: GUESS (medium) */, Struct_140e35800_records* records /* src: GUESS (medium) */) {
    char* strBuf[9];  // src: GUESS (medium) string builder state
    unsigned long long recordCount = records->recordCount;  // src: GUESS (high) record count at [1]
    unsigned long long entryIndex = 0;  // src: GUESS (medium) index into entries
    unsigned long long recordIndex = 0;  // src: GUESS (medium) current record
    long long recordBase;  // src: GUESS (medium) record array base
    int recordKind;  // src: GUESS (medium) record type tag, 2 = separator, 5 = end of group
    long long recordOffset;  // src: GUESS (medium) byte offset of current record
    unsigned long long segLen;  // src: GUESS (medium) segment length from record
    unsigned long long segStart;  // src: GUESS (medium) segment start from record
    unsigned long long segCount;  // src: GUESS (medium) bytes to append
    unsigned long long segPtr;  // src: GUESS (medium) pointer to bytes to append
    int nextKind;  // src: GUESS (medium) kind of the following record
    char* fallback;  // src: GUESS (medium) string used when strBuf is empty

    GStringBuffer_ctor_fcaa0((char*)strBuf, GMemory_pGlobalHeap);
    if (!recordCount) goto LABEL_15;
LABEL_2:
    if (strBuf[1]) GStringBuffer_AppendChar((char*)strBuf, 0x2Cu);  // append ',' separator when buffer is non-empty
    recordBase = records->recordBase;
    if (((Struct_140e35800_recordBase_el*)recordBase)[recordIndex].kind != 2 || (++recordIndex, recordCount >= recordIndex + 1)) {
        recordKind = ((Struct_140e35800_recordBase_el*)recordBase)[recordIndex].kind;
        recordOffset = 0x18 * recordIndex;
        if (!recordKind || (recordKind == 1 && ((Struct_140e35800_recordBase*)((char*)recordBase + recordOffset))->length > 2u)) {
            segLen = ((Struct_140e35800_recordBase*)((char*)recordBase + recordOffset))->length;
            segStart = ((Struct_140e35800_recordBase*)((char*)recordBase + recordOffset))->chars;
            segCount = segLen - 2;
            segPtr = segStart + 2;
            if (recordKind != 1) {
                segCount = segLen;
                segPtr = segStart;
            }
            GStringBuffer_AppendString((char*)strBuf, (char*)segPtr, segCount);
            while (recordIndex < recordCount) {
                ++recordIndex;
                nextKind = *(int*)(recordOffset + records->recordBase);
                recordOffset += 0x18;
                if (nextKind == 5) {
                    if (recordIndex < recordCount) goto LABEL_2;
                    goto LABEL_15;
                }
            }
            goto LABEL_15;
        }
    }
    goto LABEL_RET;
LABEL_15:
    if (entries[1]) {
        do {
            fallback = str_Empty_19;
            if (strBuf[0]) fallback = strBuf[0];  // use built string if one was produced
            GFxTextFormat_SetFontList_003e0((char*)entries[0] == 0 ? 0 : (char*)((unsigned long long*)entries[0])[entryIndex], fallback, 0xFFFFFFFFFFFFFFFFull);
            ++entryIndex;
        } while (entryIndex < entries[1]);
    }
LABEL_RET:
    sub_140cfd1d0((char*)strBuf);
}
