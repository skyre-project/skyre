// name: BShkbAnimationGraph::GenerateImpl  // src: LE_MAP (?GenerateImpl@BShkbAnimationGraph@@AAEXABUBSAnimationGenerateData@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140bcf480: TLS-tagged dispatch on a1's state flags; calls into sub_140bcb290 / sub_140bcc7e0 / sub_140bcae00 / sub_140bdfa20.
#include "types/BShkbAnimationGraph.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_TagScope_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TagScope_base {
    unsigned char _pad_0[0x768];
    unsigned int unk768;  // 768
};
}

namespace {
// Struct_TagScope_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TagScope_p {
    unsigned char _pad_0[0x768];
    unsigned int unk768;  // 768
};
}

namespace {
// Struct_140bcf480_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf480_result {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
    unsigned char _pad_28[0x104];
    char isActive;  // 12C  src: GUESS (low)
    unsigned char _pad_12D[0x3];
};
static_assert(sizeof(Struct_140bcf480_result) == 0x130, "Struct_140bcf480_result layout");
}

extern "C" int DAT_14369a278;

extern "C" long long BShkbAnimationGraph_GenerateHavokBones(BShkbAnimationGraph* self, unsigned char v);  // 140bcb290
extern "C" void BShkbAnimationGraph_InterpPose(char* self, unsigned short v);  // 140bcc7e0
extern "C" bool BShkbAnimationGraph_IsRagdollInWorld(BShkbAnimationGraph* self);  // 140bcae00
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" long long SetBoneNodeTransforms(void* obj, char* p, int);  // 140bdfa20

namespace {
struct TagScope {
    char* p;
    unsigned old;
    TagScope(char* base) : p(base), old(*(unsigned*)&((Struct_TagScope_base*)base)->unk768) {
        *(unsigned*)&((Struct_TagScope_p*)p)->unk768 = 0x3A;
    }
    ~TagScope() {
        *(unsigned*)&((Struct_TagScope_p*)p)->unk768 = old;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bcf480(BShkbAnimationGraph* self, char* updateData /* src: GUESS (medium) */) {
    BShkbAnimationGraph* const self_ = self;
    char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8);
    TagScope ts(tls);
    Struct_140bcf480_result* result = (Struct_140bcf480_result*)self->characterInstance.unk50;
    if (result) {
        if (result->unk20) {
            result = (Struct_140bcf480_result*)*(long long*)&self_->behaviorGraph;
            if (result) {
                if (result->isActive) {
                    if (self_->unk246) {
                        result = (Struct_140bcf480_result*)BShkbAnimationGraph_GenerateHavokBones(self, *updateData);
                    } else {
                        BShkbAnimationGraph_InterpPose((char*)self, *(uint16_t*)&self_->poseBoneCount);
                        result = (Struct_140bcf480_result*)BShkbAnimationGraph_IsRagdollInWorld(self_);
                        if (!(unsigned char)(long long)result) {
                            unsigned short numBones = *(uint16_t*)&self_->poseBoneCount;
                            if (numBones) {
                                void* pose = hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
                                result = (Struct_140bcf480_result*)SetBoneNodeTransforms(pose, (char*)&self->boneNodes, numBones);
                            }
                        }
                    }
                }
            }
        }
    }
    return (long long)result;
}
