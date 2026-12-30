// name: hkBlockInit  // src: GUESS (confidence: low) (Havok-area helper, name from the middleware folder; the body only clears and stamps a small record)
// sub_140b3cff0: if the record pointer and the flag are both non-zero, clears the record's counters, sets its state,
// stores the offset back from the sub-record at +0x24 to the record start, and returns the sub-record's address.
#include <cstddef>

namespace {
// Struct_140b3cff0_block: the record this function initialises (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140b3cff0_block {
    unsigned char _pad_0[0x24];
    unsigned char subRecord[5];             // 24  start of the sub-record that is returned  src: GUESS (low)
    unsigned char recordOffset;                // 29  offset from the sub-record back to the record (-0x24)  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
    unsigned int unk30;  // 30  set to 1
    unsigned char _pad_34[0xC];
    unsigned int unk40;  // 40  cleared
    unsigned char _pad_44[0xC];
    unsigned int unk50;  // 50  cleared
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58  cleared
    unsigned long long unk60;           // 60  cleared
};
static_assert(sizeof(Struct_140b3cff0_block) == 0x68, "Struct_140b3cff0_block layout");
static_assert(offsetof(Struct_140b3cff0_block, subRecord) == 0x24, "unk24 offset");
static_assert(offsetof(Struct_140b3cff0_block, recordOffset) == 0x29, "unk29 offset");
static_assert(offsetof(Struct_140b3cff0_block, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Struct_140b3cff0_block, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(Struct_140b3cff0_block, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Struct_140b3cff0_block, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(Struct_140b3cff0_block, unk60) == 0x60, "unk60 offset");
}

extern "C" unsigned char* sub_140b3cff0(Struct_140b3cff0_block* block /* src: GUESS (medium) (record to initialise, null means nothing to do) */,
                                        int enable /* src: GUESS (medium) (must be non-zero to initialise) */) {
    if (!block || !enable)
        return nullptr;

    block->unk50 = 0;
    block->unk58 = 0;
    block->unk60 = 0;
    block->unk40 = 0;
    block->unk30 = 1;

    unsigned char* subRecord = block->subRecord;
    // the sub-record remembers how far back the record starts
    block->recordOffset = (unsigned char*)block - subRecord;
    return subRecord;
}
