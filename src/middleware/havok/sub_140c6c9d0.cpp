// name: hkBinaryTagfileWriter_WriteObjectMembers  // src: GUESS (confidence: medium) (marks which members are set, writes the bit field and then each set member, with the objects still to write in a list; Writer::save calls it)
// Reconstruct sub_140c6c9d0: Havok graph/state traversal and bitfield array builder
#include "types/Struct_140c6b6c0.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6c9d0_id: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6c9d0_id {
    unsigned char _pad_0[0x8];
    unsigned long long high;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140c6c9d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6c9d0_a1 {
    unsigned char _pad_0[0x58];
    unsigned char objectIndexMap[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6c9d0_a1) == 0x60, "Struct_140c6c9d0_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct WorkItem {
    __m128i id;
    uint32_t flag;
    uint32_t pad;
};

struct OutEntry {
    __m128i id;
    int offset;
    uint32_t index;
};
}  // namespace

extern "C" void* DAT_1420bce00;
extern "C" void* DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" __m128i* hkDataObject_getHandle(void** self, __m128i* a2);  // 140c5adb0
extern "C" char* hkDataObject_getClass(char** implRef, char* a2);  // 140c5ae00
extern "C" int hkDataObject_isNull(void* a);  // 140c5ae30
extern "C" int sub_140c5ae40(char* a);
extern "C" int sub_140c5ae50(char* a, int idx);
extern "C" int sub_140c5ae60(char* a, int idx);
extern "C" long long hkDataObject_getMemberValue(void** self, long long valueOut, int idx);  // 140c5ae70
extern "C" void* sub_140c5aea0(char* a, int idx);
extern "C" void hkDataClass_dtor(void* a);  // 140c5b3e0
extern "C" int hkDataClass_getNumMembers(char* a);  // 140c5b530
extern "C" int sub_140c5b550(char* a, void* b);
extern "C" int hkBinaryTagfileWriter_IsMemberSet(char* a1, __m128i* valueRef);  // 140c6a7a0
extern "C" void* Writer_MemberWriteFlags_ctor(void* a1, int sizeIn);  // 140c6a9d0
extern "C" char* sub_140c6b8f0(char* writer, char* objectOut, char* implPtr);
extern "C" unsigned int hkMapBase_getWithDefault_6bf10(char* table, long long* a2, unsigned int fallback);  // 140c6bf10
extern "C" void hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(char* table, void* allocator, __m128i* key, unsigned int valueIdx);  // 140c6c060
extern "C" void Writer_scanObjectMembers(char* writer, void* object, ArrData* pending, unsigned int insideStruct);  // 140c6c460
extern "C" long long PackBitField(char* flags, char* packed);  // 140c6ce10
extern "C" void Writer_writeClass(char* a1, void* a2);  // 140c6d1b0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c6c9d0(Struct_140c6b6c0* writer /* src: GUESS (medium) */, void* world /* src: GUESS (low) */, void** rootObj /* src: GUESS (low) */, uint32_t rootFlag /* src: GUESS (low) */) {
    void* objRef;
    ArrData stackArr;
    void* dataClass;
    void* curObj;
    ArrData bitArr;
    __m128i handleKey;
    WorkItem item;
    __m128i memberValue;
    __m128i lookupHandle;
    __m128i insertHandle;
    __m128i entryHandle;

    stackArr.data = nullptr;
    stackArr.size = 0;
    stackArr.capAndFlags = 0x80000000;

    hkArrayUtil_reserve((void***)&hkContainerTempAllocator_s_alloc, &stackArr, 0x80, 0x18);
    if (stackArr.size == (stackArr.capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&hkContainerTempAllocator_s_alloc, &stackArr, 0x18);
    }
    int idx = stackArr.size;
    stackArr.size = idx + 1;
    WorkItem* top = (WorkItem*)stackArr.data + idx;
    __m128i initId = *hkDataObject_getHandle(rootObj, &memberValue);
    top->flag = rootFlag;
    top->id = initId;

    while (stackArr.size != 0) {
        int popIdx = stackArr.size - 1;
        WorkItem* src = (WorkItem*)stackArr.data + popIdx;
        item.id = src->id;
        *(uint64_t*)&item.flag = *(uint64_t*)&src->flag;
        stackArr.size = popIdx;

        uint64_t low = _mm_cvtsi128_si64(item.id);
        uint64_t high = *(uint64_t*)&((Struct_140c6c9d0_id*)(&item.id))->high;
        if (low != 0 || high != 0) {
            (*(void (**)(void*, void**, WorkItem*))(*(char**)world + 0x50))(world, &curObj, &item);
            sub_140c6b8f0((char*)&writer->listener, (char*)&objRef, (char*)&curObj);
            if (!hkDataObject_isNull(&objRef)) {
                handleKey = *hkDataObject_getHandle(&objRef, &lookupHandle);
                if (hkMapBase_getWithDefault_6bf10((char*)((Struct_140c6c9d0_a1*)writer)->objectIndexMap, (long long*)&handleKey, 0xFFFFFFFFu) == 0xFFFFFFFFu) {
                    hkDataObject_getClass((char**)&objRef, (char*)&dataClass);
                    Writer_writeClass((char*)writer, &dataClass);
                    int cnt = hkDataClass_getNumMembers((char*)&dataClass);
                    Writer_MemberWriteFlags_ctor(&bitArr, cnt);
                    int it = sub_140c5ae40((char*)&objRef);
                    while (sub_140c5ae50((char*)&objRef, it)) {
                        hkDataObject_getMemberValue(&objRef, (long long)&memberValue, it);
                        if (hkBinaryTagfileWriter_IsMemberSet((char*)writer, &memberValue)) {
                            void* key = sub_140c5aea0((char*)&objRef, it);
                            int bitIdx = sub_140c5b550((char*)&dataClass, key);
                            *((uint8_t*)bitArr.data + bitIdx) = 1;
                        }
                        it = sub_140c5ae60((char*)&objRef, it);
                    }
                    unsigned int objIndex = writer->unk60 & 0x7FFFFFFFu;
                    handleKey = *hkDataObject_getHandle(&objRef, &insertHandle);
                    hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert((char*)((Struct_140c6c9d0_a1*)writer)->objectIndexMap, &hkContainerHeapAllocator_s_alloc, &handleKey, objIndex);

                    ArrData* outArr = (ArrData*)&writer->objectDetails;
                    if (outArr->size == (outArr->capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)&hkContainerTempAllocator_s_alloc, outArr, 0x18);
                    }
                    int outIdx = outArr->size;
                    OutEntry* entry = (OutEntry*)outArr->data + outIdx;
                    outArr->size = outIdx + 1;
                    entry->id = *hkDataObject_getHandle(&objRef, &entryHandle);
                    entry->offset = writer->memberBitsSize;
                    uint32_t entryIndex;
                    if (item.flag != 0) {
                        entryIndex = 0xFFFFFFFFu;
                    } else {
                        entryIndex = writer->unk50;
                        writer->unk50 = entryIndex + 1;
                    }
                    entry->index = entryIndex;

                    intptr_t oldBytes = writer->memberBitsSize;
                    int curCap = writer->memberBitsCapacity & 0x3FFFFFFF;
                    int addBytes = ((bitArr.size + 7) & ~7) / 8;
                    int reqCap = (int)oldBytes + addBytes;
                    if (curCap < reqCap) {
                        int doubleCap = curCap * 2;
                        if (reqCap < doubleCap) {
                            reqCap = doubleCap;
                        }
                        hkArrayUtil_reserve((void***)&hkContainerTempAllocator_s_alloc, (ArrData*)&writer->memberBits, reqCap, 1);
                    }
                    writer->memberBitsSize += addBytes;
                    PackBitField((char*)&bitArr, (char*)writer->memberBits + oldBytes);
                    Writer_scanObjectMembers((char*)writer, &objRef, &stackArr, 0);

                    int bCap = bitArr.capAndFlags;
                    bitArr.size = 0;
                    if (bCap >= 0) {
                        (*(void (**)(void*, void*, int))((char*)hkContainerTempAllocator_s_alloc + 0x20))(
                            &hkContainerTempAllocator_s_alloc, bitArr.data, bCap & 0x3FFFFFFF);
                    }
                    bitArr.data = nullptr;
                    bitArr.capAndFlags = 0x80000000;
                    hkDataClass_dtor(&dataClass);
                }
            }
            hkRefPtr_Release(&objRef);
            hkRefPtr_Release(&curObj);
        }
    }

    int sCap = stackArr.capAndFlags;
    stackArr.size = 0;
    if (sCap >= 0) {
        (*(void (**)(void*, void*, int))((char*)hkContainerTempAllocator_s_alloc + 0x20))(
            &hkContainerTempAllocator_s_alloc, stackArr.data, (sCap & 0x3FFFFFFF) * 0x18);
    }
}
