// name: hkbGeneratorOutput_BlendTransformTrack  // src: GUESS (confidence: medium) (blends n transforms by t where both masks have the bone, else copies the one that has it, and joins the masks)
// sub_140aecf00 -- blend two sets of n hkQsTransform tracks (0x30 bytes each) by t into `out`, guarded by per-track
// enable bit-fields: bit set in both -> blend (sub_140aeee10), in one only -> copy that track, in neither -> clear.
// Bit n (the extra flag) set in both short-circuits to sub_140bf1d70 and marks every output word 0xffffffff.
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_140aecf00_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aecf00_b_2 {
    unsigned char _pad_0[0x20];
    unsigned int scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aecf00_b_2) == 0x24, "Struct_140aecf00_b_2 layout");
}

namespace {
// Struct_140aecf00_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aecf00_a {
    unsigned char _pad_0[0x20];
    unsigned int scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aecf00_a) == 0x24, "Struct_140aecf00_a layout");
}

namespace {
// Struct_140aecf00_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aecf00_b {
    unsigned char _pad_0[0x20];
    unsigned int scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aecf00_b) == 0x24, "Struct_140aecf00_b layout");
}

namespace {
// Struct_140aecf00_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aecf00_o {
    unsigned char _pad_0[0x20];
    unsigned int scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aecf00_o) == 0x24, "Struct_140aecf00_o layout");
}

namespace {
struct BitField {
    unsigned* data;
    int size;  // words
    unsigned cap;
    int numBits;
};
}  // namespace

extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long poseA, long long poseB, float t, __m128* out);  // 140bf1d70
extern "C" void hkQsTransform_setInterpolate4(__m128* self, __m128* target, __m128* interpolation, __m128* transformOut);  // 140aeee10
extern "C" bool hkBitField_isAllSet(void* bits, long long, long long, unsigned);  // 140aecca0

extern "C" void sub_140aecf00(char* aTracks, BitField* aBits, char* bTracks, BitField* bBits, int n, float t,
                              char* out, BitField* outBits) {
    long long wi = (long long)n >> 5;
    unsigned char sh = (unsigned char)n & 0x1f;
    if (((aBits->data[wi] >> sh) & 1) != 0 && ((bBits->data[wi] >> sh) & 1) != 0) {
        hkaSkeletonUtils_blendPoses(n, (long long)aTracks, (long long)bTracks, t, (__m128*)out);
        int i = 0;
        if (outBits->size < 1) return;
        do {
            i++;
            outBits->data[i - 1] = 0xffffffff;
        } while (i < outBits->size);
        return;
    }
    int i = 0;
    unsigned bit = 1;
    if (0 < n) {
        long long off = 0;
        long long k = 0;
        do {
            unsigned char s = (unsigned char)i & 0x1f;
            long long w = k >> 5;
            unsigned sel = ((aBits->data[w] >> s) & 1) * 2 | ((bBits->data[w] >> s) & 1);
            Struct_140aecf00_a* a = (Struct_140aecf00_a*)(aTracks + off);
            Struct_140aecf00_b* b = (Struct_140aecf00_b*)(bTracks + off);
            Struct_140aecf00_o* o = (Struct_140aecf00_o*)(out + off);
            if (sel == 0) {
                outBits->data[w] = outBits->data[w] & ~bit;
            } else if (sel == 1) {
                ((unsigned long long*)o)[0] = ((unsigned long long*)b)[0];
                ((unsigned long long*)o)[1] = ((unsigned long long*)b)[1];
                ((unsigned long long*)o)[2] = ((unsigned long long*)b)[2];
                ((unsigned long long*)o)[3] = ((unsigned long long*)b)[3];
                unsigned x1 = ((unsigned*)&((Struct_140aecf00_b_2*)b)->scale)[1], x2 = ((unsigned*)&((Struct_140aecf00_b_2*)b)->scale)[2], x3 = ((unsigned*)&((Struct_140aecf00_b_2*)b)->scale)[3];
                o->scale = b->scale;
                ((unsigned*)&((Struct_140aecf00_b_2*)o)->scale)[1] = x1;
                ((unsigned*)&((Struct_140aecf00_b_2*)o)->scale)[2] = x2;
                ((unsigned*)&((Struct_140aecf00_b_2*)o)->scale)[3] = x3;
                outBits->data[w] = outBits->data[w] | bit;
            } else if (sel == 2) {
                ((unsigned long long*)o)[0] = ((unsigned long long*)a)[0];
                ((unsigned long long*)o)[1] = ((unsigned long long*)a)[1];
                ((unsigned long long*)o)[2] = ((unsigned long long*)a)[2];
                ((unsigned long long*)o)[3] = ((unsigned long long*)a)[3];
                unsigned x1 = ((unsigned*)&((Struct_140aecf00_b_2*)a)->scale)[1], x2 = ((unsigned*)&((Struct_140aecf00_b_2*)a)->scale)[2], x3 = ((unsigned*)&((Struct_140aecf00_b_2*)a)->scale)[3];
                o->scale = a->scale;
                ((unsigned*)&((Struct_140aecf00_b_2*)o)->scale)[1] = x1;
                ((unsigned*)&((Struct_140aecf00_b_2*)o)->scale)[2] = x2;
                ((unsigned*)&((Struct_140aecf00_b_2*)o)->scale)[3] = x3;
                outBits->data[w] = outBits->data[w] | bit;
            } else if (sel == 3) {
                __m128 tv;
                ((float*)&tv)[0] = t;
                ((float*)&tv)[1] = t;
                ((float*)&tv)[2] = t;
                ((float*)&tv)[3] = t;
                hkQsTransform_setInterpolate4((__m128*)a, (__m128*)b, &tv, (__m128*)o);
                outBits->data[w] = outBits->data[w] | bit;
            }
            i++;
            k++;
            off += 0x30;
            bit = bit << 1 | (unsigned)((int)bit < 0);
        } while (i < n);
    }
    unsigned char flag;
    if (((aBits->data[wi] >> sh) & 1) == 0 && ((bBits->data[wi] >> sh) & 1) == 0) {
        char c = hkBitField_isAllSet(outBits, 0, 0, 0);
        flag = 0;
        if (c == 0) goto store;
    }
    flag = 1;
store:
    outBits->data[(long long)(n >> 5)] =
        (~(unsigned)((int)flag - 1) & (1u << sh)) | (~(1u << sh) & outBits->data[(long long)(n >> 5)]);
}
