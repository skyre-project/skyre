// name: BSZlibStream::Seek  // src: GUESS (confidence: medium) (wraps zlib inflate sub_140a95710, replays a 2 KB window, advances the position to a target offset; c)
// sub_141196120: seek/skip-forward on a buffered zlib-inflate stream (2 KB sliding window at +0x7c, 4 KB input buffer at +0x87c):
// advances the uncompressed position to a2, replaying from the window where possible and re-inflating otherwise. Returns the new position.
#include "engine_slots.h"
#include "types/Struct_141196120.h"
#include <string.h>
#include "skd_ints.h"
namespace {
// Struct_141196120_history: the fields this code uses; src: SHAPE (class not known)
struct Struct_141196120_history {
    unsigned char _pad_0[0x7C];
    unsigned char window[1];  // 7C  src: GUESS (medium)
};
}

namespace {
// Struct_141196120_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141196120_self_b {
    unsigned char _pad_0[0x7C];
    unsigned char window[0x8];  // 7C  src: GUESS (medium)
};
}

namespace {
// Struct_141196120_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141196120_self {
    unsigned char _pad_0[0x87C];
    unsigned char inputBuffer[0x4];  // 87C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141196120_self) == 0x880, "Struct_141196120_self layout");
}

extern "C" int inflateReset(void* z);  // 140a97380
extern "C" int inflate_95710(void* z, int flush);  // 140a95710

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_141196120(Struct_141196120* self /* src: GUESS (medium) */, int targetPos /* src: GUESS (medium) */) {
    unsigned char Src[4096];
    int outEnd = self->decodedLength;  // src: GUESS (medium)
    int goalPos = targetPos;
    if (targetPos >= outEnd) {
        if (targetPos > outEnd)
            self->position = outEnd;
    } else {
        if (targetPos >= outEnd - self->windowLength) {
            // target lies inside the sliding window: just move the position
            self->position = targetPos;
            return (unsigned)targetPos;
        }
        self->hasError = 0;
        self->unk68 = 0;
        if (inflateReset(&self->nextInput)) {
            self->hasError = 1;
        } else {
            char* source = (char*)self->sourceFile;  // src: GUESS (medium)
            long long sourceSize = self->unk60;  // src: GUESS (low)
            self->nextInput = 0;
            self->inputRemaining = 0;
            self->unk18 = 0;
            self->outputRemaining = 0;
            ((void (*)(char*, long long, long long))(*(GFile_vtbl**)source)->Seek)(source, sourceSize, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            self->decodedLength = 0;
            *(long long*)&self->windowPosition = 0;
            self->position = 0;
        }
    }
    long long result = (unsigned int)self->position;
    if ((int)result < goalPos) {
        int pos = self->position;  // src: GUESS (medium)
        do {
            int bufEnd = self->decodedLength;  // src: GUESS (medium)
            unsigned char* dst = Src;  // src: GUESS (medium)
            int chunkLen = 0x1000;  // src: GUESS (medium)
            unsigned char* dstCur = Src;  // src: GUESS (medium)
            if (goalPos - pos < 0x1000)
                chunkLen = goalPos - pos;
            int produced = 0;  // src: GUESS (medium)
            if (pos < bufEnd) {
                int winPos = self->windowPosition;  // src: GUESS (medium)
                int avail = bufEnd - pos;  // src: GUESS (medium)
                int n = avail;  // src: GUESS (medium)
                if (avail > chunkLen)
                    n = chunkLen;
                int replayLen = n;  // src: GUESS (low)
                int copyLen = n;  // src: GUESS (low)
                int clampedLen = n;  // src: GUESS (low)
                if (avail > winPos) {
                    if (avail - winPos <= n)
                        copyLen = avail - winPos;
                    s64 copied = copyLen;  // src: GUESS (low)
                    memcpy(Src, (char*)((Struct_141196120_history*)self)->window + self->windowLength + winPos - avail, copyLen);
                    n -= copyLen;
                    avail -= copyLen;
                    copyLen = clampedLen;
                    dstCur = &Src[copied];
                }
                if (n <= 0) {
                    dst = dstCur;
                } else {
                    memcpy(dstCur, (char*)((Struct_141196120_history*)self)->window + winPos - avail, n);
                    pos = self->position;
                    dst = &dstCur[n];
                }
                produced = replayLen;
                chunkLen -= copyLen;
                pos += copyLen;
                self->position = pos;
            }
            if (chunkLen > 0) {
                int inflated;  // src: GUESS (medium)
                if (self->hasError) {
                    inflated = 0;
                } else {
                    self->unk18 = dst;
                    self->outputRemaining = chunkLen;
                    for (;;) {
                        if (!self->inputRemaining) {
                            int readLen = ((int (*)(char*, char*, int))(*(const GFile_vtbl**)((char*)self->sourceFile))->Read)((char*)self->sourceFile, (char*)((Struct_141196120_self*)self)->inputBuffer, 0x1000);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                            if (!readLen)
                                goto LABEL_37;
                            self->nextInput = ((Struct_141196120_self*)self)->inputBuffer;
                            self->inputRemaining = readLen;
                        }
                        int zret = inflate_95710(&self->nextInput, 2);  // src: GUESS (medium)
                        if (zret == 1)
                            break;
                        if (zret) {
                            self->hasError = 1;
                            goto LABEL_37;
                        }
                        if (!self->outputRemaining)
                            goto LABEL_37;
                    }
                    self->unk68 = 1;
                LABEL_37:
                    inflated = chunkLen - self->outputRemaining;
                    self->decodedLength += inflated;
                    if (inflated < 0x800) {
                        if (inflated > 0) {
                            long long winPos64 = self->windowPosition;  // src: GUESS (low)
                            int toWindow = inflated;  // src: GUESS (low)
                            if (0x800 - (int)winPos64 < inflated)
                                toWindow = 0x800 - (int)winPos64;
                            if (toWindow > 0) {
                                memcpy((char*)&((Struct_141196120_self_b*)((char*)self + winPos64))->window[0], dst, toWindow);
                                dst += toWindow;
                                self->windowPosition += toWindow;
                            }
                            if (inflated > toWindow) {
                                self->windowPosition = inflated - toWindow;
                                memcpy(&self->unk7C, dst, inflated - toWindow);
                            }
                            int winLen = self->windowLength;  // src: GUESS (medium)
                            if (winLen < 0x800) {
                                int newWinLen = inflated + winLen;  // src: GUESS (medium)
                                if (newWinLen > 0x800)
                                    newWinLen = 0x800;
                                self->windowLength = newWinLen;
                            }
                        }
                    } else {
                        self->windowPosition = 0x800;
                        self->windowLength = 0x800;
                        memcpy(&self->unk7C, &dst[inflated - 0x800], 0x800u);
                    }
                }
                pos = self->decodedLength;
                produced += inflated;
                self->position = pos;
            }
            result = (unsigned)pos;
            if (!produced)
                break;
            goalPos = targetPos;
        } while (pos < targetPos);
    }
    return result;
}
