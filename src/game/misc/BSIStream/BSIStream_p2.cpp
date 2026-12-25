// BSIStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIStream.h
#include "types/BSIStream.h"
#include <string.h>
#include "mem_tag_list_push_front.h"
#include "skd_ints.h"

namespace {
// Struct_1402431c0_streamSize_file: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402431c0_streamSize_file {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402431c0_streamSize_file) == 0xC, "Struct_1402431c0_streamSize_file layout");
}

namespace {
// Struct_1402431c0_lip: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402431c0_lip {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1402431c0_lip) == 0x40, "Struct_1402431c0_lip layout");
}
namespace {
// Struct_1402431c0_lipOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402431c0_lipOut {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x4];
    unsigned int unk34;                 // 34
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1402431c0_lipOut) == 0x40, "Struct_1402431c0_lipOut layout");
}
extern "C" {
int BSIOStreamTraits_Read(void*, void*, unsigned);  // stream read
void BSIOStreamTraits_Seek(void*, unsigned, int);  // stream seek
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40: scrap buffer ctor
void MemoryManager_AutoScrapBuffer_dtor(void*);  // scrap buffer dtor
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30: heap alloc fallback
void MemoryManager_Free_0bac0(void*);  // heap free
void* sub_1402441a0(void*, unsigned, bool, bool);
}
namespace {
struct Lip {  // 0x40
    void* a;
    int cap;
    void* b;
    void* c;
    char flag;
    unsigned audioSize;  // +0x2c (packed after +0x28 slot below)
    char tail[0x18];  // retail allocates 0x40 (+0x28..+0x38 written below); this was 0x28
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
};
struct Stream {
    char* file;  // +8 size
};
struct FuzHeader {
    unsigned magic;
    unsigned version;
    unsigned lipSize;
};
struct LipHeader {
    int kind;
    unsigned size;
    unsigned flags;
};
struct ScrapBuf {
    char* p;
    __forceinline ScrapBuf(unsigned n) { MemoryManager_AutoScrapBuffer_ctor(this, n, 8); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
__forceinline bool isFuz(unsigned m) { return m == 0x455a5546 || m == 0x46555a45; }
__forceinline unsigned streamSize(Stream* s) { return s->file ? ((Struct_1402431c0_streamSize_file*)s->file)->unk08 : 0; }
}
