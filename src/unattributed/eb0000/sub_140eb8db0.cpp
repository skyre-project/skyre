// name: Archive::GetFileString  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Archive::GetFileString: gives the name of a file by the numbers of its directory and file, from memory or read from the archive)
// sub_140eb8db0 -- NiStream-style string-table entry fetch: returns the NUL-terminated string for (section, block). If the table is preloaded (flag 0x20 @+0x208)
// returns base(+0x220) + table[section][block]; else (when bit1 of +0x19c) reallocates the 0x100-byte scratch buffer (+0x220), positions the stream (vfn[6](self,off,origin))
// -- either directly at table offset + base (+0x1c8), or by skipping over `section` groups of NUL-terminated strings and `block` further ones -- and reads
// the string byte by byte through the stream read callback (self->+0x10), accumulating the position (+8).
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eb8db0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8db0_self {
    unsigned char _pad_0[0x19C];
    unsigned int archiveFlags;                // 19C  src: GUESS (medium)
    unsigned char _pad_1A0[0x18];
    long long folders;                   // 1B8  src: GUESS (medium)
    unsigned char _pad_1C0[0x8];
    int fileNamesOffset;                         // 1C8  src: GUESS (medium)
    unsigned char _pad_1CC[0x3C];
    unsigned char boolFlags;               // 208  src: GUESS (low)
    unsigned char _pad_209[0x17];
    char* nameBuffer;                       // 220  src: GUESS (medium)
    long long fileNameOffsets;                   // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8db0_self) == 0x230, "Struct_140eb8db0_self layout");
}
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" int DAT_1420ce98c;
extern "C" int DAT_141a41400;

typedef int (*ReadFn)(void* self, void* buf, unsigned n, unsigned* flag, unsigned x);
#define RD(BUF, FLAG) do { int n_ = (*(ReadFn*)(self + 0x10))(self, (BUF), 1, (FLAG), 1); *(int*)(self + 8) = *(int*)(self + 8) + n_; } while (0)

extern "C" char* sub_140eb8db0(char* self, unsigned long long section /* src: GUESS (medium) */, unsigned long long block /* src: GUESS (medium) */) {
  if ((((Struct_140eb8db0_self*)self)->boolFlags & 0x20) != 0) {
    return (char*)(*(long long*)(*(long long*)(((Struct_140eb8db0_self*)self)->fileNameOffsets + section * 8) + block * 8) + (long long)((Struct_140eb8db0_self*)self)->nameBuffer);
  }
  if (((((Struct_140eb8db0_self*)self)->archiveFlags >> 1) & 1) == 0) return nullptr;
  u64 zero = 0;  // src: GUESS (low) zero constant for loop starts
  if (((Struct_140eb8db0_self*)self)->nameBuffer != nullptr) {
    MemoryManager_Free_0bac0(((Struct_140eb8db0_self*)self)->nameBuffer);
    ((Struct_140eb8db0_self*)self)->nameBuffer = nullptr;
  }
  *(void**)&((Struct_140eb8db0_self*)self)->nameBuffer = MMAlloc(0x100);
  bool direct;  // src: GUESS (medium) whether to seek directly to the table entry
  if (ArchiveManager_iRetainFilenameOffsetTable == 1) direct = (char)((((Struct_140eb8db0_self*)self)->archiveFlags >> 5) & 1);
  else direct = ArchiveManager_iRetainFilenameOffsetTable != 0;
  void (*seek)(void*, int, int) = (void (*)(void*, int, int))(*(void***)self)[0x30 / 8];  // src: GUESS (medium) stream seek callback (vfn[6])
  if (!direct) {
    seek(self, ((Struct_140eb8db0_self*)self)->fileNamesOffset, kInt32_0);
    unsigned long long i = zero;  // src: GUESS (medium) section group index
    if (section != 0) {
      do {
        unsigned long long j = zero;  // src: GUESS (low) string index within group
        if (*(unsigned*)(((Struct_140eb8db0_self*)self)->folders + 8 + i * 0x18) != 0) {
          do {
            unsigned char c;  // src: GUESS (low) current character read
            unsigned flag;  // src: GUESS (low) read flag
            c = 1;
            do {
              flag = 1;
              RD(&c, &flag);
            } while (c != 0);
            j = (unsigned)((unsigned)j + 1);
          } while (j < *(unsigned*)(((Struct_140eb8db0_self*)self)->folders + 8 + i * 0x18));
        }
        i = (unsigned)((unsigned)i + 1);
      } while (i < section);
    }
    unsigned long long k = zero;  // src: GUESS (medium) block index within section
    if (block != 0) {
      do {
        unsigned char c;  // src: GUESS (low) current character read
        unsigned flag;  // src: GUESS (low) read flag
        c = 1;
        do {
          flag = 1;
          RD(&c, &flag);
        } while (c != 0);
        k = (unsigned)((unsigned)k + 1);
      } while (k < block);
    }
    unsigned flag2 = 1;  // src: GUESS (low)
    RD(*(void**)&((Struct_140eb8db0_self*)self)->nameBuffer, &flag2);
    char* str = ((Struct_140eb8db0_self*)self)->nameBuffer; // src: GUESS (medium) current string start in scratch buffer
    unsigned long long len = zero; // src: GUESS (medium) characters read so far
    while (str[len] != 0) {
      len = (unsigned)((unsigned)len + 1);
      flag2 = 1;
      RD(((Struct_140eb8db0_self*)self)->nameBuffer + len, &flag2);
      str = ((Struct_140eb8db0_self*)self)->nameBuffer;
    }
    return str;  // src: GUESS (low)
  }
  seek(self, *(int*)(*(long long*)(((Struct_140eb8db0_self*)self)->fileNameOffsets + section * 8) + block * 8) + ((Struct_140eb8db0_self*)self)->fileNamesOffset, kInt32_0);
  unsigned flag2 = 1;  // src: GUESS (low)
  RD(*(void**)&((Struct_140eb8db0_self*)self)->nameBuffer, &flag2);
  char* str = ((Struct_140eb8db0_self*)self)->nameBuffer; // src: GUESS (medium) current string start in scratch buffer
  unsigned long long len = zero; // src: GUESS (medium) characters read so far
  while (str[len] != 0) {
    len = (unsigned)((unsigned)len + 1);
    flag2 = 1;
    RD(((Struct_140eb8db0_self*)self)->nameBuffer + len, &flag2);
    str = ((Struct_140eb8db0_self*)self)->nameBuffer;
  }
  return str;  // src: GUESS (low)
}
