// name: GFxAmpMovieFunctionStats::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 3 matched callees agree; declared void GFxAmpMovieFunctionStats::Write(GFile &,unsigned long)const)
// sub_140e60d00: serialize array and hash-map entries to stream (vfunc +0x48)
#include <stdint.h>
#include <intrin.h>

extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40

namespace {

struct Stream {
    void** vtbl;
    __forceinline void Write(const void* buf, unsigned int size) {
        (*(void(__fastcall*)(Stream*, const void*, unsigned int))((char*)vtbl[9]))(this, buf, size);
    }
};

struct ArrayElem {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    uint64_t f18;
};

struct MapVal {
    uint64_t f0;
    uint64_t f8;
    unsigned long long str;
    uint32_t f18;
    uint32_t pad1c;
    uint64_t f20;
    uint32_t f28;
    uint32_t f2c;
};

struct MapNode {
    uint64_t hash;
    uint64_t key;
    MapVal* val;
    uint64_t pad;
};

struct MapTable {
    uint64_t count;
    uint64_t maxIdx;
    MapNode nodes[1];
};

struct Map {
    MapTable* table;
};

struct MapIter {
    Map* map;
    int64_t idx;
};

struct Obj {
    uint64_t f0;
    uint64_t f8;
    ArrayElem* arrData;
    uint64_t arrSize;
    uint64_t f20;
    Map map;
};

}  // namespace

extern "C" void sub_140e60d00(Obj* self, Stream* stream, unsigned int version) {
    uint64_t tmp;

    *(uint32_t*)&tmp = self->arrSize;
    stream->Write(&tmp, 4);

    for (uint64_t i = 0; i < self->arrSize; ++i) {
        tmp = self->arrData[i].f0;
        stream->Write(&tmp, 8);

        tmp = self->arrData[i].f8;
        stream->Write(&tmp, 8);

        *(uint32_t*)&tmp = self->arrData[i].f10;
        stream->Write(&tmp, 4);

        tmp = self->arrData[i].f18;
        stream->Write(&tmp, 8);
    }

    Map* map = &self->map;
    *(uint32_t*)&tmp = map->table ? (uint32_t)map->table->count : 0;
    stream->Write(&tmp, 4);

    MapIter it;
    MapTable* tbl = map->table;
    if (tbl) {
        uint64_t maxIdx = tbl->maxIdx;
        uint64_t idx = 0;
        uint64_t* p = &tbl->nodes[0].hash;
        do {
            if (*p != 0xFFFFFFFFFFFFFFFEULL)
                break;
            ++idx;
            p += 4;
        } while (idx <= maxIdx);
        it.map = map;
        it.idx = idx;
    } else {
        it.map = nullptr;
        it.idx = 0;
    }

    Map* itMap = it.map;
    int64_t itIdx = it.idx;
    while (itMap) {
        MapTable* t = itMap->table;
        if (!t || itIdx > (int64_t)t->maxIdx)
            break;

        tmp = t->nodes[itIdx].key;
        stream->Write(&tmp, 8);

        unsigned long long* strPtr = &itMap->table->nodes[itIdx].val->str;
        *(uint32_t*)&tmp = GString_GetLength(strPtr);
        stream->Write(&tmp, 4);

        for (uint64_t j = 0; j < GString_GetLength(strPtr); ++j) {
            *(uint8_t*)&tmp = *(uint8_t*)((*strPtr & ~3ULL) + j + 0xC);
            stream->Write(&tmp, 1);
        }

        *(uint32_t*)&tmp = itMap->table->nodes[itIdx].val->f18;
        stream->Write(&tmp, 4);

        if (version >= 9) {
            tmp = itMap->table->nodes[itIdx].val->f20;
            stream->Write(&tmp, 8);

            *(uint32_t*)&tmp = itMap->table->nodes[itIdx].val->f28;
            stream->Write(&tmp, 4);

            if (version >= 0xD) {
                *(uint32_t*)&tmp = itMap->table->nodes[itIdx].val->f2c;
                stream->Write(&tmp, 4);
            }
        }

        MapTable* curTbl = itMap->table;
        uint64_t maxIdx = curTbl->maxIdx;
        if (itIdx <= (int64_t)maxIdx && (uint64_t)++itIdx <= maxIdx) {
            uint64_t* p = &curTbl->nodes[itIdx].hash;
            do {
                if (*p != 0xFFFFFFFFFFFFFFFEULL)
                    break;
                ++itIdx;
                p += 4;
            } while ((uint64_t)itIdx <= maxIdx);
        }
    }
}
