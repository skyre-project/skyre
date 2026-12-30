// name: ProcessPendingEntryQueue  // src: GUESS (confidence: low) (scans SBO entry array for matching state, dispatches handler vtable slot, decrements active count, r)
// sub_140d70e00: dispatches matching pending entry in SBO slot array through stack handler and decrements active count
#include <stdint.h>
#include <intrin.h>
struct GMsgFormat;

namespace {
// Struct_140d70e00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70e00_a1_2 {
    unsigned char _pad_0[0x68];
    unsigned char inlinePayloads[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70e00_a1_2) == 0x70, "Struct_140d70e00_a1_2 layout");
}

namespace {
// Struct_140d70e00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d70e00_a1 {
    unsigned char _pad_0[0x9];
    unsigned char argIndex;                // 09  src: GUESS (low)
    unsigned short depth;               // 0A  src: GUESS (low)
    unsigned short head;               // 0C  src: GUESS (medium)
    unsigned char _pad_E[0xA];
    unsigned long long currentIndex;           // 18  src: GUESS (medium)
    void* handler;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    unsigned long long count;           // 40  src: GUESS (low)
    void* heapEntries;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x10];
    unsigned char inlineEntries[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70e00_a1) == 0x68, "Struct_140d70e00_a1 layout");
}

extern "C" char vtbl_141a2d200[];
extern "C" void GMsgFormat_MakeString(GMsgFormat* self);  // 140d72bc0
extern "C" void sub_140d70e00(Struct_140d70e00_a1* queue);

namespace {

struct EntryPayload {
    void* ptr;
    uint8_t b0;
    uint8_t b1;
    uint8_t pad[6];
};

struct Entry {
    uint32_t state;
    uint32_t pad;
    EntryPayload payload;
};

struct StackHandler {
    void* vtbl;
    char* owner;
    uint8_t flag;
    uint8_t pad1[7];
    EntryPayload payload;
    uint64_t f28;
    uint64_t ctx;
    uint64_t f38;
    uint64_t f40;
};

struct CallArg {
    void* ptr;
    uint64_t flag;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d70e00(Struct_140d70e00_a1* queue /* src: GUESS (medium) */) {
    EntryPayload emptyPayload;
    emptyPayload.ptr = nullptr;
    emptyPayload.b0 = 1;
    emptyPayload.b1 = 0;

    StackHandler handler;
    handler.vtbl = vtbl_141a2d200;
    handler.owner = (char*)queue;
    handler.flag = 0;
    handler.payload = emptyPayload;
    handler.f28 = 0;
    handler.ctx = 0;
    handler.f38 = 0;
    handler.f40 = 0;

    void* obj = queue->handler;
    if (obj) {
        handler.ctx = (*(uint64_t (**)(void*))(*(uintptr_t*)obj + 0x18))(obj);
    }

    uint64_t count = queue->count;
    bool advanceHead = true;
    uint64_t idx = queue->head;
    queue->currentIndex = ~0ULL;

    if (idx < count) {
        do {
            Entry* base = (idx >= 0x10)
                              ? (Entry*)((char*)queue->heapEntries - 0x180)
                              : (Entry*)&queue->inlineEntries;
            Entry* cur = base + idx;

            if (cur->state == 1) {
                __m128i v = _mm_loadu_si128((const __m128i*)&cur->payload);
                uint64_t hi = _mm_cvtsi128_si64(_mm_srli_si128(v, 8));
                if ((uint8_t)(hi >> 8) == queue->argIndex) {
                    if (advanceHead) {
                        ++queue->head;
                    }
                    queue->currentIndex = idx;

                    EntryPayload* srcPayload = (idx >= 0x10)
                                                   ? (EntryPayload*)((char*)queue->heapEntries - 0x178 + idx * sizeof(Entry))
                                                   : (EntryPayload*)((char*)((Struct_140d70e00_a1_2*)queue)->inlinePayloads + idx * sizeof(Entry));

                    EntryPayload savedPayload = *srcPayload;

                    Entry newEntry;
                    newEntry.state = 2;
                    newEntry.payload.ptr = &handler;
                    newEntry.payload.b0 = 0;

                    Entry* dst = (idx >= 0x10)
                                     ? (Entry*)((char*)queue->heapEntries - 0x180 + idx * sizeof(Entry))
                                     : (Entry*)((char*)&queue->inlineEntries + idx * sizeof(Entry));

                    uint8_t payloadFlag = savedPayload.b0;
                    *dst = newEntry;

                    if (payloadFlag) {
                        CallArg arg;
                        arg.ptr = savedPayload.ptr;
                        arg.flag = payloadFlag;
                        (*(void (**)(StackHandler*, CallArg*))(*(uintptr_t*)&handler.vtbl + 0x10))(&handler, &arg);
                    }
                    break;
                }
                advanceHead = false;
            } else if (advanceHead) {
                ++queue->head;
            }

            ++idx;
        } while (idx < count);
    }

    if ((queue->depth += 0xFFFF) == 0) {
        GMsgFormat_MakeString((GMsgFormat*)queue);
    } else {
        sub_140d70e00(queue);
    }
}
