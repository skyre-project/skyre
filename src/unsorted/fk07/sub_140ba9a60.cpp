// name: hkpSaveContactPointsUtil::serializeCollisionEntry  // src: GUESS (confidence: high) (fills an hkpSerializedAgentNnEntry from an agent entry; all saveContactPoints variants call it per entry)
// sub_140ba9a60: populates contact constraint data, copying arrays and referencing/mapping rigid bodies
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140ba9a60_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba9a60_a3;

// Opaque_140ba9a60_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba9a60_p1;

// Opaque_140ba9a60_v34: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba9a60_v34;

namespace {
// Struct_140ba9a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_a1 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140ba9a60_a1) == 0x10, "Struct_140ba9a60_a1 layout");
}

namespace {
// Struct_140ba9a60_b0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_b0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140ba9a60_b0) == 0x30, "Struct_140ba9a60_b0 layout");
}

namespace {
// Struct_140ba9a60_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_v18 {
    unsigned char _pad_0[0x4];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x2];
    unsigned char unk0A;  // 0A
    unsigned char _pad_B[0x5];
    unsigned char _pad_10[0x20];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140ba9a60_v18) == 0x32, "Struct_140ba9a60_v18 layout");
}

namespace {
// Struct_140ba9a60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* firstBlock;                        // 18  src: GUESS (low)
    void* secondBlock;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba9a60_a2) == 0x28, "Struct_140ba9a60_a2 layout");
}

namespace {
// Struct_140ba9a60_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_a4 {
    unsigned char _pad_0[0x10];
    void* firstRef;                        // 10  src: GUESS (low)
    void* secondRef;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char unk30;                // 30
    unsigned char flagsOut;                // 31  src: GUESS (low)
    unsigned char _pad_32[0xE];
    unsigned char unk40[0x30];          // 40
    void* unk70;                        // 70
    int unk78;                          // 78
    int unk7C;                          // 7C
    void* unk80;                        // 80
    int unk88;                          // 88
    int unk8C;                          // 8C
    void* unk90;                        // 90
    int unk98;                          // 98
    int unk9C;                          // 9C
    unsigned char unkA0[0xA0];          // A0
    unsigned char unk140[0x1];          // 140 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140ba9a60_a4) == 0x148, "Struct_140ba9a60_a4 layout");
}

namespace {
// Struct_140ba9a60_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_v11 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x1C];
    void* info;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba9a60_v11) == 0x70, "Struct_140ba9a60_v11 layout");
}

namespace {
struct hkReferencedObject;
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};
struct Block48 {
    __m128 v[3];
};
}

extern "C" void* DAT_1420bce08;

