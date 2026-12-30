// name: BShkbAnimationGraph::ReadPoseFromNodes  // src: GUESS (confidence: medium) (writes the local transform of each bone's scene node into the character's local pose)
// sub_140bd02f0 -- bake per-bone transforms: for each bone entry write {translation, 0} and the normalised rotation
// quaternion (x,y,z,w order, from the (w,x,y,z) quaternion of the node's 3x3 matrix) into a 0x30-byte-stride output
// array (sub_140ad7d00(this+0xc0)), then export the root node's translation and quaternion to *(this+0x148).
#include "types/BSFadeNode.h"
#include "types/BShkbAnimationGraph.h"
#include <xmmintrin.h>

namespace {
// Struct_140bd02f0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd02f0_a1_el {
    unsigned char nodeData[0x80];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bd02f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd02f0_v9 {
    unsigned char _pad_0[0x48];
    float transform;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd02f0_v9) == 0x4C, "Struct_140bd02f0_v9 layout");
}

namespace {
struct Struct_140bd02f0_entry;
}
namespace {
// Struct_140bd02f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd02f0_data_el {
    Struct_140bd02f0_entry* node;      // 00  src: GUESS (medium)
    int childIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bd02f0_data_el) == 0x10, "Struct_140bd02f0_data_el layout");
}

namespace {
// Struct_140bd02f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd02f0_entry {
    unsigned char _pad_0[0x48];
    unsigned char transform[0xE8];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* children;                       // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd02f0_entry) == 0x138, "Struct_140bd02f0_entry layout");
}

namespace {
// Struct_140bd02f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd02f0_v8 {
    unsigned char _pad_0[0x70];
    Struct_140bd02f0_v9* overrideNode;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd02f0_v8) == 0x78, "Struct_140bd02f0_v8 layout");
}

extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bd02f0(BShkbAnimationGraph* self /* src: GUESS (medium) */) {
    BShkbAnimationGraph* const self_ = self;
    char* out = (char*)hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
    for (unsigned i = 0; i < self_->boneNodes.size; i++) {
        Struct_140bd02f0_entry* entry = ((Struct_140bd02f0_data_el*)self_->boneNodes.data)[i].node;
        if (!entry)
            continue;
        int idx = ((Struct_140bd02f0_data_el*)self_->boneNodes.data)[i].childIndex;
        float* transform;
        if (idx < 0) {
            transform = (float*)&entry->transform;
        } else {
            Struct_140bd02f0_v8* nodeState = (Struct_140bd02f0_v8*)&((Struct_140bd02f0_a1_el*)entry->children)[(long long)idx];
            Struct_140bd02f0_v9* overrideNode = nodeState->overrideNode;
            transform = &overrideNode->transform;
            if (!overrideNode)
                transform = (float*)nodeState;
        }
        float q[4];
        NiQuaternion_FromRotation(q, transform);
        // (w,x,y,z) -> lanes (x,y,z,w)
        __m128 quat = _mm_set_ps(q[0], q[3], q[2], q[1]);
        __m128 sq = _mm_mul_ps(quat, quat);
        __m128 s1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
        __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
        __m128 s = _mm_shuffle_ps(s2, s2, 0);
        __m128 r = _mm_rsqrt_ss(s);
        __m128 isz = _mm_cmpeq_ss(s, _mm_setzero_ps());
        __m128 half = _mm_mul_ss(_mm_set_ss(0.5f), r);
        __m128 t = _mm_mul_ss(_mm_mul_ss(s, r), r);
        __m128 th = _mm_sub_ss(_mm_set_ss(3.0f), t);
        half = _mm_mul_ss(half, th);
        __m128 f = _mm_andnot_ps(isz, half);
        f = _mm_shuffle_ps(f, f, 0);
        float* dst = (float*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)out)[i];
        _mm_storeu_ps(dst + 4, _mm_mul_ps(f, quat));
        dst[0] = transform[9];
        dst[1] = transform[10];
        dst[2] = transform[11];
        dst[3] = 0.0f;
    }
    BSFadeNode* root = self_->rootNode;
    if (root) {
        float* o = (float*)self->characterInstance.unk88;
        o[0] = root->world.translate.x;
        o[1] = root->world.translate.y;
        o[2] = root->world.translate.z;
        o[3] = 0.0f;
        float rootQuat[4];
        NiQuaternion_FromRotation(rootQuat, &self_->rootNode->world.rotate.entry[0][0]);
        o = (float*)self->characterInstance.unk88;
        o[4] = rootQuat[1];
        o[5] = rootQuat[2];
        o[6] = rootQuat[3];
        o[7] = rootQuat[0];
    }
}
