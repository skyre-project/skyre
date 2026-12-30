// name: ReadVector4ArrayEndianAware  // src: GUESS (confidence: medium) (reads count then 16-byte records via NiStream, byteswaps each as 4 dwords when endian flag set)
// Fills a16-byte-element array at arr from self's stream object (vtable calls), optionally byte-swapping each 16-byte record; returns 16*count.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141094580_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141094580_arr {
    void* elements;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    int allocFlags;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_141094580_arr) == 0x10, "Struct_141094580_arr layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14369a278;

namespace {
// Sets a per-thread tag for the duration of the scope, restoring the old value on exit.
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
typedef int (*StreamFn)(void*, void*, int, void*, int);
}

extern "C" unsigned int sub_141094580(NiStream* self, Struct_141094580_arr* arr /* src: GUESS (medium) */) {
    unsigned int idx = g_tls_index;  // src: GUESS (medium)
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x2f);  // src: GUESS (medium)
    int count = 0;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (medium)
    NiBinaryStream* obj = self->iStr;  // src: GUESS (medium)
    *(int*)&obj->_absoluteCurrentPos += ((StreamFn)obj->_readFn)(obj, &count, 4, &readSize, 1);
    arr->count = 0;
    int allocFlags = arr->allocFlags;  // src: GUESS (medium)
    if (allocFlags >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, arr->elements, ((unsigned int)allocFlags & 0x3fffffffu) << 4);
    }
    arr->elements = 0;
    arr->allocFlags = 0x80000000u;
    int countBefore = count;  // src: GUESS (medium)
    int n = count;  // src: GUESS (medium)
    if (n > 0) {
        int clamped = n;  // src: GUESS (medium)
        if (clamped < 0) clamped = 0;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, clamped, 0x10);
        n = count;
    }
    arr->count = countBefore;
    unsigned int totalBytes = 0x10u * (unsigned int)n;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            NiBinaryStream* stream = self->iStr;  // src: GUESS (medium)
            s64 byteOff = 0x10LL * (long long)(int)i;  // src: GUESS (medium)
            *(int*)&stream->_absoluteCurrentPos += ((StreamFn)stream->_readFn)(stream, (char*)arr->elements + byteOff, 16, nullptr, 0);
            if (self->sourceIsLittleEndian != 1) {
                unsigned int* rec = (unsigned int*)((char*)arr->elements + byteOff);  // src: GUESS (medium)
                rec[0] = _byteswap_ulong(rec[0]);
                rec[1] = _byteswap_ulong(rec[1]);
                rec[2] = _byteswap_ulong(rec[2]);
                rec[3] = _byteswap_ulong(rec[3]);
            }
            ++i;
        } while (i < (unsigned int)count);
    }
    return totalBytes;  // src: GUESS (low)
}
