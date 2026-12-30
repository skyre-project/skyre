// SkyrimVM__WaitingTimerSaveFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__WaitingTimerSaveFunctor.h
#include "types/SkyrimVM__WaitingTimerSaveFunctor.h"
#include "types/SaveStorageWrapper.h"
#include <intrin.h>
#include "types/SaveBufferedWriter.h"
namespace {
// Struct_1409ea950_entry_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ea950_entry_el {
    unsigned char targetTime[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409ea950_entry_el) == 0x10, "Struct_1409ea950_entry_el layout");
}
namespace {
// Struct_1409ea950_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409ea950_entry {
    unsigned char _pad_0[0x4];
    int encodedId;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409ea950_entry) == 0x10, "Struct_1409ea950_entry layout");
}
namespace {
}
namespace {
// Struct_1409ea950_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ea950_state {
    unsigned char pending;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* stream;                        // 08  src: GUESS (low)
    int currentTime;                          // 10  src: GUESS (medium)
    unsigned int maxOffset;                 // 14  src: GUESS (low)
    void* log;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ea950_state) == 0x20, "Struct_1409ea950_state layout");
}
namespace {
// Struct_1409ea950_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ea950_stream {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409ea950_stream) == 0x20, "Struct_1409ea950_stream layout");
}
// sub_1409ea950: per-stack-ID wait-offset save loop (writes target offsets and IDs to a stream, with overflow warning)
struct Stream;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);

// sub_1409ea950  name: SkyrimVM::WaitingTimerSaveFunctor::operator()  // src: LE_MAP (??RWaitingTimerSaveFunctor@SkyrimVM@@QAE?AW4ForEachResult@BSContainer@@ABUWaitingTimer@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.5, 2.6 above the next one)
bool SkyrimVM__WaitingTimerSaveFunctor::sub_1409ea950(void* saveStateRaw__p) {
    SKD_FN(1409ea950);
    SkyrimVM__WaitingTimerSaveFunctor* stackListRaw /* src: GUESS (medium) */ = this;
    Struct_1409ea950_state* saveStateRaw /* src: GUESS (medium) */ = (Struct_1409ea950_state*)saveStateRaw__p;
    SkyrimVM__WaitingTimerSaveFunctor* list = stackListRaw;  // src: GUESS (medium) - array of 0x10-byte stack entries, count at +0x10
    Struct_1409ea950_state* state = saveStateRaw;  // src: GUESS (medium) - saver state: flag, stream, offset, max, log
    unsigned count = list->waitingTimers.size;  // src: GUESS (medium)
    if (!count)
        return true;
    Struct_1409ea950_entry* entry = (Struct_1409ea950_entry*)list->waitingTimers.data;  // src: GUESS (medium)
    char* end = (char*)((Struct_1409ea950_entry_el*)entry)[(unsigned long long)count].targetTime;  // src: GUESS (medium)
    if ((char*)list->waitingTimers.data == end)
        return true;
    unsigned char pending = state->pending;  // src: GUESS (medium) - loop continues while set
    do {
        if (pending) {
            int target = state->currentTime;  // src: GUESS (medium)
            int offset = *(int*)entry - target;  // src: GUESS (medium)
            unsigned maxOffset = state->maxOffset;  // src: GUESS (medium)
            int signMask = offset >> 31;  // src: GUESS (low) - sign of offset, used for abs
            int absOffset = (offset ^ signMask) - signMask;  // src: GUESS (medium)
            if (maxOffset && (unsigned)absOffset > maxOffset) {
                char warnText[1024];  // src: GUESS (medium) - formatted warning message
                crt_sprintf_s_18990(warnText, 0x400u,
                                    "Wait offset for stack ID %u is over the maximum - forcing to 1 second before save. (Target: %u, Current: %u, Offset: %d)",
                                    entry->encodedId, *(int*)entry, target, offset);
                char* log = (char*)state->log;  // src: GUESS (medium) - log/warning sink
                (*(void (**)(void*, char*, int))(*(char**)log + 0x18))(log, warnText, 1);
                offset = 0x3E8;  // forced to 1000 ms
            }
            SaveStorageWrapper* stream = (SaveStorageWrapper*)state->stream;  // src: GUESS (medium)
            unsigned encodedOffset = offset;  // src: GUESS (medium)
            if (stream->swapBytes)
                encodedOffset = _byteswap_ulong(encodedOffset);
            int rc;  // src: GUESS (medium) - write result, 0 = ok
            if (stream->useStreamBuffer && stream->streamBuffer) {
                // buffered fast path: reserve 4 bytes, then store at the cursor
                rc = BSStorage_PrepareStreamBuffer((Stream*)stream, 4u);
                if (!rc) {
                    SaveBufferedWriter* cursor = (SaveBufferedWriter*)(stream->streamBuffer);  // src: GUESS (medium)
                    *((unsigned int*)cursor->cursor) = encodedOffset;
                    (*(char**)&cursor->cursor) += 4;
                }
            } else {
                // generic path: stream virtual write
                rc = stream->Write(4u, &encodedOffset);  // src: GUESS (confidence: low) (read off the code: vcall SaveStorageWrapper)
            }
            state->pending = rc == 0;
            if (!rc) {
                SaveStorageWrapper* stream2 = (SaveStorageWrapper*)state->stream;  // src: GUESS (medium)
                unsigned encodedId = entry->encodedId;  // src: GUESS (medium)
                if (stream2->swapBytes)
                    encodedId = _byteswap_ulong(encodedId);
                if (stream2->useStreamBuffer && stream2->streamBuffer) {
                    if (!BSStorage_PrepareStreamBuffer((Stream*)stream2, 4u)) {
                        SaveBufferedWriter* cursor = (SaveBufferedWriter*)(stream2->streamBuffer);  // src: GUESS (medium)
                        *((unsigned int*)cursor->cursor) = encodedId;
                        pending = 1;
                        (*(char**)&cursor->cursor) += 4;
                        state->pending = pending;
                        goto LABEL_26;
                    }
                } else if (!stream2->Write(4u, &encodedId)) {  // src: GUESS (confidence: low) (read off the code: vcall SaveStorageWrapper)
                    pending = 1;
                    state->pending = pending;
                    goto LABEL_26;
                }
            }
            pending = 0;
            state->pending = pending;
        }
    LABEL_26:
        if (!pending)
            break;
        ++entry;
    } while ((char*)entry != end);
    return pending != 0;
}
