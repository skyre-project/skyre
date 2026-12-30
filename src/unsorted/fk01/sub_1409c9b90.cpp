// name: ScatterTable::SerializeEntries  // src: GUESS (confidence: medium) (walks the entry array, writes each 32-bit key and nested count, then calls the named ScatterTable::S)
// sub_1409c9b90: iterates a 24-byte-entry scatter table, serializing each entry's 32-bit key and nested table count/entries to a stream.
#include <intrin.h>
#include <stdint.h>
struct BSStorage;

namespace {
// Struct_1409c9b90_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c9b90_val {
    unsigned char _pad_0[0x10];
    unsigned char table[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 14  src: GUESS (medium)
    unsigned int freeCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c9b90_val) == 0x20, "Struct_1409c9b90_val layout");
}

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int ScatterTable_Serialize(void* self, void* a2);  // 1409c9940
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* self, unsigned int a2);  // 1409cf9b0

struct StreamBuf {
    char pad0[0x10];
    uint32_t* cursor;
};

struct Stream {
    void** vtbl;
    uint32_t pad8;
    uint8_t swapEndian;
    uint8_t padD[3];
    StreamBuf* buf;
    uint8_t useBuf;
};

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad4;
    char* val;
    void* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint64_t pad8;
    uint64_t pad10;
    uint64_t pad18;
    Entry* entries;
};

struct Visitor {
    uint8_t ok;
    uint8_t mode;
    Stream* stream;
};

struct SubVisitor {
    uint16_t flags;
    Stream* stream;
};

static __forceinline bool WriteU32(Stream* s, volatile uint32_t& tmp, uint32_t val) {
    tmp = val;
    if (s->swapEndian) {
        tmp = _byteswap_ulong(tmp);
    }
    int err;
    if (s->useBuf && s->buf) {
        err = BSStorage_PrepareStreamBuffer(s, 4);
        if (err == 0) {
            StreamBuf* b = s->buf;
            *b->cursor = tmp;
            b->cursor = (uint32_t*)((char*)b->cursor + 4);
        }
    } else {
        typedef int(__fastcall * WriteFn)(Stream*, uint64_t, volatile uint32_t*);
        err = ((WriteFn)s->vtbl[5])(s, 4, &tmp);
    }
    return err == 0;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1409c9b90(Table* entryTable /* src: GUESS (medium) */, Visitor* serializer /* src: GUESS (medium) */) {
    Entry* entries = entryTable->entries;
    Entry* end2 = nullptr;
    Entry* cur = nullptr;
    Entry* end1 = nullptr;
    unsigned int res = 1;

    if (entries) {
        cur = entries;
        end1 = entries + entryTable->capacity;
        bool found = false;
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (entries) {
            end2 = entries + entryTable->capacity;
        }
    }

    if (cur != end2) {
        volatile uint32_t keyScratch;
        volatile uint32_t countScratch;
        do {
            if (res != 1)
                break;

            uint32_t key = cur->key;
            uint8_t ok = serializer->ok;
            bool step1;
            if (serializer->mode) {
                step1 = ok && GameScript_WriteFormIDToSave((BSStorage*)serializer->stream, key);
            } else {
                step1 = ok && WriteU32(serializer->stream, keyScratch, key);
            }
            serializer->ok = step1;

            bool step2 = false;
            if (step1) {
                Struct_1409c9b90_val* val = (Struct_1409c9b90_val*)cur->val;
                if (val) {
                    Stream* s = serializer->stream;
                    char* subTable = (char*)&val->table;
                    uint32_t count = val->capacity - val->freeCount;
                    bool wrote = WriteU32(s, countScratch, count);
                    if (wrote) {
                        SubVisitor sv;
                        sv.flags = 1;
                        sv.stream = s;
                        ScatterTable_Serialize(subTable, &sv);
                        wrote = (uint8_t)sv.flags != 0;
                    }
                    if (wrote) {
                        step2 = true;
                    }
                }
            }
            serializer->ok = step2;
            res = step2;

            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        } while (cur != end2);
    }
    return res;
}
