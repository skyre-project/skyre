// name: hkbGeneratorOutput::hkbGeneratorOutput_ForCharacter  // src: GUESS (confidence: medium) (makes an output for the character's bones and its ragdoll's bones, on the stack allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd72c0: TLS-backed bump allocation of a 0x80-byte block; fills out-record a1 (ptr + flag) and returns a1.
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkaSkeleton.h"
#include "types/MemoryManager.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkbCharacter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd72c0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd72c0_m {
    unsigned char _pad_0[0x30];
    unsigned int reloadedSize;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd72c0_m) == 0x34, "Struct_140bd72c0_m layout");
}

namespace {
// Struct_140bd72c0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd72c0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140bd72c0_Value) == 0x28, "Struct_140bd72c0_Value layout");
}

namespace {
// Struct_140bd72c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd72c0_a1 {
    void* outputBuffer;                        // 00  src: GUESS (low)
    unsigned char isExternalBuffer;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140bd72c0_a1) == 0x10, "Struct_140bd72c0_a1 layout");
}

namespace {
// Struct_140bd72c0_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd72c0_v20 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bd72c0_v20) == 0x30, "Struct_140bd72c0_v20 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void hkbGeneratorOutput_InitTrackDescriptors(unsigned a, unsigned b, unsigned c, long long unused, unsigned short e, int n, char* out);  // 140aeca80
extern "C" int hkbGeneratorOutput_ComputeSize(unsigned n, char* p);  // 140aecb30
extern "C" void hkbGeneratorOutput_BuildHeader(unsigned p1, int n, char* src, unsigned* dst);  // 140aecbb0
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" unsigned long long* ScrapHeap_Allocate(char* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" unsigned hkbBehaviorGraph_getNumAttributes(unsigned long long a);  // 140acd730
extern "C" void hkLifoAllocator_slowBlockFree(char* self, char* p, unsigned n);  // 140aa3430

extern "C" char* sub_140bd72c0(Struct_140bd72c0_a1* self, hkbCharacter* character, unsigned long long behaviorGraph /* src: GUESS (medium) */, char* outputBuf /* src: GUESS (medium) */) {
    try {
        unsigned size = 0;
        unsigned reloadedSize = 0;
        char* p = (char*)character->ragdollDriver;
        if (p && hkbRagdollDriver_getRagdoll(p)) {
            char* q = (char*)character->ragdollDriver;
            size = 0;
            if (q) {
                hkaRagdollInstance* r = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll(q);
                hkaSkeleton* s = r->skeleton;
                reloadedSize = s->bones.size;
            } else {
                Struct_140bd72c0_m* m = (Struct_140bd72c0_m*)*(char**)(unsigned long long)0x40;
                reloadedSize = m->reloadedSize;
            }
        } else {
            size = 0;
            reloadedSize = 0;
        }

        unsigned numAttributes = hkbBehaviorGraph_getNumAttributes(behaviorGraph);
        unsigned r15 = 0;
        hkbCharacterSetup* setup = character->setup;
        if (setup) {
            hkaSkeleton* animationSkeleton = setup->animationSkeleton;
            if (animationSkeleton) {
                size = animationSkeleton->bones.size;
                r15 = animationSkeleton->floatSlots.size;
            }
        }

        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* current = (char*)Value->stack.cur;
        unsigned long long newCurrent = (unsigned long long)current + 0x80;
        if (Value->stack.slabSize < 0x80 || newCurrent > (unsigned long long)Value->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, 0x80);
        else
            Value->stack.cur = (char*)newCurrent;

        hkbGeneratorOutput_InitTrackDescriptors(size, reloadedSize, numAttributes, 0LL, r15, 0x15, current);
        int outputComputeSize = hkbGeneratorOutput_ComputeSize(0x15, current);

        if (outputBuf) {
            self->outputBuffer = outputBuf;
            self->isExternalBuffer = 1;
        } else {
            self->isExternalBuffer = 0;
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* h = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
            outputBuf = (char*)ScrapHeap_Allocate((char*)h, 0x10LL * (outputComputeSize >> 4), 0x10);
            self->outputBuffer = outputBuf;
        }

        hkbGeneratorOutput_BuildHeader(outputComputeSize, 0x15, current, (unsigned*)outputBuf);

        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (memoryRouter->stack.slabSize < 0x80 ||
            (unsigned long long)current + 0x80 != (unsigned long long)memoryRouter->stack.cur ||
            (char*)memoryRouter->stack.firstNonLifoEnd == current)
            hkLifoAllocator_slowBlockFree((char*)memoryRouter, current, 0x80);
        else
            memoryRouter->stack.cur = current;

        return (char*)self;
    } catch (...) {
        throw;
    }
}
