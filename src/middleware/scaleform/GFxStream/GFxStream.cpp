// GFxStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxStream.h
#include "types/GFxStream.h"
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140cfe3d0.h"
extern "C" void GArrayDataBase_char_Reserve(void* self, void* pheapAddr, unsigned long long newCapacity);
extern "C" bool GFxStream_PopulateBuffer(void* self, int need);
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct CharBuf {
    char* data;
    uint64_t size;
    uint64_t capacity;
};
}
namespace {
// Struct_140d795c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d795c0_self {
    unsigned char _pad_0[0x29];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int unk4C;                 // 4C
    int unk50;                          // 50
    unsigned char _pad_54[0xC];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140d795c0_self) == 0x68, "Struct_140d795c0_self layout");
}
extern "C" long long GString_AssignString_fe110(void* s, const void* buf, unsigned long long n);
extern "C" void GString_Clear(void* s);
namespace {
struct StrBuf {
    char* p;
    unsigned long long n;
    unsigned long long cap;
};
}

// sub_140d79430  name: GFxStream::BSScaleform_ReadNullTerminatedString  // src: GUESS (confidence: medium) (reads chars from a buffered stream cursor until NUL, grows scratch buffer, copies result into alloca)
// sub_140d79430: read null-terminated string from stream and allocate copy
void* GFxStream::BSScaleform_ReadNullTerminatedString(void* allocObj /* src: GUESS (medium) */) {
    SKD_FN(140d79430);
    Struct_140d271d0* stream /* src: GUESS (medium) */ = (Struct_140d271d0*)this;
    void* outStr = nullptr;  // src: GUESS (medium) result copy returned to caller
    CharBuf buf = {nullptr, 0, 0};
    u64 capacity = 0;  // src: GUESS (medium) buffer capacity
    u64 len = 0;  // src: GUESS (medium) chars read so far
    u64 prevLen = 0;  // src: GUESS (low) length before last read
    u64 curLen1 = 0;  // src: GUESS (low) length tracker A
    u64 savedLen1 = 0;  // src: GUESS (low) saved copy of curLen1
    u64 curLen2 = 0;  // src: GUESS (low) length tracker B
    u64 savedLen2 = 0;  // src: GUESS (low) saved copy of curLen2

    while (true) {
        uint32_t readPos = stream->bufferPosition;  // src: GUESS (medium) stream read cursor
        int avail = stream->bufferedSize - readPos;
        stream->unusedBitCount = 0;
        if (avail < 1) {
            // refill the stream buffer, then restore length trackers
            GFxStream_PopulateBuffer(stream, 1);
            readPos = stream->bufferPosition;
            curLen1 = savedLen1;
            curLen2 = savedLen2;
            len = prevLen;
        }
        char ch = *(char*)((char*)stream->buffer + readPos);  // src: GUESS (medium) current char
        stream->bufferPosition = readPos + 1;
        if (!ch)
            break;

        ++len;
        uint64_t newCap;  // src: GUESS (low) grown capacity
        if (len < curLen1) {
            if (len >= (capacity >> 1))
                goto set_char;
            newCap = len;
        } else {
            if (len < capacity)
                goto set_char;
            newCap = len + (len >> 2);
        }
        GArrayDataBase_char_Reserve(&buf, &buf, newCap);
        capacity = buf.capacity;

    set_char:
        curLen1 = len;
        buf.size = len;
        savedLen1 = len;
        curLen2 = len;
        savedLen2 = len;
        buf.data[len - 1] = ch;
        prevLen = len;
    }

    uint64_t finalLen = curLen2 + 1;  // src: GUESS (medium) length including terminator
    if (finalLen < curLen2) {
        if (finalLen < (capacity >> 1)) {
            GArrayDataBase_char_Reserve(&buf, &buf, finalLen);
        }
    } else if (finalLen >= capacity) {
        GArrayDataBase_char_Reserve(&buf, &buf, finalLen + (finalLen >> 2));
    }

    buf.data[finalLen - 1] = 0;
    if (finalLen) {
        outStr = (*(void* (**)(void*, size_t, uint64_t))(*(char**)allocObj + 0x50))(allocObj, finalLen, 0);
        memcpy(outStr, buf.data, finalLen);
    }

    GMemoryHeap* gAlloc = GMemory_pGlobalHeap;  // src: GUESS (medium) global allocator used to free the scratch buffer
    gAlloc->vtbl->Free(gAlloc, buf.data);
    return outStr;  // src: GUESS (low)
}

