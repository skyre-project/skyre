// name: DirectX::SaveToWICMemory  // src: FO4_PDB (order: between 141025300 and 141027540; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 360, here 351)
// sub_141026910: CreateStreamOnHGlobal-based serialize/verify helper (IStream Stat/Seek/Read check).
#include "types/Struct_141027c10.h"
#include <stdint.h>

namespace {
// Struct_141026910_statBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141026910_statBuf {
    unsigned char _pad_0[0x10];
    unsigned int sizeLow;                 // 10  src: GUESS (medium)
    int sizeHigh;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141026910_statBuf) == 0x18, "Struct_141026910_statBuf layout");
}

// Opaque_141026910_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026910_data;

extern "C" long long MemoryManager_FreeAligned16(void* a1);  // 141020770
extern "C" long long MemoryManager_AllocAligned16(void* block, unsigned long long size);  // 1410206d0
extern "C" int DirectX_EncodeSingleFrame(void* a1, int a2, void* clsid, void* a4);  // 141027c10
extern "C" long DirectX_EncodeMultiframe(void* a1, unsigned long long a2, int a3, void* a4, void* a5);  // 141027a30
extern "C" __declspec(dllimport) long CreateStreamOnHGlobal(void*, int, void**);

namespace {
struct StreamHold {
    void* p;
    ~StreamHold() {
        // Release the IStream on every exit path.
        if (p) (*(unsigned long (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}

extern "C" long sub_141026910(Opaque_141026910_data* data /* src: GUESS (low) */,
                              unsigned long long dataSize /* src: GUESS (medium) */,
                              unsigned int flags /* src: GUESS (low) */,
                              Struct_141027c10* ctx /* src: GUESS (low) */,
                              void* outArg /* src: GUESS (medium) */) {
    StreamHold holder = {nullptr};  // src: GUESS (low)
    void* ppstm[2];  // src: GUESS (medium) out IStream* from CreateStreamOnHGlobal
    unsigned char statBuf[0x48];  // src: GUESS (high) STATSTG filled by IStream::Stat
    unsigned int bytesRead;  // src: GUESS (medium) out count from the Stat read-back
    long hr;  // src: GUESS (medium) HRESULT of the most recent call
    unsigned int errorCode;  // src: GUESS (high) holds the final HRESULT
    void** outBuf;  // src: GUESS (medium) destination record: data ptr, size, byte count

    if (!data || !dataSize)
        return 0x80070057;  // E_INVALIDARG
    outBuf = (void**)outArg;
    MemoryManager_FreeAligned16(outBuf);
    errorCode = 0;
    ppstm[0] = nullptr;
    hr = CreateStreamOnHGlobal(nullptr, 1, ppstm);
    holder.p = ppstm[0];
    if (hr < 0)
        goto L16;
    hr = dataSize <= 1 ? DirectX_EncodeSingleFrame(data, flags, ctx, ppstm[0])
                       : DirectX_EncodeMultiframe(data, dataSize, flags, ctx, ppstm[0]);
    if (hr < 0)
        goto L16;
    hr = (*(long (**)(void*, void*, unsigned long))(*(char**)ppstm[0] + 0x60))(ppstm[0], statBuf, 1);
    if (hr < 0)
        goto L16;
    if (((Struct_141026910_statBuf*)statBuf)->sizeHigh) {
        hr = 0x800700DF;  // ERROR_FILE_TOO_LARGE
        goto L16;
    }
    hr = MemoryManager_AllocAligned16(outBuf, ((Struct_141026910_statBuf*)statBuf)->sizeLow);
    if (hr < 0)
        goto L16;
    hr = (*(long (**)(void*, long long, unsigned long, void*))(*(char**)ppstm[0] + 0x28))(ppstm[0], 0, 0, nullptr);
    if (hr < 0)
        goto L16;
    hr = (*(long (**)(void*, void*, unsigned long, unsigned int*))(*(char**)ppstm[0] + 0x18))(
        ppstm[0], outBuf[0], *((unsigned int*)outBuf + 2), &bytesRead);
    if (hr < 0)
        goto L16;
    if ((unsigned long long)bytesRead != *((unsigned long long*)outBuf + 1)) {
        hr = 0x80004005;  // E_FAIL: short read
        goto L16;
    }
    goto L17;
L16:
    errorCode = hr;
L17:
    return errorCode;
}
