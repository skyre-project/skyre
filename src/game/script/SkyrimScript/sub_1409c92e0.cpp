// name: ScriptVariable::SerializeInt32  // src: GUESS (confidence: low) (writes self+0x18 as 32-bit value to writer stream with optional byteswap, then signals self+8)
#include <intrin.h>

namespace {
// Struct_1409c92e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c92e0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c92e0_unk00) == 0x30, "Struct_1409c92e0_unk00 layout");
}

namespace {
// Struct_1409c92e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c92e0_self {
    unsigned char _pad_0[0x8];
    unsigned char waitingScripts[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1409c92e0_self) == 0x1C, "Struct_1409c92e0_self layout");
}

namespace {
// Struct_1409c92e0_writerBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c92e0_writerBuf {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c92e0_writerBuf) == 0x18, "Struct_1409c92e0_writerBuf layout");
}

namespace {
// Struct_1409c92e0_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSStorage at the same offsets
struct Struct_1409c92e0_writer {
    Struct_1409c92e0_unk00* _refCount;  // 00  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C
    unsigned char _pad_D[0x3];
    Struct_1409c92e0_writerBuf* streamBuffer;  // 10
    char useStreamBuffer;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409c92e0_writer) == 0x20, "Struct_1409c92e0_writer layout");
}
// Writes a 32-bit value (byte-swapped if flagged) to a stream; on success calls sub_1409c94f0 with a true flag.
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" unsigned char SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(void* p, void* flag);  // 1409c94f0

extern "C" unsigned char sub_1409c92e0(Struct_1409c92e0_self* self /* src: GUESS (medium) */, Struct_1409c92e0_writer* writer /* src: GUESS (medium) */) {
    unsigned int value = self->unk18;  // src: GUESS (medium)
    if (writer->swapBytes != 0)
        value = _byteswap_ulong(value);
    int writeResult;  // src: GUESS (medium)
    bool succeeded;  // src: GUESS (medium)
    if (writer->useStreamBuffer && writer->streamBuffer) {
        writeResult = BSStorage_PrepareStreamBuffer(writer, 4);
        succeeded = writeResult == 0;
        if (writeResult)
            goto done;
        Struct_1409c92e0_writerBuf* writerBuf = writer->streamBuffer;  // src: GUESS (low)
        *(unsigned int*)writerBuf->writeCursor = value;
        *(unsigned long long*)&writerBuf->writeCursor += 4;
    } else {
        writeResult = (*(int (**)(void*, unsigned int, unsigned int*))(writer->_refCount)->unk28)(writer, 4, &value);
    }
    succeeded = writeResult == 0;
done:
    if (writeResult)
        return succeeded;
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned char[8];
    slf_v8_t0& flagBytes = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = void*;
    slf_v8_t1& flagCtx = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    flagBytes[0] = 1;
    flagCtx = writer;
    SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(&self->waitingScripts, flagBytes);  // src: GUESS (low)
    return flagBytes[0];  // src: GUESS (low)
}
