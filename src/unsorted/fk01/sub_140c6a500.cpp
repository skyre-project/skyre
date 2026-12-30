// name: `anonymous namespace'::Reader::readString  // src: LE_MAP (?readString@Reader@?A0x58c5cfa3@@QAEPBDXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140c6a500: reads or looks up an interned string from a stream/archive context
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6a500_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is Reader, field names from there)
struct Struct_140c6a500_a1 {
    unsigned char _pad_0[0x8];
    unsigned char archive[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char errors_size[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c6a500_a1) == 0x50, "Struct_140c6a500_a1 layout");
}

namespace {
struct ArrData {
    char** data;
    int32_t size;
    uint32_t cap;
};
}

extern "C" uint32_t DAT_14325a844;
extern "C" void** DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" void* hkMemoryRouter_easyAlloc(void* alloc, int n);  // 140aa3a10
extern "C" int ReadPackedInt(void* self);  // 140c68470
extern "C" void hkIArchive_readRaw(char* a);  // 140cc06e0

extern "C" char* sub_140c6a500(Struct_140c6a500_a1* reader /* src: GUESS (medium) */) {
    int64_t len = (int32_t)ReadPackedInt(reader);
    if (len > 0) {
        void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* buf = (char*)hkMemoryRouter_easyAlloc(tls[0xB], len + 1);
        ((void (*)(char*, void*, uint32_t))(uintptr_t)hkIArchive_readRaw)((char*)&reader->archive, buf, len);
        buf[len] = 0;
        ArrData* arr = (ArrData*)&reader->errors_size;
        if (arr->size == (int32_t)(arr->cap & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
        }
        arr->data[arr->size++] = buf;
        return buf;
    }
    ArrData* arr = (ArrData*)&reader->errors_size;
    return *(char**)((char*)arr->data - (len << 3));
}
