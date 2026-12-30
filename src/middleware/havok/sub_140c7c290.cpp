// name: hkpBvTreeAgent::staticGetClosestPoints  // src: GUESS (confidence: medium) (asks the tree for the shapes in the other body's box and runs the closest points function for each)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c7c290: Havok broad-phase -> narrow-phase dispatch for a flipped (symmetric) agent query.
// Runs the BV-tree query into an inplace int array, then for every returned child key asks the collector
// whether to process it and dispatches through the per-type handler table at (*a3)+0xAC0.
// Profiling stamps ("LtBvTree"/"StQueryTree", "StNarrowPhase", "lt") are pushed into the per-thread timer buffer.
#include "types/hkpBvTreeShape.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c7c290_bodyA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7c290_bodyA {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c7c290_tl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7c290_tl {
    unsigned char _pad_0[0x8];
    void* streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7c290_tl) == 0x20, "Struct_140c7c290_tl layout");
}

namespace {
// Struct_140c7c290_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7c290_cur {
    unsigned char _pad_0[0x8];
    int timeStamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7c290_cur) == 0xC, "Struct_140c7c290_cur layout");
}

namespace {
// Struct_140c7c290_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7c290_a3 {
    char* table;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    char* filter;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7c290_a3) == 0x20, "Struct_140c7c290_a3 layout");
}

namespace {
// Struct_140c7c290_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7c290_child {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7c290_child) == 0x1C, "Struct_140c7c290_child layout");
}

namespace {
// Struct_140c7c290_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7c290_a2 {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7c290_a2) == 0x18, "Struct_140c7c290_a2 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1420bce08[];  // global allocator object (vtbl +0x20 = free)

extern "C" void hkpBvTreeAgent_staticCalcAabb(void* bodyA, void* bodyB, void* input, void* out);  // 140c7e470

namespace {
struct InplaceInts128 {
    unsigned* data;
    int size;
    int capAndFlags;
    unsigned buf[128];
    void release() {
        size = 0;
        if (capAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (unsigned)(capAndFlags & 0x3fffffff) << 2);
    }
};

// The child hkpCdBody handed to the agent: shape, shape key, motion, parent (0x20 bytes at rsp+0x40). Retail fills
// motion ([a2+0x10]) and parent (a2) once before the loop (+0x111 / +0x11e) and shape / key per child (+0x1bb / +0x1c2).
// The record used to hold only {shape, key}: the agent (e.g. sub_140c833e0) read the motion from stale stack.
struct HitRef {
    void* obj;                          // +0x00 m_shape
    unsigned key;                       // +0x08 m_shapeKey
    unsigned pad0C;
    void* motion;                       // +0x10 m_motion
    void* parent;                       // +0x18 m_parent
};
static_assert(sizeof(HitRef) == 0x20, "hkpCdBody");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c7c290(char* bodyA /* src: GUESS (medium) */, Struct_140c7c290_a2* bodyB /* src: GUESS (medium) */, Struct_140c7c290_a3* input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) noexcept {
    {
        Struct_140c7c290_tl* tl = (Struct_140c7c290_tl*)TlsGetValue(hkMonitorStream_m_instance);
        unsigned long long* cur = (unsigned long long*)tl->streamCursor;
        if (cur < (unsigned long long*)tl->streamEnd) {
            cur[0] = (unsigned long long)"LtBvTree";
            cur[2] = (unsigned long long)"StQueryTree";
            ((Struct_140c7c290_cur*)cur)->timeStamp = __rdtsc();
            tl->streamCursor = cur + 3;
        }
    }
    alignas(16) char aabb[32];  // hkAabb at retail [rsp+0x60]: the tree query reads it with aligned loads (maxps xmm0,[rdx])
    alignas(16) char shapeBuffer[512];  // hkpShapeBuffer at retail [rsp+0x290]
    hkpBvTreeAgent_staticCalcAabb(bodyA, bodyB, input, aabb);
    hkpBvTreeShape* unk00 = (hkpBvTreeShape*)bodyB->shape;
    InplaceInts128 arr;
    arr.data = arr.buf;
    arr.capAndFlags = 0x80000080;
    arr.size = 0;
    unk00->queryAabb(aabb, &arr);
    {
        Struct_140c7c290_tl* tl = (Struct_140c7c290_tl*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7c290_cur* cur = (Struct_140c7c290_cur*)*(unsigned long long**)&tl->streamCursor;
        if ((unsigned long long*)cur < (unsigned long long*)tl->streamEnd) {
            ((unsigned long long*)cur)[0] = (unsigned long long)"StNarrowPhase";
            cur->timeStamp = __rdtsc();
            tl->streamCursor = (unsigned long long*)cur + 2;
        }
    }
    unsigned* data = arr.data;
    int shapeType = ((Struct_140c7c290_bodyA*)(*(char**)bodyA))->shapeType;
    unsigned* keysEnd = arr.data + arr.size;
    char* container = (char*)unk00->getContainer();
    unsigned long long keyCount = (unsigned long long)((char*)keysEnd - (char*)data + 3) >> 2;
    if (data > keysEnd)
        keyCount = 0;
    if (keyCount) {
        long long savedShapeType = shapeType;
        unsigned long long index = 0;
        do {
            char* sink = input->filter + 0x18;
            char* ok = (*(char* (**)(char*, int*, char*, char*, char*, char*, unsigned))(*(char**)sink + 8))(
                sink, &shapeType, (char*)input, bodyA, (char*)bodyB, container, *data);
            if (*ok) {
                Struct_140c7c290_child* child = (Struct_140c7c290_child*)(*(void* (**)(char*, unsigned, void*))(*(char**)container + 0x28))(container, *data, shapeBuffer);
                char* table = input->table;
                HitRef ref;
                ref.parent = bodyB;
                ref.motion = bodyB->motion;
                ref.obj = child;
                ref.key = *data;
                unsigned char kind = *(unsigned char*)(table + 0x20 * savedShapeType + child->shapeType + 0x2b0);
                (*(void (**)(char*, HitRef*, char*, void*))(table + 0x28ull * kind + 0xac0))(bodyA, &ref, (char*)input, collector);
            }
            ++data;
            ++index;
        } while (index != keyCount);
    }
    {
        Struct_140c7c290_tl* tl = (Struct_140c7c290_tl*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7c290_cur* cur = (Struct_140c7c290_cur*)*(unsigned long long**)&tl->streamCursor;
        if ((unsigned long long*)cur < (unsigned long long*)tl->streamEnd) {
            ((unsigned long long*)cur)[0] = (unsigned long long)"lt";
            cur->timeStamp = __rdtsc();
            tl->streamCursor = (unsigned long long*)cur + 2;
        }
    }
    arr.release();
}