// sub_140d795c0  name: GFxStream::ReadString  // src: GUESS (confidence: high) (reads bytes up to the zero from the stream buffer and assigns them to a GString)
// Reads a NUL-terminated byte string from self's buffer into a growable buffer, hands it to out, then notifies a global vtable.
bool GFxStream::ReadString(Struct_140cfe3d0* out /* src: GUESS (medium) */) {
    SKD_FN(140d795c0);
    Struct_140d271d0* self = (Struct_140d271d0*)this;
    StrBuf str;  // src: GUESS (medium) (growable string buffer)
    str.p = 0;
    str.n = 0;
    str.cap = 0;
    unsigned long long cap = 0;  // src: GUESS (medium) (current buffer capacity)
    unsigned long long len = 0;  // src: GUESS (medium) (bytes written so far)
    unsigned long long lenSaved = 0;  // src: GUESS (low) (copy of len across refill)
    unsigned long long lenPrev = 0;  // src: GUESS (low) (len snapshot for growth check)
    unsigned long long lenA = 0;  // src: GUESS (low) (len snapshot)
    unsigned long long lenB = 0;  // src: GUESS (low) (len snapshot)
    unsigned long long lenC = 0;  // src: GUESS (low) (len snapshot)
    unsigned long long grow;  // src: GUESS (medium) (requested new capacity)
    for (;;) {
        unsigned int readPos = self->bufferPosition;  // src: GUESS (medium) (read cursor)
        int avail = self->bufferedSize - (int)readPos;  // src: GUESS (medium) (bytes left in buffer)
        self->unusedBitCount = 0;
        if (avail < 1) {
            GFxStream_PopulateBuffer(self, 1);
            readPos = self->bufferPosition;
            lenPrev = lenA;
            lenB = lenC;
            len = lenSaved;
        }
        unsigned char ch = *(unsigned char*)((char*)self->buffer + readPos);  // src: GUESS (high) (current byte)
        self->bufferPosition = readPos + 1;
        if (!ch)
            break;
        if (++len >= lenPrev) {
            if (len < cap)
                goto L11;
            grow = len + (len >> 2);
        } else {
            if (len >= (cap >> 1))
                goto L11;
            grow = len;
        }
        GArrayDataBase_char_Reserve(&str, &str, grow);
        cap = str.cap;
    L11:
        lenPrev = len;
        str.n = len;
        lenA = len;
        lenB = len;
        lenC = len;
        str.p[len - 1] = ch;
        lenSaved = len;
    }
    unsigned long long total = lenB + 1;  // src: GUESS (medium) (length including terminator)
    if (total >= lenB) {
        if (total >= cap)
            GArrayDataBase_char_Reserve(&str, &str, total + (total >> 2));
    } else if (total < (cap >> 1)) {
        GArrayDataBase_char_Reserve(&str, &str, lenB + 1);
    }
    str.p[total - 1] = 0;
    bool ok = total != 0;  // src: GUESS (high) (result returned to caller)
    if (ok)
        GString_AssignString_fe110(out, str.p, total - 1);
    else
        GString_Clear(out);
    GMemoryHeap* notifier = GMemory_pGlobalHeap;  // src: GUESS (low) (global object with string callback)
    notifier->vtbl->Free(notifier, str.p);
    return ok;
}
