// name: Archive::GetDirectoryString  // src: FO4_PDB (order: between 140eb8b10 and 140eb8db0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 423, here 466)
// sub_140eb8bd0 - fetch a variable-length record payload by index from a
// stream-backed table. If the table is memory-resident (flag 0x10) return a
// pointer into it; otherwise seek past the header, walk the first `index`
// entries (each: read a length byte, seek over the entry using its stride),
// read the target's length byte, reallocate the cached buffer to that size and
// read the payload into it.
#include "types/MemoryManager.h"
#include <stddef.h>

namespace {
// Struct_140eb8bd0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8bd0_s {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of Archive)
    unsigned char _pad_C[0x190];
    unsigned char archiveFlags;  // 19C  src: GUESS (low)
    unsigned char _pad_19D[0x3];
    unsigned int directories;  // 1A0  src: GUESS (low) (field of Archive)
    unsigned char _pad_1A4[0x14];
    char* directoryEntries;  // 1B8  src: GUESS (low) (field of Archive)
    unsigned char _pad_1C0[0x48];
    unsigned char unk208;  // 208
    unsigned char _pad_209[0x7];
    void* directoryStringArray;         // 210  // src: FO4_PDB (confidence: high) (Archive::pDirectoryStringArray)
    char* directoryStringOffsets;                       // 218  src: GUESS (low) (field of Archive)
};
static_assert(sizeof(Struct_140eb8bd0_s) == 0x220, "Struct_140eb8bd0_s layout");
}

extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern const int DAT_141a41400, DAT_141a41404;
}

namespace {

struct Stream;
typedef int (*ReadFn)(Stream*, void*, int, int*, int);

struct Stream {
    void** vt;  // +0x00 (slot 6: seek)
    char pad08[8];
    // +0x08 holds a running position counter, +0x10 the read callback
};

struct Buf {
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
};

static __forceinline void* allocBuf(size_t size /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

}

#define SEEK(s, off, wh) ((void (*)(void*, unsigned, int))((*(void***)(s))[0x30 / 8]))((s), (off), (wh))
#define READ(s, buf, n, outn, flag) \
    ((int (*)(void*, void*, long long, int*, int))(*(void**)((char*)(s) + 0x10)))((s), (buf), (n), (outn), (flag))

extern "C" char* sub_140eb8bd0(char* s /* src: GUESS (medium) (stream-backed table object) */,
                               size_t index /* src: GUESS (medium) (record index) */) {
    // Memory-resident table: index straight into it.
    if (((Struct_140eb8bd0_s*)s)->unk208 & 0x10)
        return (char*)(*(unsigned long long*)(((Struct_140eb8bd0_s*)s)->directoryStringOffsets + index * 8) + (unsigned long long)((Struct_140eb8bd0_s*)s)->directoryStringArray);

    if (!(((Struct_140eb8bd0_s*)s)->archiveFlags & 1))
        return 0;

    unsigned char entryLen;  // src: GUESS (medium) (length byte read from stream)
    int one;  // src: GUESS (low) (read count argument, always 1)

    SEEK(s, 0x18 * *(unsigned*)&((Struct_140eb8bd0_s*)s)->directories + 0x24, kInt32_0);
    unsigned i = 0;  // src: GUESS (low) (entry walk counter)
    if (index) {
        unsigned long long k = 0;  // src: GUESS (low) (entry walk counter copy)
        do {
            one = 1;
            ((Struct_140eb8bd0_s*)s)->_absoluteCurrentPos += READ(s, &entryLen, 1, &one, 1);
            SEEK(s, (unsigned)entryLen + 0x10 * *(unsigned*)(((Struct_140eb8bd0_s*)s)->directoryEntries + 0x18 * k + 8), kInt32_1);
            ++i;
            k = i;
        } while (k < index);
    }

    // Read the target's length, then refill the cached buffer at that size.
    one = 1;
    ((Struct_140eb8bd0_s*)s)->_absoluteCurrentPos += READ(s, &entryLen, 1, &one, 1);

    void* oldBuf = ((Struct_140eb8bd0_s*)s)->directoryStringArray;  // src: GUESS (medium) (previously cached payload)
    if (oldBuf) {
        delete (Buf*)oldBuf;
        ((Struct_140eb8bd0_s*)s)->directoryStringArray = 0;
    }
    unsigned long long allocSize = entryLen;  // src: GUESS (medium) (size of target payload)
    void* newBuf = allocBuf(allocSize);  // src: GUESS (medium) (new cache buffer)
    ((Struct_140eb8bd0_s*)s)->directoryStringArray = newBuf;
    one = 1;
    ((Struct_140eb8bd0_s*)s)->_absoluteCurrentPos += READ(s, newBuf, entryLen, &one, 1);
    return (char*)((Struct_140eb8bd0_s*)s)->directoryStringArray;
}
