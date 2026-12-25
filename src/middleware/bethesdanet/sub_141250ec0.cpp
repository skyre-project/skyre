// name: MovementSampleTrail::AddSample  // src: GUESS (confidence: medium) (movement-history sample buffer (MovementPathManagerAgentStaticAvoider, called from MovementPathManagerAgentStaticAvoider::Update with this+0x28))
// sub_141250ec0: movement-history sample buffer (MovementPathManagerAgentStaticAvoider, called from
// sub_14121c9e0 with this+0x28). Appends a 0x34-byte sample {a, b, a - last.b, b - last.b, dt} to the BSTArray,
// adds dt and four distances to the running totals, then drops head samples while the time window
// (total - head.dt) exceeds the limit at +0x18 (keeping at least one sample).
// NOTE: reads the LAST element before the push (index size-1) -- retail assumes the array is never empty.
#include <intrin.h>

extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];  // functor base (_purecall)
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct Sample {  // 0x34
    float ax, ay, az;                   // +0x00
    float bx, by, bz;                   // +0x0c
    float dax, day, daz;                // +0x18  a - prev.b
    float dbx, dby, dbz;                // +0x24  b - prev.b
    float dt;                           // +0x30
};

struct SampleBuffer {
    Sample* data;                       // +0x00
    unsigned capacity;                  // +0x08
    unsigned pad0c;
    unsigned size;  // +0x10
    unsigned pad14;
    float window;                       // +0x18
    float totalTime;                    // +0x1c
    float dist3;                        // +0x20  sum |a - b|
    float dist2;                        // +0x24  sum |a - b| (xy)
    float distA;                        // +0x28  sum |a - prev.b|
    float distB;                        // +0x2c  sum |b - prev.b|
};

struct AllocFunctor {  // BSTArrayAllocatorFunctor temp: dtor re-points to the base vtable (EH frame)
    void* vtbl;
    void* array;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), array(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

__forceinline float sq(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

}  // namespace

extern "C" void sub_141250ec0(SampleBuffer* self, const float* a, const float* b, float dt) {
    Sample* prev = &self->data[(unsigned)(self->size - 1)];
    float ax = a[0], ay = a[1], az = a[2];
    float bx = b[0], by = b[1], bz = b[2];
    float daz = az - prev->bz;
    float day = ay - prev->by;
    float dax = ax - prev->bx;
    float dbz = bz - prev->bz;
    float dby = by - prev->by;
    float dbx = bx - prev->bx;

    unsigned idx;
    {
        AllocFunctor f(self);
        idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x34);
    }
    if (idx != 0xFFFFFFFFu) {
        Sample* s = &self->data[idx];
        s->ax = ax;
        s->ay = ay;
        s->az = az;
        s->bx = bx;
        s->by = by;
        s->bz = bz;
        s->dax = dax;
        s->day = day;
        s->daz = daz;
        s->dbx = dbx;
        s->dby = dby;
        s->dbz = dbz;
        s->dt = dt;
    }

    float total = dt + self->totalTime;
    self->totalTime = total;
    float ex = ax - bx, ey = ay - by, ez = az - bz;
    self->dist3 = sq(ex * ex + ey * ey + ez * ez) + self->dist3;
    self->dist2 = sq(ey * ey + ex * ex) + self->dist2;
    self->distA = sq(dax * dax + day * day + daz * daz) + self->distA;
    self->distB = sq(dbx * dbx + dby * dby + dbz * dbz) + self->distB;

    Sample* head = self->data;
    float headDt = head->dt;
    if (total - headDt > self->window) {
        unsigned n = self->size;
        do {
            if (n < 2) break;
            self->totalTime = self->totalTime - headDt;
            float hx = head->ax - head->bx, hy = head->ay - head->by, hz = head->az - head->bz;
            self->dist3 = self->dist3 - sq(hy * hy + hx * hx + hz * hz);
            float gx = head->ax - head->bx, gy = head->ay - head->by;
            self->dist2 = self->dist2 - sq(gy * gy + gx * gx);
            self->distA = self->distA - sq(head->dax * head->dax + head->day * head->day + head->daz * head->daz);
            self->distB = self->distB - sq(head->dbx * head->dbx + head->dby * head->dby + head->dbz * head->dbz);
            BSTArrayBase_MoveItems(&self->size, (char*)self->data, 0, 1, self->size - 1, 0x34);
            n = self->size - 1;
            self->size = n;
            head = self->data;
            headDt = head->dt;
        } while (self->totalTime - headDt > self->window);
    }
}
