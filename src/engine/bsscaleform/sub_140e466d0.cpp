// name: SpanCursor::AdvanceToValue  // src: GUESS (confidence: medium) (loops advancing cursor index and accumulated value until entry value reaches target; calls SpanCurso)
// sub_140e466d0: advance a1 cursor over sorted (value,delta) entries until value >= a2 (rva 0xe466d0)
#include "types/GFxTextSpanRecord.h"
#include "types/Struct_140e3b9a0.h"
#include <windows.h>

namespace {
// Struct_140e466d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e466d0_rec {
    unsigned long long startPos;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e466d0_rec) == 0x10, "Struct_140e466d0_rec layout");
}
extern "C" long long* GFxTextParagraph_FormatRunIterator_times(void* p);  // 140e3b9a0: SpanCursor::Reset
extern "C" void* sub_140e466d0(Struct_140e3b9a0* self /* src: GUESS (medium) cursor object */, long long targetPos /* src: GUESS (medium) target value */) {
    GFxTextSpanRecord* entry = (GFxTextSpanRecord*)self->fallbackRun;  // src: GUESS (low)
    if (self->position < entry->textLength) {
        unsigned long long cur;  // src: GUESS (medium) running accumulated value
        do {
            entry = (GFxTextSpanRecord*)GFxTextParagraph_FormatRunIterator_times(self);  // SpanCursor::Reset; src: GUESS (low)
            if (*(long long*)&entry->textLength >= targetPos)
                break;
            long long index = self->runIndex;  // src: GUESS (medium) index into entry table
            if (index < 0 || (unsigned long long)index >= *(unsigned long long*)((char*)self->runs + 8)) {
                // past the end of the table: clamp to the sentinel entry
                entry = (GFxTextSpanRecord*)self->fallbackRun;
                cur = entry->textLength;
                self->position = cur;
            } else {
                long long entryOff = 3 * index;  // 24-byte entries
                char* entries = *(char**)(*(char**)&self->runs);  // src: GUESS (low)
                unsigned long long pos = self->position;
                Struct_140e466d0_rec* rec = (Struct_140e466d0_rec*)(entries + 8 * entryOff);
                cur = rec->startPos;
                if (pos >= rec->startPos) {
                    // consume this entry: add its delta and step to the next index
                    cur = pos + rec->length;
                    self->position = cur;
                    long long next = self->runIndex;
                    if (next < *(long long*)((char*)self->runs + 8))
                        self->runIndex = next + 1;
                    entry = (GFxTextSpanRecord*)self->fallbackRun;
                } else {
                    self->position = cur;
                    entry = (GFxTextSpanRecord*)self->fallbackRun;
                }
            }
        } while (cur < entry->textLength);
    }
    return entry;  // src: GUESS (low)
}
