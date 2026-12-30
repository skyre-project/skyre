// name: ProcessDeferredRecordStates  // src: GUESS (confidence: low) (scans 0x58-byte records, moves state 3 to 2 with callback or defers to 6 by predecessor)
#include "skd_ints.h"

namespace {
// Struct_14160f1c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160f1c0_self {
    unsigned char _pad_0[0x58];
    long long recordBegin;                    // 58  src: GUESS (low)
    long long recordEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160f1c0_self) == 0x68, "Struct_14160f1c0_self layout");
}
extern "C" void UI_MarkdownText_SetLineFontSize(void* record /* src: GUESS (medium) */, int value /* src: GUESS (low) */);  // 14160b6e0: MenuEntry::SetValue

// Scans 0x58-byte records in a1's array; state 3 -> 2 (+ callback) or 6 depending on predecessor.
extern "C" unsigned long long sub_14160f1c0(Struct_14160f1c0_self* self /* src: GUESS (medium) */) {
    long long recordBegin = self->recordBegin;  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (medium)
    long long byteSpan = self->recordEnd - recordBegin;  // src: GUESS (medium)
    unsigned long long flag = (unsigned long long)(byteSpan / 0x58) >> 63;  // src: GUESS (low)
    if (byteSpan / 0x58) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            if (*(int*)((char*)recordBegin + offset) == 3) {
                int savedField = *(int*)((char*)recordBegin + offset + 0x24);  // src: GUESS (medium)
                int* prevRecord = (int*)((char*)recordBegin + offset - 0x58);  // src: GUESS (medium)
                if (*prevRecord) {
                    // predecessor already active: defer this record to state 6
                    *(int*)((char*)recordBegin + offset) = 6;
                } else {
                    int callbackArg = prevRecord[0x14];  // src: GUESS (low)
                    *prevRecord = 2;
                    prevRecord[9] = savedField;
                    UI_MarkdownText_SetLineFontSize(prevRecord, callbackArg);
                }
            }
            recordBegin = self->recordBegin;
            ++index;
            byteSpan = self->recordEnd - recordBegin;
            offset += 0x58;
            flag = (unsigned long long)(byteSpan / 0x58) >> 63;
        } while (index < (unsigned long long)(byteSpan / 0x58));
    }
    return flag;  // src: GUESS (low)
}
