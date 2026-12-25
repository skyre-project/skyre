// Shared declarations for the statically linked LZ4 frame code (bsr11).
// Layouts reconstructed from the retail field offsets.
#pragma once
#include <stddef.h>
#include <string.h>
extern "C" __declspec(dllimport) void* calloc(size_t, size_t);
extern "C" __declspec(dllimport) void free(void*);

extern "C" unsigned long long DAT_141b542c0[4];  // block size table (64K,256K,1M,4M)

// LZ4F preferences (0x38 bytes)
struct LzPrefs {
  int blockSizeID;                 // 0x00
  int blockMode;                   // 0x04  (0 = linked, 1 = independent)
  int contentChecksum;             // 0x08
  int frameType;                   // 0x0C
  unsigned long long contentSize;  // 0x10
  unsigned rsv0[2];                // 0x18
  int level;                       // 0x20
  unsigned autoFlush;              // 0x24
  unsigned rsv1[4];                // 0x28
};

struct LzOpts {
  int stable;
  int rsv[3];
};

// compression context (0xB0 bytes)
struct LzCCtx {
  LzPrefs prefs;                   // 0x00
  int version;                     // 0x38
  int stage;                       // 0x3C
  size_t maxBlockSize;             // 0x40
  size_t maxBufferSize;            // 0x48
  char* tmpBuff;                   // 0x50
  char* tmpIn;                     // 0x58
  size_t tmpInSize;                // 0x60
  unsigned long long totalInSize;  // 0x68
  char xxh[0x30];                  // 0x70
  void* lz4ctx;                    // 0xA0
  unsigned lz4ctxLevel;            // 0xA8
  unsigned pad;                    // 0xAC
};

typedef int (*LzCompFn)(void* ctx, const void* src, void* dst, int srcSize, int dstCap, int level);

extern "C" {
unsigned XXH32(const void* p, size_t n, unsigned seed);  // XXH32
void sub_1415b89e0(void* st, unsigned seed);                      // XXH32_reset
void HashState_Update(void* st, const void* p, size_t n);            // XXH32_update
unsigned XXH32_digest(void* st);                                 // XXH32_digest
void* LZ4_createStream();                                            // LZ4_createStream
void* sub_1415b8430();                                            // LZ4_createStreamHC
void sub_1415b6200(void* ctx, int level);                         // LZ4_resetStream
void sub_1415b85a0(void* ctx, int level);                         // LZ4_resetStreamHC
int LZ4_saveDict(void* ctx, void* dst, int n);                   // LZ4_saveDict
int LZ4_saveDictHC(void* ctx, void* dst, int n);                   // LZ4_saveDictHC
int LZ4_compressBoundChecked_Thunk(void*, const void*, void*, int, int, int);
int LZ4_compress_continue_Thunk(void*, const void*, void*, int, int, int);
int LZ4_compress_default_extState_Thunk(void*, const void*, void*, int, int, int);
int LZ4_compress_fast_extState_b82a0(void*, const void*, void*, int, int, int);
size_t LZ4F_MakeBlock(char* dst, const void* src, size_t srcSize, LzCompFn fn, void* ctx, int level);
size_t LZ4F_compressBound(size_t srcSize, const LzPrefs* prefs);
size_t LZ4F_compressFrameBound(size_t srcSize, const LzPrefs* prefs);
size_t LZ4F_compressBegin(LzCCtx* c, char* dst, size_t dstCap, const LzPrefs* prefs);
size_t LZ4F_compressUpdate(LzCCtx* c, char* dst, size_t dstCap, const char* src, size_t srcSize,
                     const LzOpts* opts);
size_t LZ4F_flushTmpBlock(LzCCtx* c, char* dst, size_t dstCap, const LzOpts* opts);
}
