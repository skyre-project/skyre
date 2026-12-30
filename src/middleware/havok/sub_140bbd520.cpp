// name: BSBoneSwitchGenerator::blendLayerPoses  // src: GUESS (confidence: medium) (for each bone takes the pose of the layers whose weight is above 0 and whose valid mask has the bone; generate calls it)
// Blends layer poses into the output pose a3: for every bone whose layer weight is > 0 and whose bit is set in the
// layer's valid-bone mask, copies the bone's pos+rot (two 16-byte vectors) and marks the bone in the output mask.
// Afterwards updates the "all bones valid" bit that follows the mask.
#include "types/hkMemoryAllocator.h"
#include "types/BSBoneSwitchGenerator.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140bbd520_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bbd520_data_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bbd520_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbd520_a2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_140bbd520_koff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbd520_koff {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
}

namespace {
// Struct_140bbd520_src_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bbd520_src_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bbd520_weights: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbd520_weights {
    unsigned char _pad_0[0x30];
    char* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bbd520_weights) == 0x40, "Struct_140bbd520_weights layout");
}

namespace {
// Struct_140bbd520_lp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbd520_lp {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x2A];
    short bones;                        // 32  src: GUESS (low)
    short unk34;                        // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bbd520_lp) == 0x38, "Struct_140bbd520_lp layout");
}

namespace {
// Struct_140bbd520_pose: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbd520_pose {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x2A];
    short nBones;                        // 32  src: GUESS (low)
    short unk34;                        // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bbd520_pose) == 0x38, "Struct_140bbd520_pose layout");
}

extern "C" char DAT_1420bce08[];

extern "C" long long sub_140bbd520(BSBoneSwitchGenerator* self, char* childPoses /* src: GUESS (medium) */, long long* outputSlot /* src: GUESS (medium) */) {
    int nBones;
    Struct_140bbd520_pose* pose = (Struct_140bbd520_pose*)*outputSlot;
    if (pose->unk04 <= 2)
        nBones = 0;
    else
        nBones = pose->nBones;
    char* data = (char*)pose + pose->unk34;
    long long result = (long long)(unsigned int)(((nBones + 0x20) >> 5) | 0x80000000);
    char* mask = (char*)&((Struct_140bbd520_data_el*)data)[nBones];
    unsigned int maskFlag = ((nBones + 0x20) >> 5) | 0x80000000;

    if (self->defaultGenerator && nBones > 0 && data) {
        bool any = false;
        int k = 0;
        if (self->childrenASize > 0) {
            long long koff = 0;
            do {
                char* layerPose = ((Struct_140bbd520_a2*)((char*)childPoses + koff))->unk08;
                if (layerPose) {
                    Struct_140bbd520_lp* lp = (Struct_140bbd520_lp*)*(char**)layerPose;
                    char* src = (char*)lp + lp->unk34;
                    if (src) {
                        Struct_140bbd520_weights* weights = (Struct_140bbd520_weights*)((Struct_140bbd520_koff*)(*(char**)((char*)self->childrenAData + koff)))->unk38;
                        if (weights && nBones <= weights->unk38) {
                            int srcBones;
                            if (lp->unk04 <= 2)
                                srcBones = 0;
                            else
                                srcBones = lp->bones;
                            char* srcMask = (char*)&((Struct_140bbd520_src_el*)src)[srcBones];
                            for (int j = 0; j < nBones; ++j) {
                                if (((float*)weights->unk30)[j] > 0.0f) {
                                    long long w = (long long)j >> 5;
                                    if (((((unsigned int*)srcMask)[w] >> (j & 0x1F)) & 1) != 0) {
                                        any = true;
                                        ((__m128*)&((Struct_140bbd520_data_el*)data)[j])[0] = ((__m128*)&((Struct_140bbd520_src_el*)src)[j])[0];
                                        ((__m128*)&((Struct_140bbd520_data_el*)data)[j])[1] = ((__m128*)&((Struct_140bbd520_src_el*)src)[j])[1];
                                        ((unsigned int*)mask)[w] |= (1u << (j & 0x1F));
                                    }
                                }
                            }
                        }
                    }
                }
                ++k;
                koff += 8;
            } while (k < self->childrenASize);
            if (any) {
                long long w = nBones >> 5;
                if (((((unsigned int*)mask)[w] >> (nBones & 0x1F)) & 1) == 0) {
                    bool all = true;
                    for (int j = 0; j < nBones; ++j)
                        all = all && ((*ARRAY_ELEMENT(unsigned int, mask, (j >> 5)) >> (j & 0x1F)) & 1) != 0;
                    unsigned int bit = 1u << (nBones & 0x1F);
                    ((unsigned int*)mask)[w] = (((unsigned int*)mask)[w] & ~bit) | (all ? bit : 0u);
                }
            }
            result = maskFlag;
        }
    }
    if ((int)result >= 0) {
        // heap-owned mask storage (never taken: the flag always has bit 31 set)
        void** alloc = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)((hkMemoryAllocator*)alloc, mask, 4 * result);
    }
    return result;
}
