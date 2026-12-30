// name: GStroker::GenerateStroke  // src: GUESS (confidence: low) (takes a path's points, drops those too near to each other and builds the outline of the line)
// Chunked point-buffer append with distance-threshold pruning; tail-calls sub_140e83880.
#include <windows.h>

namespace {
// Struct_140e84130_E_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e84130_E_el {
    unsigned char points[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e84130_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e84130_P {
    unsigned char _pad_0[0x20];
    void* ctbl;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e84130_P) == 0x28, "Struct_140e84130_P layout");
}

namespace {
// Struct_140e84130_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e84130_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long count;           // 18  src: GUESS (low)
    unsigned long long pageCount;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* table;                        // 30  src: GUESS (low)
    unsigned char isClosed;                // 38  src: GUESS (low)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e84130_a1) == 0x40, "Struct_140e84130_a1 layout");
}

namespace {
// Struct_140e84130_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e84130_a2 {
    void* vertexStorage;                        // 00  src: GUESS (low)
    unsigned int vertexCount;                 // 08  src: GUESS (medium)
    unsigned int startVertex;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e84130_a2) == 0x10, "Struct_140e84130_a2 layout");
}

extern "C" double crt_sqrt(double);  // 1415a9a9e
extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(void*, unsigned long long);  // 140e82700
extern "C" void GStrokePath_ClosePolygon(void*, unsigned char);  // 140e823a0
extern "C" void* StrokePath_BuildOutline(void*, void*, unsigned char);  // 140e83880

namespace {
struct F2 {
    float x, y;
};
struct F3 {
    float x, y, z;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e84130(Struct_140e84130_a1* stroker /* src: GUESS (low) */, Struct_140e84130_a2* source /* src: GUESS (medium) */, void* shapeOut /* src: GUESS (medium) */, unsigned char forceBoth /* src: GUESS (medium) */) {
    unsigned int pointIndex = 0;
    stroker->count = 0;
    stroker->isClosed = 0;
    if (source->vertexCount) {
        unsigned long long outCount = 0;
        do {
            unsigned idx = source->startVertex + pointIndex;
            Struct_140e84130_P* P = (Struct_140e84130_P*)source->vertexStorage;
            unsigned long long* ctbl = (unsigned long long*)P->ctbl;
            char* E = (char*)ctbl[idx >> 8];
            F2 point = *(F2*)&((Struct_140e84130_E_el*)E)[(unsigned char)idx].points[0];
            if (outCount > 1) {
                unsigned long long* tbl = (unsigned long long*)stroker->table;
                F3* pa = ((F3*)tbl[(outCount - 1) >> 6]) + ((outCount - 1) & 0x3f);
                F3* pb = ((F3*)tbl[(outCount - 2) >> 6]) + ((outCount - 2) & 0x3f);
                float dy = pa->y - pb->y;
                float dx = pa->x - pb->x;
                float s = dy * dy + dx * dx;
                float r = crt_sqrt(s);
                pb->z = r;
                const float eps = 0.0001f;
                if (!(r > eps)) {
                    unsigned long long cnt = stroker->count;
                    if (cnt)
                        stroker->count = cnt - 1;
                }
            }
            unsigned long long c = stroker->count;
            unsigned long long chunk = c >> 6;
            if (chunk >= stroker->pageCount) {
                GArrayPagedBase_GStrokeVertexType_allocatePage(&stroker->count, chunk);
                c = stroker->count;
            }
            ++pointIndex;
            unsigned long long* tbl2 = (unsigned long long*)stroker->table;
            F3* dst = ((F3*)tbl2[chunk]) + (c & 0x3f);
            *(F2*)dst = point;
            ((unsigned*)dst)[2] = 0;
            outCount = ++stroker->count;
        } while (pointIndex < source->vertexCount);
    }
    GStrokePath_ClosePolygon(&stroker->count, forceBoth ^ 1);
    return StrokePath_BuildOutline(stroker, shapeOut, forceBoth);
}
