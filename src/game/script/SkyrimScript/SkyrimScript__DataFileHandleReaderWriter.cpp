// SkyrimScript__DataFileHandleReaderWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__DataFileHandleReaderWriter.h
#include "types/SkyrimScript__DataFileHandleReaderWriter.h"
#include <intrin.h>
#include "types/BSMemStorage.h"
struct TESFile;
struct TESForm;

namespace {
// Struct_1409baa60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409baa60_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409baa60_unk00) == 0x30, "Struct_1409baa60_unk00 layout");
}

namespace {
// Struct_1409baa60_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409baa60_buffer {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409baa60_buffer) == 0x18, "Struct_1409baa60_buffer layout");
}

namespace {
// Struct_1409baa60_streamBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409baa60_streamBytes {
    Struct_1409baa60_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    Struct_1409baa60_buffer* buffer;     // 10  src: GUESS (low)
    char useBuffer;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409baa60_streamBytes) == 0x20, "Struct_1409baa60_streamBytes layout");
}
extern "C" void BSScript_IHandleReaderWriter_dtor(void* a);  // 14148fc10
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// sub_1409baa60: conditional byte-swapped u32 write to a stream (vtable fallback or direct buffer append)
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00

// sub_1401e7800  name: SkyrimScript::DataFileHandleReaderWriter::~DataFileHandleReaderWriter  // src: GUESS (confidence: medium) (scalar deleting dtor; runs base dtor, frees 0x10-byte block when bit 0 set, returns this)
// sub_1401e7800: scalar deleting-dtor wrapper: run dtor, optionally free 0x10-byte block, return this.
SkyrimScript__DataFileHandleReaderWriter* SkyrimScript__DataFileHandleReaderWriter::Destruct_1401e7800(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401e7800);
    BSScript_IHandleReaderWriter_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1409baa60  name: SkyrimScript::DataFileHandleReaderWriter::WriteFormID  // src: LE_MAP (?WriteFormID@DataFileHandleReaderWriter@SkyrimScript@@MBE_NAAVBSStorage@@I@Z, matched by vtable slot 0x4 of SkyrimScript::DataFileHandleReaderWriter)
bool SkyrimScript__DataFileHandleReaderWriter::WriteUInt32(void* stream__p, unsigned int value /* src: GUESS (medium) */) {
    SKD_FN(1409baa60);
    Stream* stream /* src: GUESS (medium) */ = (Stream*)stream__p;
    // stream fields: +0x0C byte-swap flag, +0x10 buffer, +0x18 buffer-mode flag
    Struct_1409baa60_streamBytes* streamBytes = (Struct_1409baa60_streamBytes*)stream;  // src: GUESS (medium)
    unsigned int outValue = value;  // src: GUESS (medium)
    if (streamBytes->swapBytes != 0)
        outValue = _byteswap_ulong(outValue);
    if (!streamBytes->useBuffer || !streamBytes->buffer) {
        return (*(int (**)(void*, unsigned int, unsigned int*))(streamBytes->unk00)->unk28)(stream, 4, &outValue) == 0;
    }
    int result = BSStorage_PrepareStreamBuffer(stream, 4);  // src: GUESS (medium)
    if (result == 0) {
        Struct_1409baa60_buffer* buffer = streamBytes->buffer;  // src: GUESS (medium)
        *(unsigned int*)buffer->writeCursor = outValue;
        *(char**)&buffer->writeCursor += 4;
        return true;
    }
    return result == 0;
}

// sub_1409baae0  name: SkyrimScript::DataFileHandleReaderWriter::ReadFormID  // src: LE_MAP (?ReadFormID@DataFileHandleReaderWriter@SkyrimScript@@MBE_NABVBSStorage@@AAI@Z, matched by vtable slot 0x5 of SkyrimScript::DataFileHandleReaderWriter)
unsigned int SkyrimScript__DataFileHandleReaderWriter::ReadFormID_1409baae0(BSMemStorage* stream /* src: GUESS (medium) */, unsigned* outValue /* src: GUESS (medium) */) {
    SKD_FN(1409baae0);
    unsigned value;  // src: GUESS (medium)
    int readResult = stream->Read(4, &value);  // src: GUESS (medium)
    if (readResult == 0) {
        *outValue = value;
        if (stream->swapBytes)
            *outValue = _byteswap_ulong(*outValue);
        TESForm_AddCompileIndex((TESForm*)outValue, (TESFile*)this->file);
        return (unsigned int)(bool)(true);
    }
    *outValue = 0;
    return (unsigned int)(bool)(false);
}
