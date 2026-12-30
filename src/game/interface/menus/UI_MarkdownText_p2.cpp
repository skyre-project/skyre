// UI_MarkdownText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_MarkdownText.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_MarkdownText.cpp.
#include "types/UI_MarkdownText.h"
#include "polymorphic_object.h"
#include "skd_ints.h"

typedef void (*VFi)(void*, int);
extern "C" void UI_MarkdownText_DestroyRecordRange(void*, void*);  // 14013c6e0

// sub_14160f280  name: UI_MarkdownText::ClearRecordEntries  // src: GUESS (confidence: medium) (destructor caller; loops 0x58-byte records, deletes each non-null pointer-vector entry via vtable sl)
void UI_MarkdownText::ClearRecordEntries() {
    SKD_FN(14160f280);
    long long recordsEnd = (long long)this->recordsEnd;  // src: GUESS (medium)
    long long recordsBegin = (long long)this->recordsBegin;  // src: GUESS (medium)
    u64 recordIndex = 0;  // src: GUESS (medium)
    if ((recordsEnd - recordsBegin) / 0x58 != 0) {
        long long recordOffset = 0;  // src: GUESS (medium)
        do {
            unsigned long long entryIndex = 0;  // src: GUESS (medium)
            if (((*(long long*)(recordOffset + 0x30 + recordsBegin) - *(long long*)(recordOffset + 0x28 + recordsBegin)) >> 3) != 0) {
                do {
                    s64* entry = *(long long**)(*(long long*)(recordOffset + 0x28 + recordsBegin) + entryIndex * 8);  // src: GUESS (medium)
                    if (entry != 0) {
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                        recordsBegin = (long long)this->recordsBegin;
                    }
                    entryIndex = entryIndex + 1;
                } while (entryIndex < (unsigned long long)((*(long long*)(recordOffset + 0x30 + recordsBegin) - *(long long*)(recordOffset + 0x28 + recordsBegin)) >> 3));
            }
            recordIndex = recordIndex + 1;
            *(long long*)(recordOffset + 0x30 + recordsBegin) = *(long long*)(recordOffset + 0x28 + recordsBegin);
            recordsEnd = (long long)this->recordsEnd;
            recordOffset = recordOffset + 0x58;
            recordsBegin = (long long)this->recordsBegin;
        } while (recordIndex < (unsigned long long)((recordsEnd - recordsBegin) / 0x58));
    }
    UI_MarkdownText_DestroyRecordRange((void*)recordsBegin, (void*)recordsEnd);
    this->recordsEnd = this->recordsBegin;
}
