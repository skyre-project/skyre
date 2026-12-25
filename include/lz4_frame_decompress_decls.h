// Decompression-side declarations for the statically linked LZ4 frame code (bsr11).
#pragma once
#include <stddef.h>
#include <string.h>
extern "C" __declspec(dllimport) void* calloc(size_t, size_t);
extern "C" __declspec(dllimport) void free(void*);

extern "C" unsigned long long DAT_141b542c0[4];  // block size table (64K,256K,1M,4M)

// frame decompression context (0xD0 bytes)
struct LzDCtx {
  int blockSizeID;                  // 0x00
  int blockMode;                    // 0x04  (0 = linked, 1 = independent)
  int contentChecksum;              // 0x08
  int frameType;                    // 0x0C
  unsigned long long contentSize;   // 0x10
  unsigned long long rsv18;         // 0x18
  int version;                      // 0x20
  int stage;                        // 0x24
  unsigned long long frameRemaining;// 0x28
  size_t maxBlockSize;              // 0x30
  size_t maxBufferSize;             // 0x38
  const char* srcExpect;            // 0x40
  unsigned char* tmpIn;             // 0x48
  size_t tmpInSize;                 // 0x50
  size_t tmpInTarget;               // 0x58
  char* tmpOutBuffer;               // 0x60
  const char* dict;                 // 0x68
  size_t dictSize;                  // 0x70
  char* tmpOut;                     // 0x78
  size_t tmpOutSize;                // 0x80
  size_t tmpOutStart;               // 0x88
  char xxh[0x30];                   // 0x90
  unsigned char header[16];         // 0xC0
};

struct LzDOpts {
  int stableDst;
  int rsv[3];
};

typedef int (*LzDecFn)(const unsigned char* src, char* dst, unsigned srcSize, unsigned dstCap, const char* dict,
                       int dictSize);

extern "C" {
unsigned XXH32(const void* p, size_t n, unsigned seed);  // XXH32
void sub_1415b89e0(void* st, unsigned seed);                      // XXH32_reset
void HashState_Update(void* st, const void* p, size_t n);            // XXH32_update
unsigned XXH32_digest(void* st);                                 // XXH32_digest
size_t DecodeLz4FrameHeader(LzDCtx* d, const unsigned char* src, size_t srcSize);
void LZ4F_updateDict(LzDCtx* d, char* dst, size_t n, char* dstStart, int flag);
int LZ4_decompress_safe_Thunk(const unsigned char*, char*, unsigned, unsigned, const char*, int);
int sub_1415b5210(const unsigned char*, char*, unsigned, unsigned, const char*, int);
}
