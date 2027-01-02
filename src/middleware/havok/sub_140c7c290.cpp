// name: hkpBvTreeAgent::staticGetClosestPoints  // src: GUESS (confidence: medium) (asks the tree for the shapes in the other body's box and runs the closest points function for each)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c7c290: Havok broad-phase -> narrow-phase dispatch for a flipped (symmetric) agent query.
// Runs the BV-tree query into an inplace int array, then for every returned child key asks the collector
// whether to process it and dispatches through the per-type handler table at (*a3)+0xAC0.
// Profiling stamps ("LtBvTree"/"StQueryTree", "StNarrowPhase", "lt") are pushed into the per-thread timer buffer.
#include "types/hkpBvTreeShape.h"
#include "types/hkpShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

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
extern "C" void sub_140c7c290(char* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) noexcept {
    {
        hkMonitorStream* tl = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        unsigned long long* cur = (unsigned long long*)tl->end;
        if (cur < (unsigned long long*)tl->capacityMinusPadding) {
            cur[0] = (unsigned long long)"LtBvTree";
            cur[2] = (unsigned long long)"StQueryTree";
            ((hkMonitorStream__TimerCommand*)cur)->timeStamp = __rdtsc();
            tl->end = (char *)(cur + 3);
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
        hkMonitorStream* tl = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)*(unsigned long long**)&tl->end;
        if ((unsigned long long*)cur < (unsigned long long*)tl->capacityMinusPadding) {
            ((unsigned long long*)cur)[0] = (unsigned long long)"StNarrowPhase";
            cur->timeStamp = __rdtsc();
            tl->end = (char *)((unsigned long long*)cur + 2);
        }
    }
    unsigned* data = arr.data;
    int shapeType = ((hkpShape*)(*(char**)bodyA))->type;
    unsigned* keysEnd = arr.data + arr.size;
    char* container = (char*)unk00->getContainer();
    unsigned long long keyCount = (unsigned long long)((char*)keysEnd - (char*)data + 3) >> 2;
    if (data > keysEnd)
        keyCount = 0;
    if (keyCount) {
        long long savedShapeType = shapeType;
        unsigned long long index = 0;
        do {
            char* sink = (char *)input->filter + 0x18;
            char* ok = (*(char* (**)(char*, int*, char*, char*, char*, char*, unsigned))(*(char**)sink + 8))(
                sink, &shapeType, (char*)input, bodyA, (char*)bodyB, container, *data);
            if (*ok) {
                hkpShape* child = (hkpShape*)(*(void* (**)(char*, unsigned, void*))(*(char**)container + 0x28))(container, *data, shapeBuffer);
                char* table = (char *)input->dispatcher;
                HitRef ref;
                ref.parent = bodyB;
                ref.motion = bodyB->motion;
                ref.obj = child;
                ref.key = *data;
                unsigned char kind = *(unsigned char*)(table + 0x20 * savedShapeType + (int)child->type + 0x2b0);
                (*(void (**)(char*, HitRef*, char*, void*))(table + 0x28ull * kind + 0xac0))(bodyA, &ref, (char*)input, collector);
            }
            ++data;
            ++index;
        } while (index != keyCount);
    }
    {
        hkMonitorStream* tl = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)*(unsigned long long**)&tl->end;
        if ((unsigned long long*)cur < (unsigned long long*)tl->capacityMinusPadding) {
            ((unsigned long long*)cur)[0] = (unsigned long long)"lt";
            cur->timeStamp = __rdtsc();
            tl->end = (char *)((unsigned long long*)cur + 2);
        }
    }
    arr.release();
}
