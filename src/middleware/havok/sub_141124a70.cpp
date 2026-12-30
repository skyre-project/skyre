// name: hkpRayCastQueryJobQueueUtils::finishRayCastQueryJob  // src: GUESS (confidence: medium) (by the job kind counts down its shared counter and tells the waiter, or passes the next part on; stored beside popRayCastQueryJob)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141124a70: switch on record kind at [a3]; refcount release and record copy/init into a4.
#include "types/Struct_141124a70.h"

namespace {
// Struct_141124a70_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124a70_a4 {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned short jobType;               // 10  src: GUESS (low)
    unsigned char unk12;                // 12
    unsigned char _pad_13[0x1];
    unsigned short jobSize;               // 14  src: GUESS (low)
    short unk16;                        // 16
    unsigned char _pad_18[0x8];
    long long unk20;                    // 20
    long long rcHandle;                    // 28  src: GUESS (low)
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    int unk70;                          // 70
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_141124a70_a4) == 0x80, "Struct_141124a70_a4 layout");
}

namespace {
// Struct_141124a70_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124a70_v10 {
    unsigned short jobType;               // 00  src: GUESS (low)
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x1];
    unsigned short jobSize;               // 04  src: GUESS (low)
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    void* pendingJobCount;                        // 18  src: GUESS (low)
    long long unk20;                    // 20
    long long unk28;                    // 28
    int batchSize;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    long long unk38;                    // 38
    int commandCount;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    long long unk48;                    // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_141124a70_v10) == 0x78, "Struct_141124a70_v10 layout");
}
extern "C" void hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(Struct_141124a70* obj, void* rc);  // 141124cc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141124a70(void* self, void* queue /* src: GUESS (medium) */, Struct_141124a70* data /* src: GUESS (medium) */, Struct_141124a70_a4* jobIn /* src: GUESS (medium) */) {
    int* unk18 = (int*)data->openJobCount;
    switch ((unsigned char)data->unk00) {
    case 0:
    case 1:
    case 4:
        if (--*unk18 == 0)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(data, unk18);
        return 1;
    case 2:
        hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(data, unk18);
        return 1;
    case 3:
        if (data->unk60 < 8)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(data, unk18);
        return 1;
    case 5:
        if (unk18)
            --*unk18;
        if (!*(int*)&data->unk88) {
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(data, unk18);
            return 1;
        }
        if (*unk18)
            return 1;
        if ((&jobIn->jobType)) {
            long long rcHandle = (long long)data->openJobCount;
            jobIn->jobType = 0x303;
            jobIn->unk12 = 2;
            jobIn->jobSize = 0x70;
            jobIn->unk16 = -1;
            jobIn->unk20 = 0;
            jobIn->unk30 = 0;
            jobIn->unk12 = 1;
            jobIn->unk60 = 0;
            jobIn->rcHandle = rcHandle;
        }
        jobIn->unk00 = 0;
        jobIn->rcHandle = (long long)data->openJobCount;
        jobIn->unk38 = data->unk28;
        jobIn->unk20 = data->unk10;
        jobIn->unk40 = data->unk30;
        jobIn->unk48 = data->unk38;
        jobIn->unk70 = data->unk60;
        jobIn->unk50 = data->unk40;
        jobIn->unk58 = data->unk48;
        jobIn->unk60 = data->unk50;
        jobIn->unk74 = data->unk64;
        jobIn->unk68 = data->unk58;
        jobIn->unk78 = *(int*)&data->unk68;
        return 0;
    case 6:
        if (*unk18 == 0)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(data, unk18);
        return 1;
    case 7: {
        Struct_141124a70_v10* unk10 = (Struct_141124a70_v10*)(&jobIn->jobType);
        if (unk10) {
            long long unk98 = data->unk98;
            long long unkA0 = data->unkA0;
            long long unk68 = data->unk68;
            long long unk88 = data->unk88;
            int unk70 = data->unk70;
            int* unk90 = (int*)data->unk90;
            unk10->jobType = 0x301;
            unk10->unk02 = 2;
            unk10->jobSize = 0x80;
            unk10->unk06 = -1;
            unk10->unk20 = 0;
            unk10->unk02 = 1;
            unk10->unk28 = unk88;
            unk10->pendingJobCount = unk90;
            unk10->batchSize = 0x40;
            unk10->unk10 = unk98;
            unk10->unk38 = unk68;
            unk10->commandCount = unk70;
            unk10->unk58 = unkA0;
            int numCommands = unk70 ? (unk70 - 1) / 0x40 + 1 : 1;
            *unk90 = numCommands;
            unk10->unk60 = 0;
            unk10->unk68 = 0;
            unk10->unk70 = 0;
            unk10->unk48 = 0;
            unk10->unk50 = 0;
        }
        unk10->unk60 = data->unkA8;
        unk10->unk68 = data->unkB0;
        unk10->unk70 = data->unkB8;
        unk10->unk48 = data->unk78;
        unk10->unk50 = data->unk80;
        jobIn->unk00 = 1;
        jobIn->unk12 = 1;
        return 0;
    }
    default:
        return 1;
    }
}