extern "C" void hkReferencedObject_AddReference(hkReferencedObject* self);  // 140aa26b0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" int hkpSaveContactPointsUtil_serializeEntry(void* entry, bool isNnEntry, void* input, int* entrySizeOut, int* agentKindOut, void* childTrackOut, void* serializedTrack);  // 140baa520

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140ba9a60(Struct_140ba9a60_a1* serializer /* src: GUESS (low) */, Struct_140ba9a60_a2* pairSource /* src: GUESS (low) */, Opaque_140ba9a60_a3* stream /* src: GUESS (low) */, Struct_140ba9a60_a4* outRecord /* src: GUESS (low) */) {
    Struct_140ba9a60_v11* obj = (Struct_140ba9a60_v11*)pairSource->unk08;
    if ((*(int (**)(void*))((uintptr_t)obj->unk00 + 0x68))(obj))
        return 1;

    Struct_140ba9a60_v18* info0 = (Struct_140ba9a60_v18*)obj->info;
    if (info0->unk04 <= 0)
        return 1;

    int entryCount = -1;
    int flagsOut = 0;
    Opaque_140ba9a60_v34* entryData;

    if (hkpSaveContactPointsUtil_serializeEntry(pairSource, true, stream, &entryCount, &flagsOut, &entryData, &outRecord->unk140))
        return 1;

    int count0 = entryCount;
    outRecord->flagsOut = flagsOut;
    if (count0)
        hkString_memCpy((char*)&outRecord->unkA0, (char*)pairSource, (char*)(uintptr_t)(uint32_t)count0);

    Struct_140ba9a60_v11* srcObj = (Struct_140ba9a60_v11*)pairSource->unk08;
    int cap1 = outRecord->unk9C & 0x3FFFFFFF;
    int len1 = srcObj->unk48;
    if (cap1 < len1) {
        int req = 2 * cap1;
        int newCap = len1;
        if (len1 < req)
            newCap = req;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&outRecord->unk90, newCap, 1);
    }
    outRecord->unk98 = len1;

    int i = 0;
    if (len1 > 0) {
        ptrdiff_t idx = 0;
        do {
            char* src = (char*)srcObj->unk40;
            ++idx;
            char* dst = (char*)outRecord->unk90;
            ++i;
            dst[idx - 1] = src[idx - 1];
        } while (i < outRecord->unk98);
    }

    Struct_140ba9a60_v18* srcInfo = (Struct_140ba9a60_v18*)srcObj->info;
    int len2 = (int)srcInfo->unk04 * (int)srcInfo->unk0A;
    int cap2 = outRecord->unk7C & 0x3FFFFFFF;
    if (cap2 < len2) {
        int req = 2 * cap2;
        int newCap = len2;
        if (len2 < req)
            newCap = req;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&outRecord->unk70, newCap, 1);
    }
    outRecord->unk78 = len2;
    hkString_memCpy(
        (char*)outRecord->unk70,
        (char*)&srcInfo->unk30 + ((uintptr_t)srcInfo->unk06 << 5),
        (char*)(uintptr_t)(uint32_t)((int)srcInfo->unk04 * (int)srcInfo->unk0A));

    int cap3 = outRecord->unk8C & 0x3FFFFFFF;
    int len3 = srcInfo->unk04;
    if (cap3 < len3) {
        int req = 2 * cap3;
        int newCap = len3;
        if (len3 < req)
            newCap = req;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&outRecord->unk80, newCap, 0x20);
    }
    outRecord->unk88 = len3;
    hkString_memCpy(
        (char*)outRecord->unk80,
        (char*)&srcInfo->unk30,
        (char*)(uintptr_t)(uint32_t)((uint32_t)srcInfo->unk04 << 5));

    *(Block48*)&outRecord->unk40 = *(Block48*)srcObj->info;  // src: GUESS (confidence: low) (read off the code: member none)

    Struct_140ba9a60_b0* firstBlock = (Struct_140ba9a60_b0*)pairSource->firstBlock;
    hkReferencedObject* firstRef = (firstBlock->unk28 == 1) ? ((hkReferencedObject*)((char*)firstBlock + (int64_t)(int8_t)firstBlock->unk20)) : nullptr;  // src: GUESS (confidence: low) (read off the code: firstRef -> hkReferencedObject)

    Struct_140ba9a60_b0* secondBlock = (Struct_140ba9a60_b0*)pairSource->secondBlock;
    Opaque_140ba9a60_p1* secondRef = (Opaque_140ba9a60_p1*)((secondBlock->unk28 == 1) ? ((char*)secondBlock + (int64_t)(int8_t)secondBlock->unk20) : nullptr);

    uint8_t flag = serializer->unk00;
    outRecord->unk30 = flag;
    if (flag) {
        typedef void* (*Fn)(void*);
        outRecord->unk20 = (((Fn)serializer->unk08))(firstRef);
        outRecord->unk28 = (((Fn)serializer->unk08))(secondRef);
    } else {
        outRecord->firstRef = firstRef;
        outRecord->secondRef = secondRef;
        hkReferencedObject_AddReference(firstRef);
        hkReferencedObject_AddReference((hkReferencedObject*)outRecord->secondRef);
    }

    return 0;
}
