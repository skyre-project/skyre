// name: DirectX::SaveToWICMemory  // src: FO4_PDB (order: between 141025300 and 141027540; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 299, here 290)
// Creates an in-memory IStream, serializes into it, then Stat/Seek/Read-verifies the buffer; returns HRESULT.
#include "types/Struct_141027c10.h"
#include <stdint.h>

namespace {
// Struct_1410267e0_statstg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410267e0_statstg {
    unsigned char _pad_0[0x10];
    unsigned int sizeLow;                 // 10  src: GUESS (medium)
    unsigned int sizeHigh;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410267e0_statstg) == 0x18, "Struct_1410267e0_statstg layout");
}

namespace {
// Struct_1410267e0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410267e0_buf {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int bufferSize;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410267e0_buf) == 0x10, "Struct_1410267e0_buf layout");
}

namespace {
// Struct_1410267e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410267e0_obj {
    unsigned char _pad_0[0x28];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410267e0_obj) == 0x30, "Struct_1410267e0_obj layout");
}

extern "C" long long MemoryManager_FreeAligned16(void*);  // 141020770
extern "C" int DirectX_EncodeSingleFrame(void*, int, void*, void*);  // 141027c10
// MemoryManager::AllocAligned16
extern "C" long long MemoryManager_AllocAligned16(void*, unsigned long long);  // 1410206d0
extern "C" __declspec(dllimport) int CreateStreamOnHGlobal(void*, int, void**);

namespace {
struct RelGuard {
    void* p;
    ~RelGuard() {
        if (p)
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}

extern "C" int sub_1410267e0(Struct_1410267e0_obj* obj /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, Struct_141027c10* data /* src: GUESS (low) */, Struct_1410267e0_buf* buf /* src: GUESS (medium) */) {
    unsigned int result;  // src: GUESS (medium)
    int hr;  // src: GUESS (medium)
    unsigned int cbRead;  // src: GUESS (medium)
    char statstg[0x48];  // src: GUESS (medium) STATSTG from Stat
    RelGuard streamGuard;  // src: GUESS (medium)

    if (obj->pixels == nullptr)
        return 0x80004003;  // E_POINTER
    MemoryManager_FreeAligned16(buf);
    result = 0;
    streamGuard.p = nullptr;
    hr = CreateStreamOnHGlobal(nullptr, 1, &streamGuard.p);
    if (hr < 0)
        goto LABEL_13;
    hr = DirectX_EncodeSingleFrame(obj, flags, data, streamGuard.p);
    if (hr < 0)
        goto LABEL_13;
    hr = (*(int (**)(void*, void*, unsigned int))(*(char**)streamGuard.p + 0x60))(streamGuard.p, statstg, 1);
    if (hr < 0)
        goto LABEL_13;
    if (((Struct_1410267e0_statstg*)statstg)->sizeHigh != 0) {
        hr = 0x800700DF;  // HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE): size mismatch
    LABEL_13:
        result = hr;
        goto LABEL_14;
    }
    hr = MemoryManager_AllocAligned16(buf, ((Struct_1410267e0_statstg*)statstg)->sizeLow);
    if (hr < 0)
        goto LABEL_13;
    hr = (*(int (**)(void*, long long, unsigned int, void*))(*(char**)streamGuard.p + 0x28))(streamGuard.p, 0LL, 0u, nullptr);
    if (hr < 0)
        goto LABEL_13;
    hr = (*(int (**)(void*, void*, unsigned int, unsigned int*))(*(char**)streamGuard.p + 0x18))(
        streamGuard.p, buf->buffer, buf->bufferSize, &cbRead);
    if (hr < 0)
        goto LABEL_13;
    if ((unsigned long long)cbRead != *(unsigned long long*)&buf->bufferSize) {
        hr = 0x80004005;  // E_FAIL: short read
        goto LABEL_13;
    }
LABEL_14:
    return result;
}
