// name: WriteRecordU32  // src: GUESS (confidence: low) (writes a 32-bit field from rec+0x18 to a stream, optionally byte-swapped; caller and name unclear)
// sub_1409c86d0: cloned from sub_1409c92e0 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>

namespace {
// Struct_1409c86d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c86d0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c86d0_unk00) == 0x30, "Struct_1409c86d0_unk00 layout");
}

namespace {
// Struct_1409c86d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c86d0_rec {
    unsigned char _pad_0[0x8];
    unsigned char waitingScripts[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1409c86d0_rec) == 0x1C, "Struct_1409c86d0_rec layout");
}

namespace {
// Struct_1409c86d0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c86d0_buf {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c86d0_buf) == 0x18, "Struct_1409c86d0_buf layout");
}

namespace {
// Struct_1409c86d0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSStorage at the same offsets
struct Struct_1409c86d0_stream {
    Struct_1409c86d0_unk00* _refCount;  // 00  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C
    unsigned char _pad_D[0x3];
    Struct_1409c86d0_buf* streamBuffer;        // 10
    char useStreamBuffer;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409c86d0_stream) == 0x20, "Struct_1409c86d0_stream layout");
}
// Writes a 32-bit value (byte-swapped if flagged) to a stream; on success calls sub_1409c94f0 with a true flag.
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" unsigned char SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(void* p, void* flag);  // 1409c94f0

extern "C" unsigned char sub_1409c86d0(Struct_1409c86d0_rec* rec /* src: GUESS (low) */, Struct_1409c86d0_stream* stream /* src: GUESS (medium) */) {
    unsigned int value /* src: GUESS (medium) */ = rec->unk18;
    if (stream->swapBytes != 0)
        value = _byteswap_ulong(value);
    int status /* src: GUESS (medium) */;
    bool ok /* src: GUESS (medium) */;
    if (stream->useStreamBuffer && stream->streamBuffer) {
        status = BSStorage_PrepareStreamBuffer(stream, 4);
        ok = status == 0;
        if (status)
            goto done;
        Struct_1409c86d0_buf* buf /* src: GUESS (medium) */ = stream->streamBuffer;
        *(unsigned int*)buf->writeCursor = value;
        *(unsigned long long*)&buf->writeCursor += 4;
    } else {
        status = (*(int (**)(void*, unsigned int, unsigned int*))(stream->_refCount)->unk28)(stream, 4, &value);
    }
    ok = status == 0;
done:
    if (status)
        return ok;
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned char[8];
    slf_v8_t0& flag /* src: GUESS (medium) */ = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = void*;
    slf_v8_t1& owner /* src: GUESS (low) */ = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    flag[0] = 1;
    owner = stream;
    SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(&rec->waitingScripts, flag);
    return flag[0];
}
