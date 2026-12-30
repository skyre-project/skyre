// name: GFxAmpFunctionTreeStats::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773, 5 matched callees agree; declared void GFxAmpFunctionTreeStats::Write(GFile &,unsigned long)const)
// sub_140e60440: serializes array and hash-table entries to stream a2
#include "types/GFxAmpFunctionTreeStats.h"
#include "types/GFile.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e60440_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e60440_j {
    unsigned char _pad_0[0xC];
    unsigned char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140e60440_val: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e60440_val {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
}

namespace {
// Struct_140e60440_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e60440_a1 {
    unsigned char _pad_0[0x20];
    unsigned int rootCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e60440_a1) == 0x24, "Struct_140e60440_a1 layout");
}

extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" long long FuncTreeItem_Write(void* node, void* text, unsigned int version);  // 140e601b0
extern "C" unsigned long long writeString(char* stream, unsigned long long* taggedPtr);  // 140e626f0

namespace {

struct HashNode {
    uint64_t next;
    uint64_t pad;
    uint64_t key;
    uint64_t val;
};

struct HashTableData {
    uint64_t count;
    uint64_t maxIdx;
    HashNode nodes[1];
};

struct HashIter {
    HashTableData** table;
    uint64_t idx;
};

__forceinline HashIter MakeIter(HashTableData** table) {
    if (!*table) {
        HashIter it = {nullptr, 0};
        return it;
    }
    HashTableData* d = *table;
    uint64_t maxIdx = d->maxIdx;
    uint64_t i = 0;
    HashNode* p = d->nodes;
    do {
        if (p->next != 0xFFFFFFFFFFFFFFFEULL)
            break;
        ++i;
        ++p;
    } while (i <= maxIdx);
    HashIter it = {table, i};
    return it;
}

}  // namespace

extern "C" void sub_140e60440(GFxAmpFunctionTreeStats* stats /* src: GUESS (medium) */, GFile* text /* src: GUESS (medium) */, unsigned int version /* src: GUESS (medium) */) {
    uint64_t buf;

    writeString((char*)text, (unsigned long long*)&stats->ViewName);

    *(uint32_t*)&buf = ((Struct_140e60440_a1*)stats)->rootCount;
    (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 4);

    for (uint64_t i = 0; i < *(uint64_t*)&((Struct_140e60440_a1*)stats)->rootCount; ++i) {
        void* elem = ((void**)(*(uint64_t*)&stats->FunctionRoots))[i];
        FuncTreeItem_Write(elem, text, version);
    }

    HashTableData** tablePtr = (HashTableData**)&stats->FunctionInfo;
    HashTableData* d = *tablePtr;
    uint64_t count = d ? d->count : 0;
    *(uint32_t*)&buf = count;
    (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 4);

    HashIter it = MakeIter(tablePtr);
    HashTableData** tbl = it.table;
    uint64_t idx = it.idx;

    while (tbl && *tbl && (int64_t)idx <= (int64_t)(*tbl)->maxIdx) {
        buf = (*tbl)->nodes[idx].key;
        (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 8);

        unsigned long long* strPtr = (unsigned long long*)((*tbl)->nodes[idx].val + 0x10);
        *(uint32_t*)&buf = GString_GetLength(strPtr);
        (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 4);

        for (uint64_t j = 0; j < GString_GetLength(strPtr); ++j) {
            *(uint8_t*)&buf = *(uint8_t*)&((Struct_140e60440_j*)((char*)j + (*strPtr & ~3ULL)))->chars;
            (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 1);
        }

        *(uint32_t*)&buf = *(uint32_t*)&((Struct_140e60440_val*)((*tbl)->nodes[idx].val))->unk18;
        (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 4);

        buf = *(uint64_t*)&((Struct_140e60440_val*)((*tbl)->nodes[idx].val))->unk20;
        (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 8);

        *(uint32_t*)&buf = *(uint32_t*)&((Struct_140e60440_val*)((*tbl)->nodes[idx].val))->unk28;
        (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 4);

        *(uint32_t*)&buf = *(uint32_t*)&((Struct_140e60440_val*)((*tbl)->nodes[idx].val))->unk2C;
        (*(void (**)(char*, void*, uint64_t))(*(uint64_t*)text + 0x48))((char*)text, &buf, 4);

        HashTableData* cur = *tbl;
        uint64_t maxIdx = cur->maxIdx;
        if ((int64_t)idx <= (int64_t)maxIdx) {
            ++idx;
            if (idx <= maxIdx) {
                HashNode* p = &cur->nodes[idx];
                do {
                    if (p->next != 0xFFFFFFFFFFFFFFFEULL)
                        break;
                    ++idx;
                    ++p;
                } while (idx <= maxIdx);
            }
        }
    }
}
