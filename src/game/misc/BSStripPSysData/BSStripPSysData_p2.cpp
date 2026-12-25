// BSStripPSysData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStripPSysData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSStripPSysData.cpp.
#include <stddef.h>
#include "types/BSStripPSysData.h"
#include "skd_ints.h"
#include "types/NiPSysData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool PackParticleStripUtil_GetVerts(float** prev, float* entry, float* pos, float width, float* edgesOut, float* axesOut,
                                               float* dirOut);
namespace strip_update {

const float kTimeBetweenPoints = 0.016666668f;  // a 60th of a second

struct Life {  // NiParticleInfo
    float unk00[3];
    float age;
    float lifeSpan;
    float unk14[3];
};

struct Color {
    float r, g, b, a;
};

struct Point {
    clib::NiPoint3 location;
    clib::NiPoint3 corners[4];  // of the strip here
    clib::NiPoint3 firstCorners[4];  // where they were before the point began to move
    clib::NiPoint3 axes[4];
    Color color;
    float size;
    float radius;
    float time;

    // From here to `next`, or in the direction in which the strip came
    __forceinline void Build(Point* previous, const clib::NiPoint3* next) {
        float* neighbour[3] = {nullptr, nullptr, nullptr};
        if (previous)
            for (int i = 0; i < 3; ++i)
                neighbour[i] = &previous->axes[i].x;
        PackParticleStripUtil_GetVerts(neighbour, &location.x, (float*)next, radius * size, &corners[0].x, &axes[1].x, &axes[0].x);
    }
    __forceinline void MoveToward(const Point& next, float part) {
        for (int i = 0; i < 4; ++i) {
            const clib::NiPoint3 &from = firstCorners[i], &to = next.corners[i];
            corners[i].x = (to.x - from.x) * part + from.x;
            corners[i].y = (to.y - from.y) * part + from.y;
            corners[i].z = (to.z - from.z) * part + from.z;
        }
    }
};
static_assert(offsetof(Point, axes) == 0x6C && offsetof(Point, size) == 0xAC && sizeof(Point) == 0xB8, "retail layout");

struct Strip {  // StripData
    Point* points;  // a ring
    int count;
    int maxCount;
    int capacity;
    int tail;  // the oldest point
    int head;  // where the next one goes
    int unk1C;
    float lastTime;
    int unk24;

    __forceinline int Wrap(int index) const {
        const int rest = index % capacity;
        return rest < 0 ? capacity + rest : rest;
    }
    __forceinline int Before(int index) const { return Wrap(index - 1); }
    __forceinline int After(int index) const { return Wrap(index + 1); }

    __forceinline void TurnLastPointTo(const clib::NiPoint3& location) {
        const int last = Before(head);
        Point& point = points[last];
        point.Build(count > 1 ? &points[Before(last)] : nullptr, &location);
        for (int i = 0; i < 4; ++i)
            point.firstCorners[i] = point.corners[i];
    }
};
static_assert(sizeof(Strip) == 0x28, "retail layout");

}  // namespace strip_update
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a675c0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140fbdb20  name: BSStripPSysData::UpdatePoints  // src: LE_MAP (?UpdatePoints@BSStripPSysData@@QAEXGMPAVNiPoint3@@PAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A particle that draws a strip behind it, like the trail of an arrow: the strip gets a new point where the particle is now, and loses the points that are too
// old. The last point moves on toward the next one as it dies, so the end doesn't jump. The points are in a ring.
// locals: src: GUESS (confidence: high) (named from their use)
void BSStripPSysData::UpdatePoints(unsigned short particle, float now, float* positions, char* colors) {
    SKD_FN(140fbdb20);
    using namespace strip_update;
    Strip& strip = ((Strip*)this->stripData)[particle];
    const Life& life = ((const Life*)this->particleInfo)[particle];
    if (life.lifeSpan >= life.age) {
        const clib::NiPoint3& location = ((const clib::NiPoint3*)positions)[particle];
        const bool isTooSoon = !(now - strip.lastTime > kTimeBetweenPoints) && strip.count >= 2;
        if (isTooSoon || strip.count >= (unsigned short)this->maxPointCount - 1) {  // the new point takes the place of the last one
            --strip.count;
            strip.head = strip.Before(strip.head);
        } else {
            strip.lastTime = now;
        }
        if (strip.count > 0)
            strip.TurnLastPointTo(location);
        else
            strip.tail = 0;

        Point& point = strip.points[strip.head];
        point.time = now;
        point.location = location;
        point.size = ((const float*)this->sizes)[particle];
        point.radius = ((const float*)this->radii)[particle];
        if (colors) point.color = ((const Color*)colors)[particle];
        point.Build(strip.count > 0 ? &strip.points[strip.Before(strip.head)] : nullptr, nullptr);
        ++strip.count;
        strip.head = strip.After(strip.head);
        if (strip.maxCount < strip.count) ++strip.maxCount;
    }

    for (int i = strip.tail; i != strip.head;) {
        Point& point = strip.points[i];
        if (!(now - point.time > this->pointLifetime)) return;
        const int next = strip.After(i);
        if (strip.count < 2 || now - strip.points[next].time > this->pointLifetime) {
            --strip.count;
            strip.tail = strip.After(strip.tail);
            i = strip.tail;
        } else {
            point.MoveToward(strip.points[next], (now - this->pointLifetime - point.time) / (strip.points[next].time - point.time));
            i = next;
        }
    }
}

// sub_140fbe300  name: BSStripPSysData::Create  // src: GUESS (confidence: medium) (0xc0 alloc, NiPSysData ctor call, returns the new object)
// Allocates and constructs a BSStripPSysData (0xc0 bytes) under TLS alloc-tag scope 0x42.
// static
BSStripPSysData* BSStripPSysData::Create() {
    SKD_FN(140fbe300);
    try {
        // Scope restores the previous alloc tag on exit, including the throw path.
        TagScope scope(0x42);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSStripPSysData* strip = (BSStripPSysData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xc0, 0, false);  // src: GUESS (medium)
        if (strip) {
            strip->NiPSysData::Construct();  // src: GUESS (low)
            *(void**)strip = BSStripPSysData_vftable;
            strip->stripData = 0;
            *(unsigned long long*)&strip->startCapSize = 0;
            *(unsigned int*)&strip->pointLifetime = 0;
            strip->maxPointCount = 0;
            strip->doZPrepass = 0;
        }
        return strip;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
