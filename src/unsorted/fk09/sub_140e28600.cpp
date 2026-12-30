// name: GFxVirtualPathIterator<GFxShapeNoStyles, GFxPathData>::GetNext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.622, 1 matched callees agree; declared bool GFxVirtualPathIterator<GFxShapeNoStyles,GFxPathData>::GetNext(GFxShapeBase::PathsIterator::StateInfo *))
// sub_140e28600: advances path/shape stream iterator and outputs the current 24-byte event record.
#include <stdint.h>

namespace {
// Struct_140e28600_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e28600_link {
    unsigned char _pad_0[0xC];
    unsigned char firstPath[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e28600_link) == 0x10, "Struct_140e28600_link layout");
}

namespace {
// Struct_140e28600_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e28600_blk {
    unsigned long long link;           // 00  src: GUESS (low)
    int byteCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e28600_blk) == 0x10, "Struct_140e28600_blk layout");
}

namespace {
// Struct_140e28600_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28600_a1 {
    unsigned char _pad_0[0x18];
    void* next;                        // 18  src: GUESS (low)
    void* pageData;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned short off;  // 30  src: GUESS (low)
    unsigned char _pad_32[0x6];
    unsigned int pathIndex;                 // 38  src: GUESS (medium)
    unsigned int pathCount;                 // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x14];
    unsigned int edgeCount;                 // 54  src: GUESS (medium)
    int moveX;                          // 58  src: GUESS (low)
    int moveY;                          // 5C  src: GUESS (low)
    unsigned char _pad_60[0x18];
    float scale;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
    unsigned int state;                 // 80  src: GUESS (medium)
    float startX;                        // 84  src: GUESS (medium)
    float startY;                        // 88  src: GUESS (medium)
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
};
static_assert(sizeof(Struct_140e28600_a1) == 0x98, "Struct_140e28600_a1 layout");
}

namespace {

struct DecodeState {
    uint32_t f00;
    uint32_t f04;
    uint32_t pos;
    uint32_t count;
    int32_t x;
    int32_t y;
    uint64_t f18;
    const uint8_t* ptr1;
    const uint8_t* ptr2;
    float scale;
    uint32_t f34;
};

struct DecodeOut {
    float a;
    float b;
    float c;
    float d;
    uint8_t tag;
};

struct IterRecord {
    uint32_t state;
    float x0;
    float y0;
    uint32_t c0;
    uint32_t c1;
    uint32_t c2;
};

}  // namespace

extern "C" void* GFxPathData_EdgesIterator_ctor(void* self, void* pathDataPathsIterator);  // 140e24520
extern "C" char GFxPathData_PathsIterator_EdgesIterator_GetEdge(void* s, void* out, char half);  // 140e27bd0
extern "C" short GFxPathData_PathsIterator_Skip(void* p);  // 140e2bb90

extern "C" bool sub_140e28600(Struct_140e28600_a1* iterator /* src: GUESS (medium) */, IterRecord* record /* src: GUESS (medium) */) {
    *record = *(const IterRecord*)((uint8_t*)iterator + 0x80);

    uint32_t st = iterator->state;
    if (st == 2) {
        if (iterator->pathIndex >= iterator->pathCount) {
            iterator->state = 4;
            return record->state != 4;
        }
        const uint8_t* p = (const uint8_t*)iterator->next;
        if ((*p & 7) == 0) {
            GFxPathData_PathsIterator_Skip((uint8_t*)iterator + 0x10);
            p = (const uint8_t*)iterator->next;
        }
        iterator->state = 0;
        uint8_t b = *p;
        if ((b & 1) != 0 || (b & 6) == 2) {
            iterator->unk8C = p[1];
            iterator->unk90 = p[2];
            iterator->unk94 = p[3];
        } else if ((b & 7) != 0) {
            if ((b & 6) == 4) {
                const uint16_t* w = (const uint16_t*)(((uintptr_t)p + 2) & ~(uintptr_t)1);
                iterator->unk8C = w[0];
                iterator->unk90 = w[1];
                iterator->unk94 = w[2];
            } else {
                const uint32_t* d = (const uint32_t*)(((uintptr_t)p + 4) & ~(uintptr_t)3);
                iterator->unk8C = d[0];
                iterator->unk90 = d[1];
                iterator->unk94 = d[2];
            }
        }
        DecodeState tmp;
        const DecodeState* res = (const DecodeState*)GFxPathData_EdgesIterator_ctor(&tmp, (uint8_t*)iterator + 0x10);
        *(DecodeState*)((uint8_t*)iterator + 0x48) = *res;
        iterator->startX = (float)iterator->moveX * iterator->scale;
        iterator->startY = (float)iterator->moveY * iterator->scale;
        return record->state != 4;
    }

    if (st == 0 || st == 3) {
        uint32_t total = iterator->edgeCount;
        DecodeState* ds = (DecodeState*)((uint8_t*)iterator + 0x48);
        if (ds->pos >= total) {
            iterator->state = 2;
            if (ds->pos >= total) {
                const uint8_t* next = ds->ptr1;
                if (!next) {
                    next = ds->ptr2;
                }
                uintptr_t off = iterator->off;
                ++iterator->pathIndex;
                const Struct_140e28600_blk* blk = (Struct_140e28600_blk*)((const uint8_t*)iterator->pageData - off);
                *(const uint8_t**)&iterator->next = next;
                if ((intptr_t)(next - (const uint8_t*)blk - 0xC) >= (intptr_t)(const int32_t)blk->byteCount) {
                    const Struct_140e28600_link* link = (Struct_140e28600_link*)blk->link;
                    const uint8_t* p = link ? (const uint8_t*)&link->firstPath : nullptr;
                    *(const uint8_t**)&iterator->next = p;
                    if (link) {
                        *(const uint8_t**)&iterator->pageData = p;
                        iterator->off = (uintptr_t)p - (uintptr_t)link;
                    }
                }
            }
        } else {
            DecodeOut out;
            GFxPathData_PathsIterator_EdgesIterator_GetEdge(ds, &out, 0);
            iterator->state = 3;
            *(DecodeOut*)((uint8_t*)iterator + 0x84) = out;
        }
    }

    return record->state != 4;
}
