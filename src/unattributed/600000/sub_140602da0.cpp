// name: VerletCloth_WriteBackToGeometry  // src: GUESS (confidence: low) (called once per cloth object by the Verlet solver step sub_140600d60: transforms the simulated particle positions into the geometry's local space, overwrites the pinned ones, and uploads them through sub_141018c80 between sub_140efd6b0 / sub_140efd710)
// a1: particle array (stride 0x18, position at +0); a2: pin array {data, ?, count +0x10} of 0x1c-byte records
// {u32 vertex, ..., float pos[3] at +0x10}; a3: NiPointer<object> passed by value (released at the end, on every
// path). The geometry (vfunc +0x60 of *a3) must carry flag bits 0x40100000000000 at +0x148; vertex count u16
// +0x15a. Local = inverse(rotation 3x3 +0x7c, translation +0xa0, scale +0xac) applied to each particle. The vertex
// buffer is a scrap-heap block of count * 12 bytes. Retail has 2 EH states (the NiPointer release on unwind).
#include "types/ScrapHeap.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140602da0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140602da0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x14];
};
static_assert(sizeof(Struct_140602da0_unk00_el) == 0x1C, "Struct_140602da0_unk00_el layout");
}

namespace {
// Struct_140602da0_particles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140602da0_particles {
    void* vertices;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140602da0_particles) == 0x8, "Struct_140602da0_particles layout");
}

// Opaque_140602da0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140602da0_dst;

// Opaque_140602da0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140602da0_p;

namespace {
// Struct_140602da0_pins: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140602da0_pins {
    Struct_140602da0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140602da0_pins) == 0x18, "Struct_140602da0_pins layout");
}

struct MemoryManager;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* geom);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* geom);  // 140efd710
extern "C" void CopyFloat3ToFloat4Stride(const void* src, void* dst, unsigned count);  // 141018c80
extern "C" char DAT_141b5be28[];  // 1.0f

namespace {
inline float& F(char* p /* src: GUESS (medium) */, long long o /* src: GUESS (medium) */) { return *(float*)(p + o); }
}

extern "C" void sub_140602da0(Struct_140602da0_particles* particles /* src: GUESS (medium) */, Struct_140602da0_pins* pins /* src: GUESS (medium) */, volatile int** objRef /* src: GUESS (medium) */) {
    char* obj = (char*)*objRef;  // src: GUESS (medium)
    if (obj && (*(char* (**)(char*))(*(char**)obj + 0x60))(obj)) {
        obj = (char*)*objRef;
        BSTriShape* g = (BSTriShape*)((*(char* (**)(char*))(*(char**)obj + 0x60))(obj));  // src: GUESS (low)
        float m7c = F((char*)g, 0x7c), m80 = F((char*)g, 0x80), m84 = F((char*)g, 0x84);  // src: GUESS (low)
        float m88 = F((char*)g, 0x88), m8c = F((char*)g, 0x8c), m90 = F((char*)g, 0x90);  // src: GUESS (low)
        float m94 = F((char*)g, 0x94), m98 = F((char*)g, 0x98), m9c = F((char*)g, 0x9c);  // src: GUESS (low)
        float inv = *(float*)kFloat_1_copy10 / F((char*)g, 0xac);  // src: GUESS (low)
        float tz = F((char*)g, 0xa8);  // src: GUESS (low)
        float ty = F((char*)g, 0xa4);  // src: GUESS (low)
        float tx = F((char*)g, 0xa0);  // src: GUESS (low)
        float oz = (((ty * m90) + (m84 * tx)) + (m9c * tz)) * inv;  // src: GUESS (low)
        float oy = (((ty * m8c) + (m80 * tx)) + (m98 * tz)) * inv;  // src: GUESS (low)
        float ox = -((((ty * m88) + (m7c * tx)) + (m94 * tz)) * inv);  // src: GUESS (low)

        if ((g->vertexDesc.desc & 0x40100000000000ull) != 0) {
            unsigned long long count = g->vertexCount;  // src: GUESS (medium)
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), nullptr);  // src: GUESS (medium)
            float* out = (float*)heap->Allocate(count * 3 * 4, 8);  // src: GUESS (medium)

            unsigned i = 0;  // src: GUESS (high)
            if (g->vertexCount != 0) {
                char* src = (char*)particles->vertices;  // src: GUESS (medium)
                do {
                    Opaque_140602da0_p* p = (Opaque_140602da0_p*)(src + (unsigned long long)i * 0x18);  // src: GUESS (medium)
                    float y = F((char*)p, 4);  // src: GUESS (low)
                    float x = F((char*)p, 0);  // src: GUESS (low)
                    float z = F((char*)p, 8);  // src: GUESS (low)
                    float lz = ((y * m90) + (x * m84)) + (z * m9c);  // src: GUESS (low)
                    float ly = ((y * m8c) + (x * m80)) + (z * m98);  // src: GUESS (low)
                    float lx = (((y * m88) + (x * m7c)) + (z * m94)) * inv;  // src: GUESS (low)
                    float* o = out + (unsigned long long)i * 3;  // src: GUESS (medium)
                    o[0] = lx + ox;
                    o[1] = inv * ly - oy;
                    o[2] = inv * lz - oz;
                    ++i;
                } while (i < g->vertexCount);
            }

            for (unsigned j = 0; j < pins->count; ++j) {  // src: GUESS (high)
                unsigned* rec = (unsigned*)(pins->entries)[(unsigned long long)j].unk00;  // src: GUESS (medium)
                unsigned* o = (unsigned*)(out + (unsigned long long)rec[0] * 3);  // src: GUESS (medium)
                o[0] = rec[4];
                o[1] = rec[5];
                o[2] = rec[6];
            }

            Opaque_140602da0_dst* dst = (Opaque_140602da0_dst*)BSDynamicTriShape_LockDynamicDataForRead(g);  // src: GUESS (medium)
            CopyFloat3ToFloat4Stride(out, dst, count);
            BSDynamicTriShape_Unlock(g);
            heap->Deallocate((unsigned long long)out);
        }
    }

    NiRefObject* r = (NiRefObject*)*objRef;  // src: GUESS (medium)
    if (r && _InterlockedExchangeAdd((volatile long*)&r->_refCount, -1) == 1)
        r->DeleteThis();
}
