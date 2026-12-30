// name: GFxAmpMemFragReport::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.728, 3 matched callees agree; declared void GFxAmpMemFragReport::Write(GFile &,unsigned long)const)
// sub_140e60720: serializes array and pointer-map entries to stream via vfunc +0x48
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e60720_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e60720_j {
    unsigned char _pad_0[0xC];
    unsigned char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140e60720_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxAmpMemFragReport, field names from there)
struct Struct_140e60720_a1 {
    unsigned char _pad_0[0x10];
    char* entries;                        // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char HeapInformation[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e60720_a1) == 0x30, "Struct_140e60720_a1 layout");
}

namespace {
// Struct_140e60720_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e60720_val {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long name;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e60720_val) == 0x28, "Struct_140e60720_val layout");
}

extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40

namespace {
struct Stream {
    void** vtbl;
    __forceinline void Write(const void* buf, unsigned int size) {
        (*(void(__fastcall**)(Stream*, const void*, unsigned int))((char*)vtbl + 0x48))(this, buf, size);
    }
};

struct ArrEntry {
    uint64_t f0;
    uint64_t f8;
    uint8_t f10;
    uint64_t f18;
};

struct MapNode {
    uint64_t hash;
    uint64_t pad;
    uint64_t key;
    uint64_t val;
};

struct MapData {
    uint64_t count;
    uint64_t capMask;
    MapNode nodes[1];
};

struct Map {
    MapData* data;
};

struct Iter {
    Map* map;
    int64_t idx;
};
}  // namespace

extern "C" void sub_140e60720(Struct_140e60720_a1* fragReport /* src: GUESS (medium) */, Stream* stream /* src: GUESS (medium) */) {
    uint64_t tmp;

    *(uint32_t*)&tmp = *(uint32_t*)&fragReport->count;
    stream->Write(&tmp, 4);

    uint64_t i = 0;
    if (fragReport->count > 0) {
        do {
            ArrEntry* e = (ArrEntry*)(fragReport->entries + i * sizeof(ArrEntry));
            tmp = e->f0;
            stream->Write(&tmp, 8);
            tmp = e->f8;
            stream->Write(&tmp, 8);
            *(uint8_t*)&tmp = e->f10;
            stream->Write(&tmp, 1);
            tmp = e->f18;
            stream->Write(&tmp, 8);
            ++i;
        } while (i < fragReport->count);
    }

    Map* map = (Map*)&fragReport->HeapInformation;
    MapData* md = map->data;
    uint32_t mapCount = md ? (uint32_t)md->count : 0;
    *(uint32_t*)&tmp = mapCount;
    stream->Write(&tmp, 4);

    __m128i itVec;
    MapData* d0 = map->data;
    if (d0) {
        uint64_t cap = d0->capMask;
        uint64_t idx = 0;
        uint64_t* pHash = &d0->nodes[0].hash;
        do {
            if (*pHash != 0xFFFFFFFFFFFFFFFEULL)
                break;
            ++idx;
            pHash += 4;
        } while (idx <= cap);
        Iter itTmp;
        itTmp.map = map;
        itTmp.idx = idx;
        itVec = _mm_loadu_si128((const __m128i*)&itTmp);
    } else {
        itVec = _mm_setzero_si128();
    }

    Iter it;
    _mm_storeu_si128((__m128i*)&it, itVec);
    Map* curMap = it.map;
    int64_t curIdx = it.idx;

    while (curMap && curMap->data && curIdx <= (int64_t)curMap->data->capMask) {
        tmp = curMap->data->nodes[curIdx].key;
        stream->Write(&tmp, 8);

        Struct_140e60720_val* val = (Struct_140e60720_val*)curMap->data->nodes[curIdx].val;
        tmp = val->unk10;
        stream->Write(&tmp, 8);

        *(uint32_t*)&tmp = val->unk18;
        stream->Write(&tmp, 4);

        unsigned long long* pSub = &val->name;
        *(uint32_t*)&tmp = GString_GetLength(pSub);
        stream->Write(&tmp, 4);

        uint64_t j = 0;
        if (GString_GetLength(pSub) != 0) {
            do {
                *(uint8_t*)&tmp = *(uint8_t*)&((Struct_140e60720_j*)((char*)j + (*pSub & ~3ULL)))->chars;
                stream->Write(&tmp, 1);
                ++j;
            } while (j < GString_GetLength(pSub));
        }

        MapData* d = curMap->data;
        uint64_t cap = d->capMask;
        if (curIdx <= (int64_t)cap) {
            ++curIdx;
            if ((uint64_t)curIdx <= cap) {
                uint64_t* pHash = &d->nodes[curIdx].hash;
                do {
                    if (*pHash != 0xFFFFFFFFFFFFFFFEULL)
                        break;
                    ++curIdx;
                    pHash += 4;
                } while ((uint64_t)curIdx <= cap);
            }
        }
    }
}
