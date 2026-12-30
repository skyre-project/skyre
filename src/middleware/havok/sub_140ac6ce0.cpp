// name: hkbRagdollDriver::setRagdollPoseFromHighResLocal  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; maps the animation pose to the ragdoll's skeleton in a stack buffer and keeps it as its pose)
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS scratch bump-allocate (0x30*count, 0x80-aligned), copy/transform into a1's buffers, then re-home slots.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ac6ce0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140ac6ce0_o;
}
namespace {
// Struct_140ac6ce0_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6ce0_unk80 {
    unsigned char _pad_0[0x88];
    Struct_140ac6ce0_o* setup;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac6ce0_unk80) == 0x90, "Struct_140ac6ce0_unk80 layout");
}

namespace {
// Struct_140ac6ce0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6ce0_o {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6ce0_o) == 0x24, "Struct_140ac6ce0_o layout");
}

namespace {
struct Lifo {
    char pad[0x10];
    int limit;
    int pad14;
    char* cur;
    char* end;
    char* last;
};
}

extern "C" unsigned long DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkbRagdollDriver_scalePose(unsigned char toAnim, int count, void* source, void* arr, float param_5);  // 140ac9010
extern "C" unsigned int* hkbRagdollDriver_mapHighResPoseLocalToLowResPoseWorld(Struct_140ac6ce0* self, void* highResPoseLocal, void* worldFromModel, void* lowResPoseWorld);  // 140ac9510
extern "C" void hkaSampleAndCombineUtils_scaleTranslations(float f, void* b, unsigned int c);  // 140bf06e0
extern "C" long long hkaRagdollInstance_setPoseWorldSpace(char* self, char* poseWorldSpace);  // 140bf3fa0
extern "C" void hkLifoAllocator_slowBlockFree(void* a, void* b, int c);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ac6ce0(Struct_140ac6ce0* self, const char* highResPoseLocal, unsigned int numTransforms) {
    if (self->unk88) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* current = (char*)v->stack.cur;
        int allocBytes = (0x30u * numTransforms + 0x7Fu) & 0xFFFFFF80u;
        char* newCurrent = current + allocBytes;
        if (allocBytes > v->stack.slabSize || (uintptr_t)newCurrent > (uintptr_t)v->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)v, allocBytes);
        else
            v->stack.cur = newCurrent;
        hkString_memCpy(current, (char*)highResPoseLocal, (char*)(uintptr_t)(0x30u * numTransforms));
        Struct_140ac6ce0_o* o = ((Struct_140ac6ce0_unk80*)self->unk80)->setup;
        float f = o->scale;
        hkaSampleAndCombineUtils_scaleTranslations(f, current, numTransforms);

        hkMemoryRouter* w = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* lowResPoseWorld = (char*)w->stack.cur;
        char* secondCurrent = lowResPoseWorld + allocBytes;
        if (allocBytes > w->stack.slabSize || (uintptr_t)secondCurrent > (uintptr_t)w->stack.end)
            lowResPoseWorld = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)w, allocBytes);
        else
            w->stack.cur = secondCurrent;
        hkbRagdollDriver_mapHighResPoseLocalToLowResPoseWorld(self, (void*)highResPoseLocal, &self->unk20, lowResPoseWorld);

        hkMemoryRouter* u = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* poseWorldSpaceIn = (char*)u->stack.cur;
        char* thirdCurrent = poseWorldSpaceIn + allocBytes;
        if (allocBytes > u->stack.slabSize || (uintptr_t)thirdCurrent > (uintptr_t)u->stack.end)
            poseWorldSpaceIn = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)u, allocBytes);
        else
            u->stack.cur = thirdCurrent;
        hkbRagdollDriver_scalePose(1, numTransforms, lowResPoseWorld, poseWorldSpaceIn, 1.0f);
        hkaRagdollInstance_setPoseWorldSpace((char*)self->unk88, poseWorldSpaceIn);

        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (allocBytes + 0xF) & 0xFFFFFFF0u;
        if (allocBytes > t->stack.slabSize || poseWorldSpaceIn + size != (char*)t->stack.cur || (char*)t->stack.firstNonLifoEnd == poseWorldSpaceIn)
            hkLifoAllocator_slowBlockFree(t, poseWorldSpaceIn, size);
        else
            t->stack.cur = poseWorldSpaceIn;

        hkMemoryRouter* s = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int maskedBits = (allocBytes + 0xF) & 0xFFFFFFF0u;
        if (allocBytes > s->stack.slabSize || lowResPoseWorld + maskedBits != (char*)s->stack.cur || (char*)s->stack.firstNonLifoEnd == lowResPoseWorld)
            hkLifoAllocator_slowBlockFree(s, lowResPoseWorld, maskedBits);
        else
            s->stack.cur = lowResPoseWorld;

        hkMemoryRouter* r = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int stackBytes = (allocBytes + 0xF) & 0xFFFFFFF0u;
        if (allocBytes > r->stack.slabSize || current + stackBytes != (char*)r->stack.cur || (char*)r->stack.firstNonLifoEnd == current)
            hkLifoAllocator_slowBlockFree(r, current, stackBytes);
        else
            r->stack.cur = current;
    }
}
