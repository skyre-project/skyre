// name: SkyrimVM::SaveInventoryEventFilters  // src: GUESS (confidence: medium) (for each filter map entry writes the handle, both set sizes and their form ids; SaveGameImpl calls it)
// sub_1409eae70: serializes a scatter table of dual-subtable entries to a stream
#include "types/BSScript__IHandleReaderWriter.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1409eae70_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eae70_val {
    unsigned char _pad_0[0x8];
    unsigned char sourceFormSet[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int sourceCapacity;                 // 14  src: GUESS (medium)
    unsigned int sourceFreeCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    unsigned char otherFormSet[0xC];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int otherCapacity;                 // 44  src: GUESS (medium)
    unsigned int otherFreeCount;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1409eae70_val) == 0x50, "Struct_1409eae70_val layout");
}

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" unsigned int SkyrimVM_InventoryFilter_SaveFormIDs(void* map /* src: GUESS (low) */, void* visitorState /* src: GUESS (low) */);  // 1409eab50

struct Stream {
    void** vtbl;
    uint32_t pad08;
    uint8_t swapEndian;
    uint8_t pad0D[3];
    char* buf;
    uint8_t useBuf;
};

namespace {

struct Entry {
    uint64_t key;
    char* val;
    void* next;
};

struct Table {
    uint32_t pad00;
    uint32_t cap;
    uint64_t pad08[3];
    Entry* entries;
};

struct SubVisitor {
    Stream* stream;
    bool ok;
};

struct Visitor {
    bool ok;
    uint8_t pad01[7];
    Stream* stream;
    void* keyWriter;
};

__forceinline bool WriteU32(Stream* s /* src: GUESS (high) */, uint32_t val /* src: GUESS (high) */) {
    uint32_t tmp = val;  // src: GUESS (medium)
    if (s->swapEndian) {
        tmp = _byteswap_ulong(tmp);
    }
    if (s->useBuf && s->buf) {
        if (BSStorage_PrepareStreamBuffer(s, 4) != 0) {
            return false;
        }
        char* b = s->buf;  // src: GUESS (medium)
        **(uint32_t**)(b + 0x10) = tmp;
        *(uint64_t*)(b + 0x10) += 4;
        return true;
    }
    int (*writeFn)(Stream*, uint64_t, uint32_t*) =  // src: GUESS (medium)
        (int (*)(Stream*, uint64_t, uint32_t*))(s->vtbl[5]);
    return writeFn(s, 4, &tmp) == 0;
}

}  // namespace

extern "C" bool sub_1409eae70(Table* table /* src: GUESS (high) */, Visitor* visitor /* src: GUESS (high) */) {
    Entry* base = table->entries;
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end = nullptr;  // src: GUESS (medium)
    bool allOk = true;  // src: GUESS (medium)

    if (base) {
        bool found = false;  // src: GUESS (high)
        cur = base;
        end = base + table->cap;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    Entry* stop = base ? (base + table->cap) : nullptr;  // src: GUESS (medium)
    while (cur != stop) {
        if (!allOk)
            break;

        bool ok = visitor->ok &&
                  ((BSScript__IHandleReaderWriter*)visitor->keyWriter)->WriteHandle((BSStorage*)visitor->stream, cur->key);  // src: GUESS (medium)
        visitor->ok = ok;

        Struct_1409eae70_val* val = (Struct_1409eae70_val*)cur->val;  // src: GUESS (medium)
        if (val) {
            if (!ok) {
                ok = false;
            } else {
                Stream* s = visitor->stream;  // src: GUESS (medium)
                uint32_t firstCount = val->sourceCapacity - val->sourceFreeCount;  // src: GUESS (medium)
                if (!WriteU32(s, firstCount)) {
                    ok = false;
                } else {
                    uint32_t secondCount = val->otherCapacity - val->otherFreeCount;  // src: GUESS (medium)
                    if (!WriteU32(s, secondCount)) {
                        ok = false;
                    } else {
                        SubVisitor sv;  // src: GUESS (medium)
                        sv.stream = s;
                        sv.ok = true;
                        SkyrimVM_InventoryFilter_SaveFormIDs(&val->sourceFormSet, &sv);
                        SkyrimVM_InventoryFilter_SaveFormIDs(&val->otherFormSet, &sv);
                        ok = sv.ok;
                    }
                }
            }
        } else {
            if (!ok || !WriteU32(visitor->stream, 0)) {
                ok = false;
            } else {
                Stream* s = visitor->stream;  // src: GUESS (medium)
                visitor->ok = true;
                ok = WriteU32(s, 0);
            }
        }

        visitor->ok = ok;
        allOk = ok;

        do {
            ++cur;
        } while (cur < end && !cur->next);
    }

    return allOk;  // src: GUESS (low)
}
