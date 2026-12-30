// name: hkBinaryPackfileWriter::writeClassName  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void hkBinaryPackfileWriter::writeClassName(hkBinaryPackfileWriter::SaveContext &,hkClass const &,int))
// Stream writer and table entry inserter with optional byte-swap (sub_140c75630)
#include "types/hkStreamWriter.h"
#include "types/hkClass.h"
#include "types/hkBinaryPackfileWriter.h"
#include <stdint.h>

namespace {
// Struct_140c75630_tmp: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140c75630_tmp {
    unsigned char _pad_0[0x1];
    unsigned char secondByte;                // 01  src: GUESS (medium)
    unsigned char thirdByte;                // 02  src: GUESS (medium)
    unsigned char lastByte;                // 03  src: GUESS (medium)
};
}

namespace {
// Struct_140c75630_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c75630_a2 {
    unsigned char _pad_0[0x28];
    void* stream;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x20];
    unsigned char classNameOffsets;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x27];
    unsigned char isByteSwapped;  // 78  src: GUESS (medium)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140c75630_a2) == 0x80, "Struct_140c75630_a2 layout");
}

namespace {
struct Tab140ab5b10 {
    char pad[0x28];
};

#pragma pack(push, 1)
struct Buf5 {
    unsigned int val;
    char tag;
};
#pragma pack(pop)
}

extern "C" unsigned int hkClass_getSignature(hkClass* self, char signatureFlags);  // 140ab20c0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c75630(hkBinaryPackfileWriter* a1, Struct_140c75630_a2* writerState /* src: GUESS (medium) */, hkClass* klass /* src: GUESS (low) */, int dataStart /* src: GUESS (low) */) {
    unsigned int signature = hkClass_getSignature(klass, 0);
    if (writerState->isByteSwapped != 0) {
        volatile uint32_t tmp = signature;
        uint8_t b3 = signature >> 24;
        *(uint8_t*)((char*)&tmp + 0) = b3;
        uint8_t b1 = *(uint8_t*)&((Struct_140c75630_tmp*)(&tmp))->secondByte;
        *(uint8_t*)&((Struct_140c75630_tmp*)(&tmp))->lastByte = signature;
        uint8_t b2 = *(uint8_t*)&((Struct_140c75630_tmp*)(&tmp))->thirdByte;
        *(uint8_t*)&((Struct_140c75630_tmp*)(&tmp))->thirdByte = b1;
        *(uint8_t*)&((Struct_140c75630_tmp*)(&tmp))->secondByte = b2;
        signature = tmp;
    }

    hkStreamWriter* /* src: FO4_PDB */ stream = (hkStreamWriter*)writerState->stream;
    Buf5 buf;
    buf.tag = 9;
    buf.val = signature;
    stream->write(&buf, 5);

    const char* str = (const char*)hkClass_getName((char*)klass);
    void* stream2 = writerState->stream;
    int pos = (*(int (**)(void*))(*(uint64_t*)stream2 + 0x40))(stream2);
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)(&writerState->classNameOffsets), str, (void*)(intptr_t)(pos - dataStart));

    void* stream3 = writerState->stream;
    uint64_t vtbl = *(uint64_t*)stream3;
    unsigned int len = hkString_strLen(str);
    return (*(__int64 (**)(void*, const char*, unsigned int))(vtbl + 0x20))(writerState->stream, str, len + 1);
}
