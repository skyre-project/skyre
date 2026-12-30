// name: GStrokerAA::Tessellate  // src: GUESS (confidence: medium) (takes the lines of a shape together to paths, drops doubled points and builds the smooth edged mesh of each)
// sub_140e875c0: builds continuous paths from segment sequences, coalescing duplicate vertices within tolerance
#include <stdint.h>

extern "C" double crt_sqrt(double);  // 1415a9a9e

extern "C" void GStrokePath_ClosePolygon(void* self, char closing);  // 140e823a0
extern "C" unsigned long long GArrayPagedBase_GStrokeVertexType_allocatePage(unsigned long long* container, unsigned long long page);  // 140e82700
extern "C" void GStrokerAA_tessellate(void* self);  // 140e8b1c0

namespace {

struct Point2D {
    float x;
    float y;
};

struct PathNode {
    float x;
    float y;
    float dist;
};

struct PagedPath {
    uint64_t size;
    uint64_t pageCap;
    uint64_t unk10;
    PathNode** pages;
    uint8_t flag20;
    uint8_t pad21[7];

    __forceinline void Clear() {
        size = 0;
        flag20 = 0;
    }

    __forceinline PathNode& Get(uint64_t idx) {
        return pages[idx >> 6][idx & 0x3F];
    }

    __forceinline void AddPoint(const Point2D& pt) {
        PathNode node;
        node.x = pt.x;
        node.y = pt.y;
        node.dist = 0.0f;

        uint64_t curSize = size;
        if (curSize > 1) {
            PathNode& last = Get(curSize - 1);
            PathNode& prev = Get(curSize - 2);
            float dy = last.y - prev.y;
            float dx = last.x - prev.x;
            float d = (float)crt_sqrt((double)(dy * dy + dx * dx));
            prev.dist = d;
            if (!(d > 0.0001f)) {
                if (size) {
                    --size;
                }
            }
        }
        uint64_t idx = size;
        uint64_t page = idx >> 6;
        if (page >= pageCap) {
            GArrayPagedBase_GStrokeVertexType_allocatePage(&size, page);
            idx = size;
        }
        pages[page][idx & 0x3F] = node;
        ++size;
    }
};

struct VertSource {
    char pad00[0x20];
    Point2D** pages;
};

struct Segment {
    VertSource* src;
    uint32_t count;
    uint32_t startIdx;
    uint64_t unk10;
    int32_t type;
    uint32_t unk1C;

    __forceinline Point2D GetVert(uint32_t i) const {
        uint32_t idx = startIdx + i;
        return src->pages[idx >> 8][(uint8_t)idx];
    }
};

struct SegmentList {
    char pad00[0x28];
    uint32_t count;
    uint32_t pad2C;
    char pad30[0x10];
    Segment** pages;
};

struct PathBuilder {
    char pad00[0x30];
    PagedPath path;
    uint64_t unk58;
    char pad60[0x18];
    uint64_t unk78;
};

}  // namespace

extern "C" void sub_140e875c0(PathBuilder* self /* src: GUESS (medium) */, SegmentList* segments /* src: GUESS (medium) */, int segType /* src: GUESS (medium) */) {
    self->path.Clear();
    self->unk58 = 0;
    self->unk78 = 0;

    for (uint32_t i = 0; i < segments->count; ++i) {
        Segment& seg = segments->pages[i >> 6][i & 0x3F];
        if (segType >= 0 && seg.type != segType) {
            continue;
        }
        uint32_t vcount = seg.count;
        if (!vcount) {
            continue;
        }
        uint64_t curSize = self->path.size;
        if (curSize != 0) {
            PathNode& last = self->path.Get(curSize - 1);
            uint32_t idx = seg.startIdx;
            Point2D& first = seg.src->pages[idx >> 8][(uint8_t)idx];
            float dx = first.x - last.x;
            float dy = first.y - last.y;
            float dist = (float)crt_sqrt((double)(dx * dx + dy * dy));
            if (!(0.0001f < dist)) {
                for (uint32_t j = 1; j < seg.count; ++j) {
                    self->path.AddPoint(seg.GetVert(j));
                }
                continue;
            }
            if (curSize != 0) {
                GStrokePath_ClosePolygon(&self->path, 0);
                GStrokerAA_tessellate(self);
                self->path.Clear();
                vcount = seg.count;
            }
        }
        for (uint32_t j = 0; j < vcount; ++j) {
            self->path.AddPoint(seg.GetVert(j));
        }
    }

    if (self->path.size > 1) {
        GStrokePath_ClosePolygon(&self->path, 0);
        GStrokerAA_tessellate(self);
    }
}
