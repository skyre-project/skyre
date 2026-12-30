// name: GFxStyledText::GetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.879, 1 matched callees agree; declared GString GFxStyledText::GetText(void)const)
// Walks a1's record array, trimming a trailing zero WORD from each record's length, and feeds each to sub_140cfde30; returns a2.
#include "types/GFxStyledText.h"

namespace {
// Struct_140e413d0_recordList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e413d0_recordList {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e413d0_recordList) == 0xC, "Struct_140e413d0_recordList layout");
}

namespace {
// Struct_140e413d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e413d0_record {
    void* chars;                        // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e413d0_record) == 0x10, "Struct_140e413d0_record layout");
}

extern "C" void GString_ctor_fc9d0(void* a);  // 140cfc9d0
extern "C" void GString_AppendString_fde30(void* a, const unsigned short* p, unsigned long long n);  // 140cfde30

extern "C" void* sub_140e413d0(GFxStyledText* self /* src: GUESS (high) */, void* outStr /* src: GUESS (medium) */) {
    GString_ctor_fc9d0(outStr);  // src: GUESS (low)
    Struct_140e413d0_recordList* recordList = (Struct_140e413d0_recordList*)&(self->Paragraphs);  // src: GUESS (medium) -- array ptr at +0x18, count at +0x20
    long long recordIndex = 0;  // src: GUESS (medium)
    while (recordList && recordIndex >= 0 && recordIndex < recordList->count) {
        Struct_140e413d0_record* record = (Struct_140e413d0_record*)((char**)(*(char**)recordList))[recordIndex];  // src: GUESS (medium)
        unsigned long long length = record->length;  // src: GUESS (medium)
        const unsigned short* chars = (const unsigned short*)record->chars;  // src: GUESS (medium)
        if (length) {
            unsigned long long lastIndex = length - 1;  // src: GUESS (medium)
            const unsigned short* lastChar;  // src: GUESS (medium)
            if (chars && lastIndex < length)
                lastChar = chars + lastIndex;
            else
                lastChar = 0;
            if (!*lastChar)
                --length;
        }
        GString_AppendString_fde30(outStr, chars, length);  // src: GUESS (low)
        if (recordIndex < *(long long*)&recordList->count)
            ++recordIndex;
    }
    return outStr;  // src: GUESS (low)
}
