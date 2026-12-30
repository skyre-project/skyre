// name: hkXmlStreamParser::_extractAttributes  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkXmlStreamParser::_extractAttributes(void))
// Reconstructs sub_140cc16a0: populates string buffer, pointer array, and lookup table from span pairs.
#include "types/hkXmlStreamParser.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc16a0_spans: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc16a0_spans {
    unsigned char _pad_0[0x4];
    int end;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140cc16a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc16a0_self {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char _pad_48[0x20];
    int unk68;  // 68
    unsigned char _pad_6C[0xC];
    void* unk78;  // 78
    unsigned char _pad_80[0x20];
    void* unkA0;                        // A0
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140cc16a0_self) == 0xB0, "Struct_140cc16a0_self layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int cap;
};

struct Tab140ab5b10 {
    char pad[0x18];
};
}

extern "C" void* DAT_1420bce08;
extern "C" void hkCachedHashMap_clear(void* t);  // 140ab5710
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" void sub_140cc16a0(hkXmlStreamParser* self) {
    hkCachedHashMap_clear(&self->attribMap);
    int count = self->lexemes.size;
    int totalLen = 0;
    self->keys.size = 0;

    if (count > 1) {
        for (int i = 1; i < count; i += 2) {
            int* span = (int*)(&((unsigned long long*)self->lexemes.data)[(intptr_t)i]);
            totalLen += span[1] - span[0] + 1;
        }
    }

    int idx = 1;
    int cap = self->keyStorage.capacityAndFlags & 0x3FFFFFFF;
    if (cap < totalLen) {
        int newCap = cap * 2;
        int req = totalLen;
        if (totalLen < newCap) {
            req = newCap;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->keyStorage.data, req, 1);
    }

    self->keyStorage.size = totalLen;
    char* dst = (char*)self->keyStorage.data;

    if (self->lexemes.size > 1) {
        intptr_t offset = 8;
        do {
            char* spans = (char*)self->lexemes.data;
            intptr_t start = *(int*)(spans + offset);
            int len = ((Struct_140cc16a0_spans*)((char*)spans + offset))->end - (int)start;
            char* src = (char*)self->lex.buffer.buffer.data + self->lex.buffer.bufferStart + start;
            hkString_strNcpy(dst, src, (char*)(intptr_t)len);
            dst[len] = 0;

            if (self->keys.size == (self->keys.capacityAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->keys.data, 8);
            }

            intptr_t pos = self->keys.size;
            *((char**)self->keys.data + pos) = dst;
            self->keys.size += 1;

            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->attribMap, dst, (void*)(intptr_t)(idx + 1));

            int advance = len + 1;
            idx += 2;
            offset += 0x10;
            dst += advance;
        } while (idx < self->lexemes.size);
    }
}
