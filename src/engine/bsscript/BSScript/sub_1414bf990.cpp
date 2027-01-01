// name: BSScript::Internal::VirtualMachine::SaveArrayTable  // src: LE_MAP (?SaveArrayTable@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1414bf990: write save-game array table header via stream; iterate entries; error on failure.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSStorage.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1414bf990_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bf990_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414bf990_unk00) == 0x20, "Struct_1414bf990_unk00 layout");
}

namespace {
// Struct_1414bf990_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bf990_hdr {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1414bf990_hdr) == 0x18, "Struct_1414bf990_hdr layout");
}

namespace {
// Struct_1414bf990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::VirtualMachine at the same offsets
struct Struct_1414bf990_self {
    Struct_1414bf990_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char unk18[0x93F0];        // 18
    void* arrays;                      // 9408
    unsigned char _pad_9410[0x8];
    unsigned int count;  // 9418  src: GUESS (low)
    unsigned char _pad_941C[0xB4];
    unsigned int saveArrayCount;  // 94D0
    unsigned char _pad_94D4[0x4];
};
static_assert(sizeof(Struct_1414bf990_self) == 0x94D8, "Struct_1414bf990_self layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00: BufferedWriter::EnsureWriteSpace
extern "C" unsigned int BSScript_Internal_VirtualMachine_SaveArrayTableEntry(void* ctx, void* entry);  // 1414c8240: SaveArrayTableEntry

namespace {
struct SaveCtx {
    void* stream;
    char* mgr18;
    char* mgr;
    bool flag;
};
}

extern "C" bool sub_1414bf990(Struct_1414bf990_self* self /* src: GUESS (medium) */, BSStorage* stream /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    unsigned int value = self->saveArrayCount;  // src: GUESS (medium)
    if ((char)stream->swapBytes != 0)  // byte-swap when the stream is flagged big-endian
        value = _byteswap_ulong(value);

    int result;  // src: GUESS (medium)
    if (!stream->useStreamBuffer || !*((char*)&stream->streamBuffer)) {
        result = stream->Write(4u, &value);
    } else {
        result = BSStorage_PrepareStreamBuffer(stream, 4u);
        if (result == 0) {
            BSStorageDefs__StreamBuffer* hdr = stream->streamBuffer;  // src: GUESS (low)
            unsigned int* dst = (unsigned int*)hdr->head;
            *dst = value;
            *(unsigned long long*)&hdr->head += 4;
        }
    }

    bool ok = (result == 0);  // src: GUESS (medium)
    if (result == 0) {
        SaveCtx ctx;
        ctx.stream = stream;
        ctx.mgr18 = (char*)&self->unk18;
        ctx.mgr = (char*)self;
        ctx.flag = true;
        ok = true;
        unsigned int count = self->count;  // src: GUESS (medium)
        if (count) {
            char* begin = (char*)self->arrays;  // src: GUESS (medium)
            char* end = begin + (unsigned long long)count * 8;  // src: GUESS (medium)
            if (begin != end) {
                do {
                    if (BSScript_Internal_VirtualMachine_SaveArrayTableEntry(&ctx, begin) != 1)  // stop on first failed entry
                        break;
                    begin += 8;
                } while (begin != end);
                ok = ctx.flag;
            }
        }
    }

    if (!ok)
        ((BSScript__Internal__VirtualMachine*)self)->PostErrorToLogger_3((const char*)("Unable to write array table to save game"), 2);
    return ok;  // src: GUESS (low)
}
