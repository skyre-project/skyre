// name: WriteStringDeque  // src: GUESS (confidence: medium) (iterates a 0x100-block deque of C strings, writing each length-prefixed to the stream with a header )
// Iterates a chain of string-pointer arrays, emitting each C string to the stream (length-prefixed or via vtable writer); returns success.
#include "types/SaveBufferedWriter.h"
#include <stddef.h>
#include "types/SaveStorageWrapper.h"
#include "skd_ints.h"

namespace {
// Struct_1414ab360_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ab360_stream {
    unsigned char _pad_0[0x10];
    char* bufferedWriter;                        // 10  src: GUESS (medium)
    char useBuffer;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414ab360_stream) == 0x20, "Struct_1414ab360_stream layout");
}

namespace {
// Struct_1414ab360_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ab360_cursor {
    unsigned char _pad_0[0x2];
    unsigned char chars[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ab360_cursor) == 0x8, "Struct_1414ab360_cursor layout");
}

namespace {
// Struct_1414ab360_nextArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ab360_nextArr {
    unsigned char _pad_0[0x100];
    unsigned char nextLink[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414ab360_nextArr) == 0x108, "Struct_1414ab360_nextArr layout");
}

namespace {
// Struct_1414ab360_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ab360_state {
    unsigned char _pad_0[0x38];
    unsigned int stringCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1414ab360_state) == 0x40, "Struct_1414ab360_state layout");
}

namespace {
// Struct_1414ab360_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab360_block {
    unsigned char _pad_0[0x100];
    void* nextBlock;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ab360_block) == 0x108, "Struct_1414ab360_block layout");
}

namespace {
// Struct_1414ab360_st2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab360_st2 {
    unsigned char _pad_0[0x8];
    Struct_1414ab360_nextArr* nextArr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    Struct_1414ab360_block* headBlock;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* endCursor;                        // 28  src: GUESS (low)
    void* beginCursor;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ab360_st2) == 0x38, "Struct_1414ab360_st2 layout");
}

struct Stream;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" int Stream_WriteU16(Stream* s, unsigned int v);  // 1409bb300

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1414ab360(unsigned int* chain /* src: GUESS (low) */, Stream* stream /* src: GUESS (medium) */) {
    Struct_1414ab360_state* state = (Struct_1414ab360_state*)*(char**)chain;  // src: GUESS (low)
    int mode = chain[4];  // src: GUESS (low)
    bool ok = true;  // src: GUESS (medium)
    unsigned int value = state->stringCount;  // src: GUESS (low)
    int result;  // src: GUESS (medium)
    if (mode) {
        if (mode != 1)
            goto L6;
        result = ((int (*)(char*, unsigned int))&BSStream_WriteUInt32)((char*)stream, value);
    } else {
        result = Stream_WriteU16(stream, value);
    }
    ok = (result == 0);
L6:
    Struct_1414ab360_st2* chainState = (Struct_1414ab360_st2*)*(char**)chain;  // src: GUESS (low)
    char* end = (char*)chainState->endCursor;  // src: GUESS (low)
    Struct_1414ab360_block* block;  // src: GUESS (low)
    char** cur;  // src: GUESS (low)
    Struct_1414ab360_nextArr* nextArr;  // src: GUESS (low)
    if ((char*)chainState->beginCursor == end) {
        block = chainState->headBlock;
        cur = (char**)end;
        if (block && end >= (char*)&block->nextBlock && block->nextBlock)
            cur = (char**)block->nextBlock;
        nextArr = nullptr;
    } else {
        nextArr = chainState->nextArr;
        cur = nullptr;
        block = chainState->headBlock;
        if (nextArr)
            cur = (char**)chainState->beginCursor;
    }
    if (block && end >= (char*)&block->nextBlock && block->nextBlock)
        end = (char*)block->nextBlock;
    if ((char*)cur == end)
        return ok;  // src: GUESS (low)
    do {
        if (!ok)
            break;
        const char* str = *cur;  // src: GUESS (medium)
        unsigned long long len;  // src: GUESS (medium)
        if (str) {
            len = 0xFFFFFFFFFFFFFFFFull;
            do
                ++len;
            while (str[len]);
        } else {
            len = 0;
        }
        int err;  // src: GUESS (medium)
        if (((Struct_1414ab360_stream*)stream)->useBuffer && ((Struct_1414ab360_stream*)stream)->bufferedWriter) {
            err = BSStorage_PrepareStreamBuffer(stream, (unsigned long long)(unsigned int)len + 2);
            if (!err) {
                SaveBufferedWriter* buf = (SaveBufferedWriter*)((Struct_1414ab360_stream*)stream)->bufferedWriter;  // src: GUESS (low)
                unsigned long long len2;  // src: GUESS (low)
                if (str) {
                    len2 = 0xFFFFFFFFFFFFFFFFull;
                    do
                        ++len2;
                    while (str[len2]);
                } else {
                    len2 = 0;
                }
                *(unsigned short*)buf->cursor = len2;
                char* dst = (char*)((Struct_1414ab360_cursor*)buf->cursor)->chars;  // src: GUESS (medium)
                buf->cursor = dst;
                if ((unsigned int)len2) {
                    u64 len3 = (unsigned int)len2;  // src: GUESS (low)
                    crt_memcpy_s_0c240(dst, (size_t)buf->bufferSize + (size_t)buf->buffer - (size_t)dst, str, (unsigned int)len2);
                    *(unsigned long long*)&buf->cursor += len3;
                }
            }
        } else {
            err = Stream_WriteU16(stream, (unsigned short)len);
            if (!err && (unsigned int)len)
                err = (*(int (**)(Stream*, unsigned int, const char*))(*(char**)stream + 0x28))(stream, len, str);
        }
        SaveBufferedWriter* link = (SaveBufferedWriter*)&nextArr->nextLink;  // src: GUESS (low)
        ok = (err == 0);
        if ((char*)++cur >= (char*)&nextArr->nextLink) {
            nextArr = (Struct_1414ab360_nextArr*)link->bufferSize;
            if (nextArr)
                cur = (char**)nextArr;
        }
    } while ((char*)cur != end);
    return ok;  // src: GUESS (low)
}
