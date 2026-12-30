// sub_1409c9940: serializes scatter table entries and sub-records to a stream
// name: ScatterTable::Serialize  // src: GUESS (confidence: medium) (writes entries then per-entry sub-records)
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1409c9940_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c9940_b {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c9940_b) == 0x18, "Struct_1409c9940_b layout");
}

namespace {
// Struct_1409c9940_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c9940_ctx {
    char isOk;                         // 00  src: GUESS (medium)
    char writeAsFormID;                         // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    void* stream;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c9940_ctx) == 0x10, "Struct_1409c9940_ctx layout");
}

namespace {
// Struct_1409c9940_valPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c9940_valPtr {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char records[0x4];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;                 // 2C  src: GUESS (medium)
    unsigned int freeCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x1C];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1409c9940_valPtr) == 0x58, "Struct_1409c9940_valPtr layout");
}

namespace {
struct Stream {
    void** vtbl;
    uint32_t pad08;
    uint8_t swapEndian;
    uint8_t pad0D[3];
    char* buf;
    uint8_t fastWrite;
};

struct Arr;

struct SubVisitor {
    uint8_t ok;
    uint8_t pad[7];
    Stream* stream;
};
}

extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(char* self, unsigned v);  // 1409b0ce0
extern "C" long long ScatterTable_SerializeRecords(char* owner, char* writer);  // 1409c9ff0
extern "C" bool ScatterTable_WriteEntries(Stream* stream, Arr* arr);  // 1409cf350
extern "C" bool GameScript_WriteFormIDToSave(void* self, unsigned a2);  // 1409cf9b0

extern "C" int sub_1409c9940(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, Struct_1409c9940_ctx* ctx /* src: GUESS (low) */) {
    uint32_t* table = (uint32_t*)self->entries;  // src: GUESS (medium)
    uint32_t* end = nullptr;  // src: GUESS (medium)
    uint32_t* cur = nullptr;  // src: GUESS (medium)
    uintptr_t limit = 0;  // src: GUESS (medium)
    int result = 1;  // src: GUESS (medium)

    // skip entries whose sub-record pointer (+0x10) is null
    if (table) {
        cur = table;
        limit = (uintptr_t)table + 0x18ULL * self->capacity;
        bool found = false;  // src: GUESS (low)
        do {
            if ((uintptr_t)cur >= limit)
                break;
            if (*((uint64_t*)cur + 2))
                found = true;
            else
                cur += 6;
        } while (!found);
        end = (uint32_t*)((uintptr_t)table + 0x18ULL * self->capacity);
    }

    if (cur != end) {
        while (true) {
            if (result != 1)
                return result;

            uint32_t key = *cur;  // src: GUESS (medium)
            uint8_t status = ctx->isOk;  // src: GUESS (medium)
            uint8_t stepOk = 0;  // src: GUESS (medium)

            if (ctx->writeAsFormID) {
                if (status && GameScript_WriteFormIDToSave(ctx->stream, key)) {
                    stepOk = 1;
                }
            } else if (status) {
                Stream* st = (Stream*)ctx->stream;  // src: GUESS (medium)
                uint32_t val = key;  // src: GUESS (medium)
                if (st->swapEndian)
                    val = _byteswap_ulong(val);
                if (st->fastWrite && st->buf) {
                    if (BSStorage_PrepareStreamBuffer(st, 4) == 0) {
                        Struct_1409c9940_b* b = (Struct_1409c9940_b*)st->buf;  // src: GUESS (medium)
                        *(uint32_t*)b->writePos = val;
                        *(uint64_t*)&b->writePos += 4;
                        stepOk = 1;
                    }
                } else {
                    // fallback: write through the stream's vtable slot 5
                    int (*writeFn)(Stream*, uint64_t, uint32_t*) =  // src: GUESS (medium)
                        (int (*)(Stream*, uint64_t, uint32_t*))(st->vtbl[5]);
                    if (writeFn(st, 4, &val) == 0) {
                        stepOk = 1;
                    }
                }
            }

            ctx->isOk = stepOk;
            uint8_t entryOk = 0;  // src: GUESS (medium)
            if (stepOk) {
                Struct_1409c9940_valPtr* valPtr = (Struct_1409c9940_valPtr*)*((char**)cur + 1);  // src: GUESS (medium)
                if (valPtr) {
                    Stream* st = (Stream*)ctx->stream;  // src: GUESS (medium)
                    if (ScatterTable_WriteEntries(st, (Arr*)&valPtr->entries)) {
                        uint32_t count = valPtr->capacity - valPtr->freeCount;  // src: GUESS (medium)
                        if (st->swapEndian)
                            count = _byteswap_ulong(count);

                        bool countWritten = false;  // src: GUESS (medium)
                        if (st->fastWrite && st->buf) {
                            if (BSStorage_PrepareStreamBuffer(st, 4) == 0) {
                                Struct_1409c9940_b* b = (Struct_1409c9940_b*)st->buf;  // src: GUESS (medium)
                                *(uint32_t*)b->writePos = count;
                                *(uint64_t*)&b->writePos += 4;
                                countWritten = true;
                            }
                        } else {
                            int (*writeFn)(Stream*, uint64_t, uint32_t*) =  // src: GUESS (medium)
                                (int (*)(Stream*, uint64_t, uint32_t*))(st->vtbl[5]);
                            if (writeFn(st, 4, &count) == 0) {
                                countWritten = true;
                            }
                        }

                        if (countWritten) {
                            SubVisitor vis;  // src: GUESS (medium)
                            vis.ok = 1;
                            vis.stream = st;
                            ScatterTable_SerializeRecords((char*)&valPtr->records, (char*)&vis);
                            if (vis.ok && BSStream_WriteUInt32((char*)st, valPtr->unk50) == 0) {
                                entryOk = 1;
                            }
                        }
                    }
                }
            }

            ctx->isOk = entryOk;
            result = entryOk;

            // advance to the next entry that has a sub-record
            do {
                cur += 6;
            } while ((uintptr_t)cur < limit && !*((uint64_t*)cur + 2));

            if (cur == end)
                return result;
        }
    }
    return 1;
}
