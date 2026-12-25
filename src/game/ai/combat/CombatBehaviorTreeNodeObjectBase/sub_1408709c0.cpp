// name: CombatBehaviorTreeNodeObjectBase::Save  // src: GUESS (confidence: medium) (writes header fields and a count via BGSSaveGameBuffer, then serializes a qword list entry by entry)
// sub_1408709c0: copies a header block via sub_140639f00, then walks a qword table of v4 entries calling sub_1408732f0.
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void CombatBehaviorThread_Save(BGSSaveGameBuffer* buf, void* v);  // 1408732f0

extern "C" void sub_1408709c0(unsigned* data /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    u64 count;  // src: GUESS (medium)
    // Header block is written before the count and the entries.
    buf->SaveDataEndian(data + 6, 4u);
    if (data)
        count = data[4];
    else
        count = 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        u64 offset = 0;  // src: GUESS (medium)
        // Each entry is an 8-byte value read from the table at *data.
        do {
            CombatBehaviorThread_Save(buf, (void*)*(unsigned long long*)((char*)*(void**)data + offset));
            offset += 8;
            --count;
        } while (count);
    }
    // Trailing header block written after the entries.
    buf->SaveDataEndian(data + 8, 4u);
}
