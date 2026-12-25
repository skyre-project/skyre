// name: std::stringbuf::seekoff  // src: GUESS (confidence: high) (MSVC <sstream>: basic_stringbuf<char>::seekoff)
// Moves the read position, the write position or both, and returns the new offset, or -1 if the move is not possible.
#include <stddef.h>

// std::stringbuf; the pointers to pointers normally point at the members in front of them.
struct StringBuffer {
    void* vtbl;             // 00
    char* unk08[2];         // 08
    char** readFirst;       // 18
    char** writeFirst;      // 20
    char* unk28[2];         // 28
    char** readNext;        // 38
    char** writeNext;       // 40
    int unk48[2];           // 48
    int* readCount;         // 50
    int* writeCount;        // 58
    void* locale;           // 60
    char* highestWritten;   // 68
    int state;              // 70
};
static_assert(offsetof(StringBuffer, readFirst) == 0x18, "std::stringbuf layout");
static_assert(offsetof(StringBuffer, readNext) == 0x38, "std::stringbuf layout");
static_assert(offsetof(StringBuffer, readCount) == 0x50, "std::stringbuf layout");
static_assert(offsetof(StringBuffer, highestWritten) == 0x68, "std::stringbuf layout");

struct StreamPosition {        // std::fpos
    long long offset;          // 00
    long long filePosition;    // 08
    unsigned long long state;  // 10
};

enum SeekOrigin { kFromBegin = 0, kFromCurrent = 1, kFromEnd = 2 };
enum OpenMode { kRead = 1, kWrite = 2, kReadWrite = 3 };

static const long long kSeekFailed = -1;

static __forceinline long long Seek(StringBuffer* self, long long offset, int origin, unsigned char mode) {
    char* readPos = *self->readNext;
    char* writePos = *self->writeNext;
    if (writePos && self->highestWritten < writePos)
        self->highestWritten = writePos;
    char* text = *self->readFirst;
    char* textEnd = self->highestWritten;

    switch (origin) {
    case kFromBegin:
        break;
    case kFromCurrent: {
        if ((mode & kReadWrite) == kReadWrite || (mode & kReadWrite) == 0)
            return kSeekFailed;
        char* current = mode & kRead ? readPos : writePos;
        if (!current && text)
            return kSeekFailed;
        offset += current - text;
        break;
    }
    case kFromEnd:
        offset += textEnd - text;
        break;
    default:
        return kSeekFailed;
    }

    if ((unsigned long long)offset > (unsigned long long)(textEnd - text))
        return kSeekFailed;
    if (offset != 0 && (((mode & kRead) && !readPos) || ((mode & kWrite) && !writePos)))
        return kSeekFailed;

    char* newPos = text + offset;
    if ((mode & kRead) && readPos) {
        *self->readNext = newPos;
        *self->readCount = (int)(textEnd - newPos);
    }
    if ((mode & kWrite) && writePos) {
        int writeRoom = *self->writeCount + (int)(*self->writeNext - newPos);
        *self->writeFirst = text;
        *self->writeNext = newPos;
        *self->writeCount = writeRoom;
    }
    return offset;
}

extern "C" StreamPosition* sub_14013a790(StringBuffer* self, StreamPosition* result, long long offset, int origin, unsigned char mode) {
    result->offset = Seek(self, offset, origin, mode);
    result->filePosition = 0;
    result->state = 0;
    return result;
}
