// name: PreprocessTaggedRecord  // src: GUESS (confidence: low) (switches on record[0] type, rearranges bytes, dispatches via a ctx table lookup and sub_140baadb0 ki)
// sub_140baeaa0: preprocess record a2 by tag and dispatch by sub_140baadb0 type
#include <stdint.h>

namespace {
// Struct_140baeaa0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baeaa0_payload {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140baeaa0_payload) == 0x10, "Struct_140baeaa0_payload layout");
}

// Opaque_140baeaa0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140baeaa0_entry;

namespace {
// Struct_140baeaa0_outFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baeaa0_outFlag {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140baeaa0_outFlag) == 0x8, "Struct_140baeaa0_outFlag layout");
}

namespace {
// Struct_140baeaa0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baeaa0_record {
    unsigned char kind;                // 00  src: GUESS (medium)
    unsigned char entryIndex;                // 01  src: GUESS (low)
    unsigned char _pad_2[0x1];
    unsigned char outSize;                // 03  src: GUESS (low)
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140baeaa0_record) == 0x10, "Struct_140baeaa0_record layout");
}

namespace {
// Struct_140baeaa0_tagData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baeaa0_tagData {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140baeaa0_tagData) == 0x20, "Struct_140baeaa0_tagData layout");
}

extern "C" int hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(void* a1);  // 140baadb0
extern "C" unsigned __int64 sub_140baec60(void** a1, char* list);
extern "C" unsigned __int64 sub_140baede0(void* record);
extern "C" unsigned __int64 sub_140baee80(void* record);
extern "C" unsigned __int64 sub_140baeee0(void* record);
extern "C" unsigned __int64 sub_140baef80(void* block);
extern "C" unsigned __int64 sub_140baf000(void* record);
extern "C" unsigned __int64 SwapEndian16x4(void* cursor);  // 140baf090

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140baeaa0(void** ctx /* src: GUESS (medium) */, Struct_140baeaa0_record* record /* src: GUESS (medium) */, Struct_140baeaa0_tagData* tagData /* src: GUESS (low) */, bool useAlt /* src: GUESS (medium) */, uint32_t* outSize /* src: GUESS (medium) */, Struct_140baeaa0_outFlag* outFlag /* src: GUESS (medium) */) {
    outFlag->unk00 = 0;
    Struct_140baeaa0_payload* payload;  // src: GUESS (medium)
    switch (record->kind) {
    case 0:
    case 1:
        *outSize = 0x10;
        return;
    case 2:
    case 3:
    case 10:
    case 11:
        if (useAlt) {
            payload = (Struct_140baeaa0_payload*)((uint8_t*)record + 0x30);
        } else {
            uint8_t fourthByte = record->unk07;  // src: GUESS (low)
            payload = (Struct_140baeaa0_payload*)((uint8_t*)record + 0x10);
            uint8_t firstByte = record->unk04;  // src: GUESS (low)
            record->unk04 = fourthByte;
            uint8_t thirdByte = record->unk06;  // src: GUESS (low)
            record->unk07 = firstByte;
            uint8_t secondByte = record->unk05;  // src: GUESS (low)
            record->unk05 = thirdByte;
            record->unk06 = secondByte;

            uint8_t eighthByte = record->unk0B;  // src: GUESS (low)
            uint8_t fifthByte = record->unk08;  // src: GUESS (low)
            record->unk08 = eighthByte;
            uint8_t seventhByte = record->unk0A;  // src: GUESS (low)
            record->unk0B = fifthByte;
            uint8_t sixthByte = record->unk09;  // src: GUESS (low)
            record->unk09 = seventhByte;
            record->unk0A = sixthByte;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 12:
    case 13:
    case 14:
        if (useAlt) {
            payload = (Struct_140baeaa0_payload*)((uint8_t*)record + 0x40);
            sub_140baee80(record);
        } else {
            payload = (Struct_140baeaa0_payload*)((uint8_t*)record + 0x20);
            sub_140baede0(record);
        }
        break;
    default:
        return;
    }

    Opaque_140baeaa0_entry* entry = (Opaque_140baeaa0_entry*)*(void**)((char*)(*ctx) + (uint64_t)record->entryIndex * 0x90 + 0x1D18);  // src: GUESS (medium)
    int kind = hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(entry) - 1;  // src: GUESS (medium)
    *outSize = record->outSize;
    switch (kind) {
    case 0:
        sub_140baf000(payload);
        break;
    case 1:
        sub_140baeee0(payload);
        break;
    case 2:
    case 3:
        SwapEndian16x4(payload);
        sub_140baef80(&payload->unk0C);
        break;
    case 4:
        if ((((uint8_t*)payload)[11] & 0x20) != 0) {
            SwapEndian16x4(payload);
            sub_140baef80(&payload->unk0C);
        } else {
            sub_140baec60(ctx, (char*)tagData);
            outFlag->unk00 = 1;
        }
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        sub_140baec60(ctx, (char*)tagData);
        outFlag->unk00 = 1;
        break;
    default:
        break;
    }
}
