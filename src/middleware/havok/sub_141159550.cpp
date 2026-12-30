// name: hkObjectSerialize_ReadRelocations  // src: GUESS (confidence: medium) (reads a buffer and its two tables of fixups from a stream reader)
// sub_141159550: Havok stream reader for relocated buffer data and fixup tables
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141159550_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141159550_data_el {
    unsigned char fixup[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141159550_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141159550_elem {
    unsigned char _pad_0[0x4];
    unsigned char dstOffset[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141159550_elem) == 0x8, "Struct_141159550_elem layout");
}

namespace {
// Struct_141159550_elem2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141159550_elem2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141159550_elem2) == 0x18, "Struct_141159550_elem2 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct StreamVtbl {
    void* pad[3];
    unsigned char* (*isOk)(void* self, char* out);
    void (*read)(void* self, void* buf, unsigned int size);
};

struct Stream {
    StreamVtbl* vtbl;
};
}  // namespace

extern "C" void* DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkMemoryAllocator_SizedHeaderFree(void** alloc, void* p);  // 140aa3a70

extern "C" __int64 sub_141159550(Stream* stream /* src: GUESS (medium) */, void** bufOut /* src: GUESS (medium) */, unsigned int* dataSizeOut /* src: GUESS (medium) */, ArrData* elemArr /* src: GUESS (medium) */, void* headerOut /* src: GUESS (medium) */) {
    int count1;
    int count2;
    __int64 resultHeader;
    ArrData localArr;
    char okBuf;

    stream->vtbl->read(stream, &resultHeader, 8);
    if (!*stream->vtbl->isOk(stream, &okBuf))
        return 0;

    stream->vtbl->read(stream, headerOut, 8);
    if (!*stream->vtbl->isOk(stream, &okBuf))
        return 0;

    localArr.data = nullptr;
    localArr.size = 0;
    localArr.capAndFlags = 0x80000000;

    stream->vtbl->read(stream, &count1, 4);
    if (*stream->vtbl->isOk(stream, &okBuf)) {
        int req1 = count1;
        int newSize1 = count1;
        int cap1 = localArr.capAndFlags & 0x3FFFFFFF;
        if (cap1 < count1) {
            int doubleCap1 = 2 * cap1;
            if (count1 < doubleCap1)
                req1 = doubleCap1;
            hkArrayUtil_reserve(reinterpret_cast<void***>(hkContainerHeapAllocator_s_alloc), &localArr, req1, 8);
            req1 = count1;
        }
        int i = 0;
        localArr.size = newSize1;
        if (req1) {
            while (1) {
                Struct_141159550_elem* elem = (Struct_141159550_elem*)&((Struct_141159550_data_el*)localArr.data)[i];
                stream->vtbl->read(stream, elem, 4);
                stream->vtbl->read(stream, &elem->dstOffset, 4);
                if (!*stream->vtbl->isOk(stream, &okBuf))
                    break;
                if (++i >= static_cast<unsigned int>(count1))
                    goto READ_SECOND_ARRAY;
            }
        } else {
        READ_SECOND_ARRAY:
            stream->vtbl->read(stream, &count2, 4);
            if (*stream->vtbl->isOk(stream, &okBuf)) {
                int req2 = count2;
                int newSize2 = count2;
                int cap2 = elemArr->capAndFlags & 0x3FFFFFFF;
                if (cap2 < count2) {
                    int doubleCap2 = 2 * cap2;
                    if (count2 < doubleCap2)
                        req2 = doubleCap2;
                    hkArrayUtil_reserve(reinterpret_cast<void***>(hkContainerHeapAllocator_s_alloc), elemArr, req2, 0x18);
                    req2 = count2;
                }
                int j = 0;
                elemArr->size = newSize2;
                if (req2) {
                    while (1) {
                        Struct_141159550_elem2* elem2 = &((Struct_141159550_elem2*)elemArr->data)[j];
                        stream->vtbl->read(stream, elem2, 4);
                        stream->vtbl->read(stream, &elem2->unk08, 8);
                        stream->vtbl->read(stream, &elem2->unk10, 8);
                        if (!*stream->vtbl->isOk(stream, &okBuf))
                            break;
                        if (++j >= static_cast<unsigned int>(count2))
                            goto READ_DATA_BLOCK;
                    }
                } else {
                READ_DATA_BLOCK:
                    stream->vtbl->read(stream, dataSizeOut, 4);
                    if (*stream->vtbl->isOk(stream, &okBuf)) {
                        unsigned int dataSize = *dataSizeOut;
                        void*** tls = static_cast<void***>(TlsGetValue(hkMemoryRouter_s_memoryRouter));
                        char* buf = static_cast<char*>(hkMemoryRouter_easyAlloc(tls[0xB], dataSize));
                        stream->vtbl->read(stream, buf, *dataSizeOut);
                        if (*stream->vtbl->isOk(stream, &okBuf)) {
                            unsigned int fixupCount = count1;
                            for (int k = 0; static_cast<unsigned int>(k) < fixupCount; ++k) {
                                int* pair = reinterpret_cast<int*>((int*)&((Struct_141159550_data_el*)localArr.data)[k]);
                                intptr_t srcOff = pair[0];
                                if (srcOff >= 0) {
                                    *reinterpret_cast<char**>(buf + srcOff) = buf + pair[1];
                                    fixupCount = count1;
                                }
                            }
                            __int64 retVal = resultHeader;
                            *bufOut = buf;
                            goto CLEANUP;
                        }
                        void*** tls2 = static_cast<void***>(TlsGetValue(hkMemoryRouter_s_memoryRouter));
                        hkMemoryAllocator_SizedHeaderFree(tls2[0xB], buf);
                    }
                }
            }
        }
    }

    __int64 retVal = 0;

CLEANUP:
    int capFlags = localArr.capAndFlags;
    localArr.size = 0;
    if (capFlags >= 0) {
        void (**vtable)(void*, void*, unsigned int) = reinterpret_cast<void (**)(void*, void*, unsigned int)>(hkContainerHeapAllocator_s_alloc[0]);
        vtable[4](hkContainerHeapAllocator_s_alloc, localArr.data, (capFlags & 0x3FFFFFFF) << 3);
    }
    return retVal;
}
