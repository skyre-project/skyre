// name: BShkbAnimationGraph::DestroyGeneratorOutputs  // src: GUESS (confidence: medium) (destroys the two generator outputs and sets them to null)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include "global_names.h"  // global names
#include "types/Struct_140bcab40.h"

namespace {
// Struct_140bcc4b0_unk50: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcc4b0_unk50 {
    unsigned char _pad_0[0x20];
    long long characterData;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140bcc4b0_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcc4b0_unk30 {
    unsigned char _pad_0[0x40];
    long long skeleton;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_Destroy_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Destroy_a0 {
    unsigned char _pad_0[0x8];
    signed char unk08;  // 08
};
}

namespace {
// Struct_ResetLayer_ResetLayer: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ResetLayer_ResetLayer {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_ResetLayer_v22: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ResetLayer_v22 {
    unsigned char _pad_0[0x12];
    short unk12;  // 12
    unsigned char _pad_14[0x4];
    int unk18;  // 18
};
}

namespace {
// Struct_ResetLayer_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ResetLayer_v {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C;  // 1C
};
}

namespace {
// Struct_140bcc4b0_x20: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcc4b0_x20 {
    unsigned char _pad_0[0x30];
    int trackCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2C];
    int handIkCount;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140bcc4b0_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcc4b0_x40 {
    unsigned char _pad_0[0x30];
    int poseCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140bcc4b0_x40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcc4b0_x40_b {
    unsigned char _pad_0[0x30];
    int poseCount;  // 30  src: GUESS (medium)
};
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" void hkMemoryAllocator_SizedHeaderFree(void*, long long);  // 140aa3a70
extern "C" long long hkbRagdollDriver_getRagdoll(long long);  // 140ac6cb0
extern "C" int hkbBehaviorGraph_getNumAttributes(hkbBehaviorGraph*);  // 140acd730
extern "C" void* hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton(void*, int, int, int, int, unsigned, int);  // 140ad8310

namespace {
inline char* MM() {
    return ((char**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[0xb];
}
typedef void* (*Alloc)(void*, unsigned);
typedef void (*Free)(void*, void*, unsigned long long);

struct Obj16 {
    static void* operator new(unsigned long long) {
        char* mm = MM();
        return ((Alloc)(*(void***)mm)[1])(mm, 0x10);
    }
    static void operator delete(void*) {}
    Obj16(int a, int b, int c, int d, int e, int f) { hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton(this, a, b, c, d, e, f); }
};

inline void Destroy(long long* v) {
    if (*(char*)&((Struct_Destroy_a0*)v)->unk08)
        hkMemoryAllocator_SizedHeaderFree(MM(), *v);
    char* mm = MM();
    ((Free)(*(void***)mm)[2])(mm, v, 0x10);
}

inline void ResetLayer(long long* v) {
    long long v22 = *v;
    int n = 0;
    if (((Struct_ResetLayer_ResetLayer*)v22)->unk04 > 0) {
        long long off = 0;
        do {
            ((Struct_ResetLayer_v22*)((char*)v22 + off))->unk18 = 0;
            ((Struct_ResetLayer_v*)((char*)(*v) + off))->unk1C &= ~1u;
            v22 = *v;
            if ((((Struct_ResetLayer_v*)((char*)(*v) + off))->unk1C & 6) != 0) {
                ((Struct_ResetLayer_v22*)((char*)v22 + off))->unk12 = 0;
                v22 = *v;
            }
            ++n;
            off += 0x10;
        } while (n < ((Struct_ResetLayer_ResetLayer*)v22)->unk04);
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140bcc4b0(BShkbAnimationGraph* self) {
    long long* firstOutput = (long long*)self->generatorOutputs[0];
    if (firstOutput)
        Destroy(firstOutput);
    long long* secondOutput = (long long*)self->generatorOutputs[1];
    if (secondOutput)
        Destroy(secondOutput);
    int trackCount = ((Struct_140bcc4b0_x20*)(((Struct_140bcc4b0_unk50*)self->characterInstance.unk50)->characterData))->trackCount;
    int numPoses;
    if (self->characterInstance.unk30 && hkbRagdollDriver_getRagdoll((long long)self->characterInstance.unk30)) {
        if (self->characterInstance.unk30)
            numPoses = ((Struct_140bcc4b0_x40*)(((Struct_140bcc4b0_unk30*)(hkbRagdollDriver_getRagdoll((long long)self->characterInstance.unk30)))->skeleton))->poseCount;
        else
            numPoses = ((Struct_140bcc4b0_x40_b*)(*(long long*)0x40))->poseCount;
    } else {
        numPoses = 0;
    }
    int numAttributes = hkbBehaviorGraph_getNumAttributes(self->behaviorGraph);
    int numHandIks = ((Struct_140bcc4b0_x20*)(((Struct_140bcc4b0_unk50*)self->characterInstance.unk50)->characterData))->handIkCount;
    self->generatorOutputs[0] = new Obj16(trackCount, numPoses, numAttributes, 0, 0x15, numHandIks);
    self->generatorOutputs[1] = new Obj16(trackCount, numPoses, numAttributes, 0, 0x15, numHandIks);
    long long* firstLayer = (long long*)self->generatorOutputs[0];
    ResetLayer(firstLayer);
    long long* secondLayer = (long long*)self->generatorOutputs[1];
    ResetLayer(secondLayer);
    *(short*)&((Struct_140bcab40*)(*(long long*)self->generatorOutputs[0]))->boneCount = 0;
    *(short*)&((Struct_140bcab40*)(*(long long*)self->generatorOutputs[1]))->boneCount = 0;
}
