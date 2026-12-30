// name: inflate_read_dynamic_block_header  // src: GUESS (confidence: medium) (deflate dynamic-Huffman header parsing)
#include "skd_ints.h"
#include "global_names.h"  // global names
struct HuffmanBitReader;

namespace {
// Struct_1415d8bc0_br: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d8bc0_br {
    unsigned char _pad_0[0x34];
    unsigned char literalTable[0x7E4];         // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char distanceTable[0x8];          // 818  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d8bc0_br) == 0x820, "Struct_1415d8bc0_br layout");
}
// sub_1415d8bc0 -- inflate: read a dynamic-Huffman block header (HLIT/HDIST/HCLEN, code-length codes, run-length
// encoded code lengths) from a bit reader, then build the literal/length and distance decode tables.
extern "C" int BuildHuffmanDecodeTable_d9650(void*, void*, int);  // 1415d9650
extern "C" unsigned int DecodeHuffmanSymbol_d9460(HuffmanBitReader*, void*);  // 1415d9460
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" unsigned char DAT_141b589d0[];
namespace {
struct BR {
  unsigned char* cur;   // +0
  unsigned char* end;   // +8
  int cnt;              // +0x10
  unsigned buf;         // +0x14
};
}
#define REFILL(n) \
  if (cnt < (n)) { \
    do { \
      unsigned char b_; \
      if (br->cur < br->end) { b_ = *br->cur; br->cur++; } else b_ = 0; \
      unsigned char sh_ = (unsigned char)cnt; \
      cnt += 8; \
      buf = ((unsigned)b_ << (sh_ & 0x1f)) | buf; \
      br->cnt = cnt; \
      br->buf = buf; \
    } while (cnt < 0x19); \
  }
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1415d8bc0(BR* br /* src: GUESS (medium) */) {
  unsigned char clens[0x20];
  unsigned char lens[0x1d0];
  unsigned short tbl[0x3f8];
  int cnt = br->cnt;
  unsigned buf = br->buf;
  REFILL(5)
  cnt -= 5;
  unsigned v = buf >> 5;
  br->buf = v;
  br->cnt = cnt;
  unsigned hlit = (buf & 0x1f) + 0x101;
  buf = v;
  REFILL(5)
  cnt -= 5;
  v = buf >> 5;
  int hdist = (int)(buf & 0x1f) + 1;
  br->buf = v;
  br->cnt = cnt;
  buf = v;
  REFILL(4)
  *(unsigned long long*)&clens[0] = 0;
  *(unsigned long long*)&clens[8] = 0;
  *(unsigned short*)&clens[0x10] = 0;
  clens[0x12] = 0;
  unsigned shiftedBits = buf >> 4;
  cnt -= 4;
  br->buf = shiftedBits;
  br->cnt = cnt;
  unsigned nclen = (buf & 0xf) + 4;
  buf = shiftedBits;
  u64 i = 0;
  // code-length code lengths are stored in permuted order (DAT_141b589d0)
  if (nclen != 0) {
    do {
      unsigned cur = buf;
      if (cnt < 3) {
        do {
          unsigned char b_;
          if (br->cur < br->end) { b_ = *br->cur; br->cur++; } else b_ = 0;
          unsigned char sh_ = cnt;
          cnt += 8;
          buf = ((unsigned)b_ << (sh_ & 0x1f)) | buf;
          br->cnt = cnt;
          br->buf = buf;
          cur = buf;
        } while (cnt < 0x19);
      }
      unsigned char ord = Table_inflate_read_dynamic_block_header[i];
      cnt -= 3;
      br->cnt = cnt;
      buf = cur >> 3;
      i++;
      br->buf = buf;
      clens[ord] = (unsigned char)cur & 7;
    } while ((long long)i < (long long)(unsigned long long)nclen);
  }
  if (BuildHuffmanDecodeTable_d9650(tbl, clens, 0x13) == 0) return 0;
  int total = hdist + (int)hlit;
  int idx = 0;
  int run;
  do {
    cnt = br->cnt;
    buf = br->buf;
    REFILL(0x10)
    unsigned short e = tbl[buf & 0x1ff];
    unsigned sym;
    if (e == 0) {
      sym = DecodeHuffmanSymbol_d9460((HuffmanBitReader*)br, tbl);
    } else {
      br->buf = buf >> ((e >> 9) & 0x1f);
      sym = e & 0x1ff;
      br->cnt = cnt - (e >> 9);
    }
    if (sym > 0x12) return 0;
    if ((int)sym < 0x10) {
      run = 1;
      lens[idx] = sym;
    } else {
      int bitCount = br->cnt;
      unsigned bitBuffer = br->buf;
      unsigned char* dst;
      unsigned fill;
      if (sym == 0x10) {
        if (bitCount < 2) {
          unsigned char* p = br->cur;
          do {
            unsigned char b_;
            if (p < br->end) { b_ = *p; p++; br->cur = p; } else b_ = 0;
            unsigned char sh_ = bitCount;
            bitCount += 8;
            bitBuffer = bitBuffer | ((unsigned)b_ << (sh_ & 0x1f));
            br->cnt = bitCount;
            br->buf = bitBuffer;
          } while (bitCount < 0x19);
        }
        br->buf = bitBuffer >> 2;
        br->cnt = bitCount - 2;
        run = (bitBuffer & 3) + 3;
        dst = lens + idx;
        fill = lens[idx - 1];
      } else {
        if (sym == 0x11) {
          if (bitCount < 3) {
            unsigned char* p = br->cur;
            do {
              unsigned char b_;
              if (p < br->end) { b_ = *p; p++; br->cur = p; } else b_ = 0;
              unsigned char sh_ = bitCount;
              bitCount += 8;
              bitBuffer = bitBuffer | ((unsigned)b_ << (sh_ & 0x1f));
              br->cnt = bitCount;
              br->buf = bitBuffer;
            } while (bitCount < 0x19);
          }
          br->buf = bitBuffer >> 3;
          bitCount -= 3;
          run = (bitBuffer & 7) + 3;
        } else {
          if (bitCount < 7) {
            do {
              unsigned char b_;
              if (br->cur < br->end) { b_ = *br->cur; br->cur++; } else b_ = 0;
              unsigned char sh_ = bitCount;
              bitCount += 8;
              bitBuffer = ((unsigned)b_ << (sh_ & 0x1f)) | bitBuffer;
              br->cnt = bitCount;
              br->buf = bitBuffer;
            } while (bitCount < 0x19);
          }
          br->buf = bitBuffer >> 7;
          bitCount -= 7;
          run = (bitBuffer & 0x7f) + 0xb;
        }
        br->cnt = bitCount;
        dst = lens + idx;
        fill = 0;
      }
      crt_memset(dst, fill, (unsigned)run);
    }
    idx += run;
  } while (idx < total);
  if (idx == total &&
      BuildHuffmanDecodeTable_d9650(((Struct_1415d8bc0_br*)br)->literalTable, lens, hlit) != 0 &&
      BuildHuffmanDecodeTable_d9650(((Struct_1415d8bc0_br*)br)->distanceTable, lens + hlit, hdist) != 0)
    return 1;
  return 0;
}
