// name: hkpChainSchema::build  // src: GUESS (confidence: low) (writes a Havok jacobian schema of type 0x1E for a chain of links: header, then per link diagonal/off-diagonal terms of a tridiagonal LDL factorisation)
// sub_140c25840: fills the chain schema at *out (header, body offset table, per link diagonal and off-diagonal terms of the
// tridiagonal effective-mass matrix with its running LDL factorisation) and advances *out past the schema.
#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140c25840_header: start of the schema this function writes; src: SHAPE (class not known)
struct Struct_140c25840_header {
    union {
        float typeAsFloat;  // 00  read as a float and bumped by epsilon before the type byte goes over it  src: GUESS (low)
        struct {
            unsigned char type;         // 00  // src: GUESS (confidence: medium) (schema type, 0x1E)
            unsigned char unk01;        // 01
            unsigned short numLinks;    // 02  // src: GUESS (confidence: high) (the link count argument)
        } info;
    };
    unsigned int size;                  // 04  // src: GUESS (confidence: high) (added to *out at the end)
    float tau;                          // 08  // src: GUESS (confidence: medium) (caller passes it as tau)
    float damping;                      // 0C  // src: GUESS (confidence: medium) (caller passes it as damping)
};
static_assert(sizeof(Struct_140c25840_header) == 0x10, "Struct_140c25840_header layout");
static_assert(offsetof(Struct_140c25840_header, size) == 0x4, "size offset");
static_assert(offsetof(Struct_140c25840_header, tau) == 0x8, "tau offset");

// Struct_140c25840_link: the three jacobian rows of one link, after the header; src: SHAPE
struct Struct_140c25840_link {
    __m128 linearRow;                       // 00  src: GUESS (medium)
    __m128 angularRow;                       // 10  weighted by the first body's inverse mass  src: GUESS (medium)
    __m128 rowB;                       // 20  weighted by the second body's inverse mass  src: GUESS (low)
};
static_assert(sizeof(Struct_140c25840_link) == 0x30, "Struct_140c25840_link layout");

// Struct_140c25840_entry: the factorisation terms of one link; src: SHAPE
struct Struct_140c25840_entry {
    float offDiagonal;                  // 00  // src: GUESS (confidence: medium) (coupling term of the previous link)
    float diagonal;                     // 04  // src: GUESS (confidence: medium) (clamped to epsilon)
    float ratio;                        // 08  // src: GUESS (confidence: medium) (off-diagonal / diagonal)
};
static_assert(sizeof(Struct_140c25840_entry) == 0xC, "Struct_140c25840_entry layout");

// Struct_140c25840_accumulator: a body's solver accumulator as far as this function reads it; src: SHAPE
struct Struct_140c25840_accumulator {
    unsigned char _pad_0[0x30];
    __m128 invMasses;  // 30  // src: GUESS (confidence: medium) (xyz inverse inertia, w inverse mass)
};
static_assert(offsetof(Struct_140c25840_accumulator, invMasses) == 0x30, "invMasses offset");

const float kEpsilon = 1.192092896e-07f;  // FLT_EPSILON

// layout constants of the variable-sized schema; src: SHAPE
const size_t kEntriesStart = 0x10;  // entries after the jacobian rows (count * 0x30)
const size_t kOffsetTableStart = 0x14;  // body offset table after count * 0x40

static __forceinline const __m128& InvMasses(char* accumulatorBase, unsigned int offset) {
    return ((const Struct_140c25840_accumulator*)(accumulatorBase + offset))->invMasses;
}

// x + y + z + w of (v.xyz, w.w), summed as hkVector4::horizontalAdd4
static __forceinline float SumXyzW(__m128 v, __m128 w) {
    const __m128 merged = _mm_shuffle_ps(v, _mm_unpackhi_ps(v, w), 0xC4);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(merged, merged, 0x4E), merged);
    const __m128 total = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);
    return _mm_cvtss_f32(total);
}

static __forceinline float SumXyz(__m128 v) {
    const float x = _mm_cvtss_f32(v);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    return z + (y + x);
}
}  // namespace

extern "C" void sub_140c25840(int numLinks /* src: GUESS (high) */, float tau /* src: GUESS (medium) */,
                              float damping /* src: GUESS (medium) */, float cfm /* src: GUESS (medium) */,
                              int* offsets /* src: GUESS (high) */, char* accumulatorBase /* src: GUESS (high) */,
                              void* unused7 /* src: GUESS (low) */, void* unused8 /* src: GUESS (low) */,
                              char** out /* src: GUESS (high) */) {
    (void)unused7;
    (void)unused8;
    Struct_140c25840_header* header = (Struct_140c25840_header*)*out;
    const unsigned short count = (unsigned short)numLinks;

    header->size = (count * 0x44 + 0x27) & 0xFFFFFFF0u;
    header->tau = tau;
    header->typeAsFloat = header->typeAsFloat + kEpsilon;
    header->info.type = 0x1E;
    header->info.numLinks = count;
    header->damping = damping;

    int* offsetCopy = (int*)((char*)header + kOffsetTableStart + (size_t)count * 0x40);
    for (int i = 0; i < numLinks + 1; ++i)
        offsetCopy[i] = offsets[i];

    const unsigned short linkCount = header->info.numLinks;
    const unsigned int* bodyOffsets = (const unsigned int*)((char*)header + kOffsetTableStart + (size_t)linkCount * 0x40);
    Struct_140c25840_entry* entry = (Struct_140c25840_entry*)((char*)header + kEntriesStart + (size_t)linkCount * 0x30);
    const Struct_140c25840_link* link = (const Struct_140c25840_link*)(*out + sizeof(Struct_140c25840_header));

    float prevOffDiagonal = 0.0f;
    float prevRatio = 0.0f;
    if (numLinks > 0) {
        const float cfmEps = cfm + kEpsilon;
        for (int i = 0; i < numLinks; ++i, ++link, ++bodyOffsets, ++entry) {
            const __m128 rowB = link->rowB;
            const __m128 invA = InvMasses(accumulatorBase, bodyOffsets[0]);
            const __m128 weighted = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(rowB, rowB), InvMasses(accumulatorBase, bodyOffsets[1])),
                                               _mm_mul_ps(_mm_mul_ps(link->angularRow, link->angularRow), invA));
            const float effMass = SumXyzW(weighted, _mm_add_ps(invA, InvMasses(accumulatorBase, bodyOffsets[1])));

            float offDiagonal = 0.0f;
            if (i < numLinks - 1) {
                const __m128 invB = InvMasses(accumulatorBase, bodyOffsets[1]);
                const __m128 coupling = _mm_sub_ps(
                    _mm_mul_ps(_mm_mul_ps(link[1].angularRow, rowB), invB),
                    _mm_mul_ps(_mm_mul_ps(link[1].linearRow, link->linearRow), _mm_shuffle_ps(invB, invB, 0xFF)));
                offDiagonal = SumXyz(coupling);
            }

            entry->offDiagonal = prevOffDiagonal;
            float diagonal = (cfmEps + effMass) - prevRatio * prevOffDiagonal;
            entry->diagonal = diagonal;
            if (!(diagonal > kEpsilon))
                diagonal = kEpsilon;
            entry->diagonal = diagonal;
            prevRatio = offDiagonal / diagonal;
            prevOffDiagonal = offDiagonal;
            entry->ratio = prevRatio;
        }
    }

    *out += header->size;
}
