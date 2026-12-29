// name: hkpMoppRayBundleVirtualMachine::queryRayOnTree  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller, sub_140b92ca0)
// sub_140b92e60: Walks the MOPP byte code with four rays at once, in the tree's space. A node that rescales the space rescales the rays;
// a split node sends all rays to one child when they all lie on its side, and else cuts the rays at the two planes, walks the child
// that more rays start in with its part of the rays first (recursively), shortens the other part by the hits found so far and walks
// the other child with it; a cut node clips the rays to a slab. At a leaf the shape of the key is fetched from the container and, if
// the ray filter lets it, cast against with the rays still active; its hits shorten the rays (earlyOutHitFraction).
#include <intrin.h>
#include <stddef.h>
#include "havok_stack_memory.h"
#include "types/hkpShapeRayBundleCastInput.h"
#include "types/hkpShapeRayBundleCastOutput.h"
#include "types/hkpShapeRayCastInput.h"
#include "global_names.h"

namespace {
struct MoppCode {  // hkpMoppCode  src: HAVOK_SDK (names)
    unsigned char unk00[0x10];
    __m128 offsetAndScale;              // 10  m_info.m_offset; w: the scale into the tree's integer space
    const unsigned char* data;          // 20  m_data
};
static_assert(offsetof(MoppCode, data) == 0x20, "hkpMoppCode layout");

// The four rays in the tree's space, coordinates transposed (one vector per axis: the four rays' x, ...).
struct QueryBundle {  // hkpMoppRayBundleVirtualMachine::QueryBundle  src: HAVOK_SDK (name)
    __m128 from[3];                     // 00
    __m128 to[3];                       // 30
    __m128 mask;                        // 60  the rays still to cast (a lane mask)
};
static_assert(sizeof(QueryBundle) == 0x70, "QueryBundle layout");
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput layout");

// The integer side of the walk: where the current node's space is.  src: HAVOK_SDK (name QueryInt; m_shift, m_primitiveOffset,
// m_properties as in the other machines' QueryInt), the rest GUESS (medium)
struct QueryInt {
    __m128 offset;                      // 00  the node space's origin, in the coarsest level's units, per axis
    int shift;                          // 10  m_shift
    unsigned pad14[3];
    __m128 scale;                       // 20  from the tree's space into the node's space, per axis
    unsigned primitiveOffset;           // 30  m_primitiveOffset
    unsigned properties[4];             // 34  m_properties: only [0] is copied and read (MAX_PRIMITIVE_PROPERTIES = 1); the property commands
        //     0x61..0x6b write [1..3], which retail keeps past the query (nothing reads them)
};
static_assert(offsetof(QueryInt, primitiveOffset) == 0x30 && offsetof(QueryInt, properties) == 0x34, "QueryInt layout");

struct Shape;
struct ShapeVtbl {
    void* unk00[10];
    __m128* (*castRayBundleImpl)(Shape* self, __m128* hits, const hkpShapeRayBundleCastInput* input,
                                 hkpShapeRayBundleCastOutput* output, const __m128* mask);  // 50
};
struct Shape {
    const ShapeVtbl* vtbl;
};
struct ShapeContainer;
struct ShapeContainerVtbl {
    void* unk00[5];
    Shape* (*getChildShape)(const ShapeContainer* self, unsigned key, void* buffer);  // 28
};
struct ShapeContainer {
    const ShapeContainerVtbl* vtbl;
};
struct RayFilter;
struct RayFilterVtbl {
    const char* (*isCollisionEnabled)(const RayFilter* self, char* result, const hkpShapeRayCastInput* input, const Shape* shape,
                                      const ShapeContainer* container, unsigned key);  // 00  hkBool by a hidden pointer
};
struct RayFilter {
    const RayFilterVtbl* vtbl;
};

struct Machine {  // hkpMoppRayBundleVirtualMachine  src: HAVOK_SDK (member names; offsets read off the code)
    unsigned char unk00[0x18];
    const MoppCode* code;                    // 18  m_code
    __m128 ItoFScale;                        // 20  m_ItoFScale
    const hkpShapeRayBundleCastInput* rays;  // 30  m_rays
    unsigned char unk38[0x8];
    __m128 to[3];                               // 40  m_to
    __m128 from[3];                             // 70  m_from
    __m128 hitsFound;                           // A0  m_hitsFound
    __m128 earlyOutHitFraction;                 // B0  m_earlyOutHitFraction
    hkpShapeRayBundleCastOutput* rayResultPtr;  // C0  m_rayResultPtr
    void* collector;                            // C8  m_collector
    const void* body;                           // D0  m_body
    const ShapeContainer* collection;           // D8  m_collection
    unsigned reindexingMask;                    // E0  m_reindexingMask: the chunk bits of a key (all for chunked code)
};
static_assert(offsetof(Machine, reindexingMask) == 0xE0, "hkpMoppRayBundleVirtualMachine layout");

enum : unsigned char {
    kReturn = 0x00,
    kScale1 = 0x01,  // .. 0x04: the space is 2^n times finer
    kJump8 = 0x05,
    kJump16 = 0x06,
    kJump24 = 0x07,
    kAddOffset8 = 0x09,
    kAddOffset16 = 0x0A,
    kSetOffset32 = 0x0B,
    kJumpChunk = 0x0C,
    kChunkStart = 0x0D,
    kSplitX = 0x10,  // .. 0x12
    kSplitYPlusZ = 0x13,  // .. 0x1C: splits along diagonals
    kSingleSplitX = 0x20,  // .. 0x22
    kSplitJump16X = 0x23,  // .. 0x25
    kCutX = 0x26,  // .. 0x28
    kCut24X = 0x29,  // .. 0x2B
    kTerminal = 0x30,  // .. 0x4F: the key is in the command
    kTerminal8 = 0x50,
    kTerminal16 = 0x51,
    kTerminal24 = 0x52,
    kTerminal32 = 0x53,
    kProperty8 = 0x60,  // .. 0x63
    kProperty16 = 0x64,  // .. 0x67
    kProperty32 = 0x68,  // .. 0x6B
};
constexpr int kNoAxis = 999;  // the split is not along an axis

__forceinline __m128 Splat(__m128 v, int lane) {
    switch (lane) {
    case 0: return _mm_shuffle_ps(v, v, 0x00);
    case 1: return _mm_shuffle_ps(v, v, 0x55);
    case 2: return _mm_shuffle_ps(v, v, 0xAA);
    default: return _mm_shuffle_ps(v, v, 0xFF);
    }
}
__forceinline __m128 AllOnes() { return _mm_castsi128_ps(_mm_set1_epi32(-1)); }
__forceinline __m128 Select(__m128 mask, __m128 ifSet, __m128 ifClear) { return _mm_or_ps(_mm_andnot_ps(mask, ifClear), _mm_and_ps(ifSet, mask)); }
// 1/d, refined by one Newton step
__forceinline __m128 Reciprocal(__m128 d) {
    const __m128 estimate = _mm_rcp_ps(d);
    return _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, d), estimate));
}
__forceinline __m128 Negate(__m128 v) { return _mm_xor_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); }
// the sum of the four lanes, in every lane
__forceinline __m128 SumOfLanes(__m128 v) {
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4E), v);
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);
    return _mm_shuffle_ps(sum, sum, 0);
}
__forceinline void CopyQuery(QueryInt* to, const QueryInt* from) {
    to->offset = from->offset;
    to->shift = from->shift;
    to->scale = from->scale;
    to->primitiveOffset = from->primitiveOffset;
    to->properties[0] = from->properties[0];
}
}  // namespace

extern "C" bool DAT_1432654f2;  // the license check of the MOPP code passed
extern "C" int hkpProcessFlyingColors(bool* ok);  // 140c28270: hkpProcessFlyingColors
extern "C" QueryBundle* hkpMoppRayBundleVirtualMachine_QueryBundle_assign(QueryBundle* self, const QueryBundle* other);  // 140b94240: QueryBundle::operator=

extern "C" void sub_140b92e60(Machine* self, const QueryInt* query /* src: HAVOK_SDK */, const unsigned char* commands /* src: HAVOK_SDK */,
                              QueryBundle* fQuery /* src: HAVOK_SDK */, int chunkId /* src: HAVOK_SDK */) {
    if (!HK_flyingcolors_mopp_rayBundle) {
        hkpProcessFlyingColors(&HK_flyingcolors_mopp_rayBundle);
        if (!HK_flyingcolors_mopp_rayBundle)
            return;
    }
    alignas(16) QueryInt local;
    alignas(16) static const float kScales[4][4] = {{2, 2, 2, 2}, {4, 4, 4, 4}, {8, 8, 8, 8}, {16, 16, 16, 16}};
    const __m128 k255 = _mm_set1_ps(255.0f);
    const __m128 k510 = _mm_set1_ps(510.0f);
    const __m128 kOne = _mm_set1_ps(1.0f);

    for (;;) {
        const unsigned command = commands[0];
        const unsigned b1 = commands[1];
        const unsigned b2 = commands[2];
        const unsigned b3 = commands[3];
        const __m128 bytes = _mm_setr_ps(0.0f, (float)(int)b1, (float)(int)b2, (float)(int)b3);
        int axis = kNoAxis;

        // a split: its two planes (low: where the second child begins, high: where the first ends), the rays' coordinates across
        // them, and where the children are
        __m128 low, high, from, to;
        const unsigned char* next;
        int firstChild = 0;
        int secondChild;

        switch (command) {
        case kReturn:
            return;
        case kScale1:
        case kScale1 + 1:
        case kScale1 + 2:
        case kScale1 + 3: {
            const __m128 offset = _mm_setr_ps((float)(int)b1, (float)(int)b2, (float)(int)b3, 0.0f);
            const __m128 factor = _mm_load_ps(kScales[command - 1]);
            const __m128 x = Splat(offset, 0), y = Splat(offset, 1), z = Splat(offset, 2);
            fQuery->from[0] = _mm_mul_ps(_mm_sub_ps(fQuery->from[0], x), factor);
            fQuery->from[1] = _mm_mul_ps(factor, _mm_sub_ps(fQuery->from[1], y));
            fQuery->from[2] = _mm_mul_ps(factor, _mm_sub_ps(fQuery->from[2], z));
            fQuery->to[0] = _mm_mul_ps(factor, _mm_sub_ps(fQuery->to[0], x));
            fQuery->to[1] = _mm_mul_ps(factor, _mm_sub_ps(fQuery->to[1], y));
            fQuery->to[2] = _mm_mul_ps(factor, _mm_sub_ps(fQuery->to[2], z));
            local.offset = _mm_mul_ps(_mm_add_ps(offset, query->offset), factor);
            local.shift = query->shift + (int)command;
            commands += 4;
            local.scale = _mm_mul_ps(query->scale, factor);
            const unsigned property = query->properties[0];
            local.primitiveOffset = query->primitiveOffset;
            local.properties[0] = property;
            query = &local;
            continue;
        }
        case kJump8:
            commands += b1 + 2;
            continue;
        case kJump16:
            commands += (int)((b1 << 8) + b2) + 3;
            continue;
        case kJump24:
            commands += (unsigned)((b1 << 16) + (b2 << 8) + b3) + 4;
            continue;
        case kAddOffset8:
            if (query != &local) {
                CopyQuery(&local, query);
                query = &local;
            }
            local.primitiveOffset += b1;
            commands += 2;
            continue;
        case kAddOffset16:
            if (query != &local) {
                CopyQuery(&local, query);
                query = &local;
            }
            local.primitiveOffset += (b1 << 8) + b2;
            commands += 3;
            continue;
        case kSetOffset32: {
            const unsigned value = (b1 << 24) + (b2 << 16) + (b3 << 8) + commands[4];
            if (query != &local) {
                CopyQuery(&local, query);
                query = &local;
            }
            local.primitiveOffset = value;
            commands += 5;
            continue;
        }
        case kJumpChunk:
            chunkId = (b1 << 8) | b2;
            commands = self->code->data + (chunkId << 9);
            continue;
        case kChunkStart:
            commands += 5;
            continue;

        case kSplitX:
        case kSplitX + 1:
        case kSplitX + 2:
            axis = (int)command - kSplitX;
            low = Splat(bytes, 1);
            high = Splat(bytes, 2);
            from = fQuery->from[axis];
            to = fQuery->to[axis];
            next = commands + 4;
            secondChild = b3;
            break;
        case kSplitYPlusZ:  // y + z
        case kSplitYPlusZ + 1:  // y - z
        case kSplitYPlusZ + 2:  // x + z
        case kSplitYPlusZ + 3:  // x - z
        case kSplitYPlusZ + 4:  // x + y
        case kSplitYPlusZ + 5:  // x - y
        case kSplitYPlusZ + 6:  // x + y + z
        case kSplitYPlusZ + 7:  // x + y - z
        case kSplitYPlusZ + 8:  // x - y + z
        case kSplitYPlusZ + 9: {  // x - y - z
            const QueryBundle* r = fQuery;
            __m128 planes;
            switch (command) {
            case kSplitYPlusZ:
                planes = _mm_add_ps(bytes, bytes);
                from = _mm_add_ps(r->from[2], r->from[1]);
                to = _mm_add_ps(r->to[2], r->to[1]);
                break;
            case kSplitYPlusZ + 1:
                planes = _mm_sub_ps(_mm_add_ps(bytes, bytes), k255);
                from = _mm_sub_ps(r->from[1], r->from[2]);
                to = _mm_sub_ps(r->to[1], r->to[2]);
                break;
            case kSplitYPlusZ + 2:
                planes = _mm_add_ps(bytes, bytes);
                from = _mm_add_ps(r->from[2], r->from[0]);
                to = _mm_add_ps(r->to[2], r->to[0]);
                break;
            case kSplitYPlusZ + 3:
                planes = _mm_sub_ps(_mm_add_ps(bytes, bytes), k255);
                from = _mm_sub_ps(r->from[0], r->from[2]);
                to = _mm_sub_ps(r->to[0], r->to[2]);
                break;
            case kSplitYPlusZ + 4:
                planes = _mm_add_ps(bytes, bytes);
                from = _mm_add_ps(r->from[1], r->from[0]);
                to = _mm_add_ps(r->to[1], r->to[0]);
                break;
            case kSplitYPlusZ + 5:
                planes = _mm_sub_ps(_mm_add_ps(bytes, bytes), k255);
                from = _mm_sub_ps(r->from[0], r->from[1]);
                to = _mm_sub_ps(r->to[0], r->to[1]);
                break;
            case kSplitYPlusZ + 6:
                planes = _mm_add_ps(_mm_add_ps(bytes, bytes), bytes);
                from = _mm_add_ps(_mm_add_ps(r->from[1], r->from[0]), r->from[2]);
                to = _mm_add_ps(_mm_add_ps(r->to[1], r->to[0]), r->to[2]);
                break;
            case kSplitYPlusZ + 7:
                planes = _mm_sub_ps(_mm_add_ps(_mm_add_ps(bytes, bytes), bytes), k255);
                from = _mm_sub_ps(_mm_add_ps(r->from[1], r->from[0]), r->from[2]);
                to = _mm_sub_ps(_mm_add_ps(r->to[1], r->to[0]), r->to[2]);
                break;
            case kSplitYPlusZ + 8:
                planes = _mm_sub_ps(_mm_add_ps(_mm_add_ps(bytes, bytes), bytes), k255);
                from = _mm_add_ps(_mm_sub_ps(r->from[0], r->from[1]), r->from[2]);
                to = _mm_add_ps(_mm_sub_ps(r->to[0], r->to[1]), r->to[2]);
                break;
            default:
                planes = _mm_sub_ps(_mm_add_ps(_mm_add_ps(bytes, bytes), bytes), k510);
                from = _mm_sub_ps(_mm_sub_ps(r->from[0], r->from[1]), r->from[2]);
                to = _mm_sub_ps(_mm_sub_ps(r->to[0], r->to[1]), r->to[2]);
                break;
            }
            low = Splat(planes, 1);
            high = Splat(planes, 2);
            next = commands + 4;
            secondChild = b3;
            break;
        }
        case kSingleSplitX:
        case kSingleSplitX + 1:
        case kSingleSplitX + 2:
            axis = (int)command - kSingleSplitX;
            high = Splat(bytes, 1);
            low = _mm_add_ps(kOne, high);
            from = fQuery->from[axis];
            to = fQuery->to[axis];
            next = commands + 3;
            secondChild = b2;
            break;
        case kSplitJump16X:
        case kSplitJump16X + 1:
        case kSplitJump16X + 2:
            axis = (int)command - kSplitJump16X;
            low = Splat(bytes, 1);
            high = Splat(bytes, 2);
            from = fQuery->from[axis];
            to = fQuery->to[axis];
            firstChild = (b3 << 8) + commands[4];
            secondChild = (commands[5] << 8) + commands[6];
            next = commands + 7;
            break;

        case kCutX:
        case kCutX + 1:
        case kCutX + 2:
        case kCut24X:
        case kCut24X + 1:
        case kCut24X + 2: {
            // clips the rays to the slab between low and high
            if (command >= kCut24X) {
                axis = (int)command - kCut24X;
                const unsigned lowValue = (((b1 << 8) + b2) << 8) + b3;
                const unsigned highValue = (((commands[4] << 8) + commands[5]) << 8) + commands[6];
                const __m128 lowSplat = _mm_set1_ps((float)(int)lowValue);
                const __m128 highSplat = _mm_set1_ps((float)(int)highValue);
                const __m128 origin = Splat(query->offset, axis);
                low = _mm_sub_ps(_mm_mul_ps(_mm_mul_ps(lowSplat, self->ItoFScale), query->scale), origin);
                high = _mm_sub_ps(_mm_mul_ps(_mm_mul_ps(highSplat, self->ItoFScale), query->scale), origin);
                commands += 7;
            } else {
                axis = (int)command - kCutX;
                low = Splat(bytes, 1);
                high = Splat(bytes, 2);
                commands += 3;
            }
            const __m128 f = fQuery->from[axis];
            const __m128 t = fQuery->to[axis];
            const __m128 forward = _mm_cmplt_ps(f, t);
            const __m128 backward = _mm_cmple_ps(t, f);
            const __m128 outside = _mm_or_ps(_mm_andnot_ps(forward, _mm_or_ps(_mm_cmplt_ps(high, t), _mm_cmplt_ps(f, low))),
                                             _mm_and_ps(_mm_or_ps(_mm_cmplt_ps(t, low), _mm_cmplt_ps(high, f)), forward));
            const __m128 mask = _mm_and_ps(_mm_andnot_ps(outside, AllOnes()), fQuery->mask);
            fQuery->mask = mask;
            if (!_mm_movemask_ps(mask))
                return;
            const __m128 from0[3] = {fQuery->from[0], fQuery->from[1], fQuery->from[2]};
            const __m128 to0[3] = {fQuery->to[0], fQuery->to[1], fQuery->to[2]};
            // at the high plane
            const __m128 fromHigh = _mm_sub_ps(f, high);
            const __m128 toHigh = _mm_sub_ps(t, high);
            const __m128 crossHigh = _mm_cmplt_ps(_mm_mul_ps(toHigh, fromHigh), _mm_setzero_ps());
            const __m128 inverse = Reciprocal(_mm_sub_ps(fromHigh, toHigh));
            const __m128 fromSelect = _mm_and_ps(crossHigh, backward);
            const __m128 toSelect = _mm_and_ps(crossHigh, forward);
            const __m128 toWeight = _mm_mul_ps(inverse, fromHigh);
            const __m128 fromWeight = Negate(_mm_mul_ps(inverse, toHigh));
            for (int k = 0; k < 3; ++k) {
                const __m128 point = _mm_add_ps(_mm_mul_ps(to0[k], toWeight), _mm_mul_ps(from0[k], fromWeight));
                fQuery->from[k] = Select(fromSelect, point, fQuery->from[k]);
                fQuery->to[k] = Select(toSelect, point, fQuery->to[k]);
            }
            // at the low plane
            const __m128 fromLow = _mm_sub_ps(f, low);
            const __m128 toLow = _mm_sub_ps(t, low);
            const __m128 crossLow = _mm_cmplt_ps(_mm_mul_ps(toLow, fromLow), _mm_setzero_ps());
            const __m128 inverseLow = Reciprocal(_mm_sub_ps(fromLow, toLow));
            const __m128 fromSelectLow = _mm_and_ps(crossLow, forward);
            const __m128 toSelectLow = _mm_and_ps(crossLow, backward);
            const __m128 toWeightLow = _mm_mul_ps(inverseLow, fromLow);
            const __m128 fromWeightLow = Negate(_mm_mul_ps(inverseLow, toLow));
            for (int k = 0; k < 3; ++k) {
                const __m128 point = _mm_add_ps(_mm_mul_ps(to0[k], toWeightLow), _mm_mul_ps(from0[k], fromWeightLow));
                fQuery->from[k] = Select(fromSelectLow, point, fQuery->from[k]);
                fQuery->to[k] = Select(toSelectLow, point, fQuery->to[k]);
            }
            continue;
        }

        case kTerminal8:
        case kTerminal16:
        case kTerminal24:
        case kTerminal32:
        default:
            if (command >= kTerminal && command <= kTerminal32) {
                unsigned id;
                if (command < kTerminal8)
                    id = command - kTerminal;
                else if (command == kTerminal8)
                    id = b1;
                else if (command == kTerminal16)
                    id = (b1 << 8) + b2;
                else if (command == kTerminal24)
                    id = (((b1 << 8) + b2) << 8) + b3;
                else
                    id = (((((b1 << 8) + b2) << 8) + b3) << 8) + commands[4];
                // addHit
                const unsigned key = (query->primitiveOffset + id) | ((unsigned)(chunkId << 8) & self->reindexingMask);
                void* buffer = havok::StackAlloc(0x200);
                Shape* shape = self->collection->vtbl->getChildShape(self->collection, key, buffer);
                const RayFilter* filter = (const RayFilter*)self->rays->rayShapeCollectionFilter;
                if (filter) {
                    // only the filter fields are set; from and to are left as they are (retail passes the stack as it is)
                    hkpShapeRayCastInput rayInput;
                    rayInput.filterInfo = self->rays->filterInfo;
                    rayInput.rayShapeCollectionFilter = nullptr;
                    char enabled;
                    if (*filter->vtbl->isCollisionEnabled(filter, &enabled, &rayInput, shape, self->collection, key)) {
                        hkpShapeRayBundleCastOutput* output = self->rayResultPtr;
                        ++output->outputs[0].shapeKeyIndex;
                        ++self->rayResultPtr->outputs[1].shapeKeyIndex;
                        ++self->rayResultPtr->outputs[2].shapeKeyIndex;
                        ++self->rayResultPtr->outputs[3].shapeKeyIndex;
                        alignas(16) __m128 hits;
                        shape->vtbl->castRayBundleImpl(shape, &hits, self->rays, self->rayResultPtr, &fQuery->mask);
                        for (int i = 0; i < 4; ++i) {
                            --self->rayResultPtr->outputs[i].shapeKeyIndex;
                            if (_mm_movemask_ps(hits) & (1 << i)) {
                                self->earlyOutHitFraction.m128_f32[i] = self->rayResultPtr->outputs[i].hitFraction;
                                hkpShapeRayCastOutput* result = &self->rayResultPtr->outputs[i];
                                result->shapeKeys[result->shapeKeyIndex] = key;
                            }
                        }
                        self->hitsFound = _mm_or_ps(hits, self->hitsFound);
                    }
                }
                havok::StackFree(buffer, 0x200);
                return;
            }
            if (command >= kProperty8 && command <= kProperty32 + 3) {
                unsigned* property = &local.properties[0];
                if (command < kProperty16) {
                    commands += 2;
                    property[command - kProperty8] = b1;
                } else if (command < kProperty32) {
                    commands += 3;
                    property[command - kProperty16] = (b1 << 8) + b2;
                } else {
                    const unsigned value = (b1 << 24) + (b2 << 16) + (b3 << 8) + commands[4];
                    commands += 5;
                    property[command - kProperty32] = value;
                }
                if (query != &local) {
                    local.offset = query->offset;
                    local.shift = query->shift;
                    local.scale = query->scale;
                    local.primitiveOffset = query->primitiveOffset;
                    query = &local;
                }
                continue;
            }
            __debugbreak();
            continue;
        }

        // the split nodes
        const __m128 mask = fQuery->mask;
        const __m128 inactive = _mm_andnot_ps(mask, AllOnes());
        const __m128 allBelow = _mm_and_ps(_mm_and_ps(_mm_cmplt_ps(to, high), _mm_cmplt_ps(from, high)), mask);
        const __m128 allAbove = _mm_and_ps(_mm_and_ps(_mm_cmplt_ps(low, from), _mm_cmplt_ps(low, to)), mask);
        if (_mm_movemask_ps(_mm_or_ps(allBelow, inactive)) == 0xF) {
            commands = next + firstChild;
            continue;
        }
        if (_mm_movemask_ps(_mm_or_ps(allAbove, inactive)) == 0xF) {
            commands = next + secondChild;
            continue;
        }

        // the rays cross the split: cut them into the part of the first child (up to high) and of the second (from low)
        const __m128 from0[3] = {fQuery->from[0], fQuery->from[1], fQuery->from[2]};
        const __m128 to0[3] = {fQuery->to[0], fQuery->to[1], fQuery->to[2]};
        alignas(16) QueryBundle first, second;
        first.mask = _mm_and_ps(_mm_andnot_ps(allAbove, AllOnes()), mask);
        const __m128 fromLow = _mm_sub_ps(from, low);
        const __m128 fromHigh = _mm_sub_ps(from, high);
        const __m128 toLow = _mm_sub_ps(to, low);
        const __m128 toHigh = _mm_sub_ps(to, high);
        second.mask = _mm_and_ps(_mm_andnot_ps(allBelow, AllOnes()), mask);
        const __m128 rising = _mm_cmplt_ps(fromLow, toLow);
        {
            const __m128 cross = _mm_cmplt_ps(_mm_mul_ps(toLow, fromLow), _mm_setzero_ps());
            const __m128 inverse = Reciprocal(_mm_sub_ps(fromLow, toLow));
            const __m128 toSelect = _mm_and_ps(rising, cross);
            const __m128 toWeight = _mm_mul_ps(inverse, fromLow);
            const __m128 fromWeight = Negate(_mm_mul_ps(inverse, toLow));
            const __m128 fromSelect = _mm_and_ps(_mm_andnot_ps(rising, AllOnes()), cross);
            for (int k = 0; k < 3; ++k) {
                const __m128 point = _mm_add_ps(_mm_mul_ps(to0[k], toWeight), _mm_mul_ps(from0[k], fromWeight));
                first.from[k] = Select(fromSelect, point, from0[k]);
                first.to[k] = Select(toSelect, point, to0[k]);
            }
        }
        {
            const __m128 cross = _mm_cmplt_ps(_mm_mul_ps(toHigh, fromHigh), _mm_setzero_ps());
            const __m128 inverse = Reciprocal(_mm_sub_ps(fromHigh, toHigh));
            const __m128 falling = _mm_cmplt_ps(toLow, fromLow);
            const __m128 fromSelect = _mm_and_ps(_mm_andnot_ps(falling, AllOnes()), cross);
            const __m128 toSelect = _mm_and_ps(falling, cross);
            const __m128 toWeight = _mm_mul_ps(inverse, fromHigh);
            const __m128 fromWeight = Negate(_mm_mul_ps(inverse, toHigh));
            for (int k = 0; k < 3; ++k) {
                const __m128 point = _mm_add_ps(_mm_mul_ps(to0[k], toWeight), _mm_mul_ps(from0[k], fromWeight));
                second.from[k] = Select(fromSelect, point, from0[k]);
                second.to[k] = Select(toSelect, point, to0[k]);
            }
        }
        // walk first the child where more of the active rays start
        const __m128 active = fQuery->mask;
        const __m128 count = SumOfLanes(_mm_mul_ps(_mm_and_ps(kOne, active), kOne));
        const __m128 risingCount = SumOfLanes(_mm_mul_ps(_mm_and_ps(kOne, _mm_and_ps(active, rising)), kOne));
        QueryBundle* walkNow = &first;
        int walkNowChild = firstChild;
        QueryBundle* other = &second;
        int otherChild = secondChild;
        if (!_mm_movemask_ps(_mm_cmple_ps(count, _mm_add_ps(risingCount, risingCount)))) {
            walkNow = &second;
            walkNowChild = secondChild;
            other = &first;
            otherChild = firstChild;
        }
        sub_140b92e60(self, query, next + walkNowChild, walkNow, chunkId);

        // the other part ends where the closest hit found so far is
        const __m128 queryOffset = query->offset;
        const __m128 hitFraction = self->earlyOutHitFraction;
        const __m128 rest = _mm_sub_ps(kOne, hitFraction);
        const __m128 shortened = _mm_cmplt_ps(hitFraction, kOne);
        for (int k = 0; k < 3; ++k) {
            const __m128 point = _mm_add_ps(_mm_mul_ps(self->from[k], rest), _mm_mul_ps(self->to[k], hitFraction));
            const __m128 inTree = _mm_sub_ps(_mm_mul_ps(_mm_sub_ps(point, Splat(self->code->offsetAndScale, k)), Splat(query->scale, k)),
                                             Splat(queryOffset, k));
            other->to[k] = Select(shortened, inTree, other->to[k]);
        }
        if (axis < 3) {
            // a shortened ray that now ends before the other child's side does not go there
            const __m128 newTo = other->to[axis];
            const __m128 endsShort = _mm_or_ps(_mm_andnot_ps(rising, _mm_cmplt_ps(low, newTo)), _mm_and_ps(_mm_cmplt_ps(newTo, high), rising));
            const __m128 straddled = _mm_and_ps(_mm_andnot_ps(allAbove, AllOnes()), _mm_andnot_ps(allBelow, AllOnes()));
            const __m128 drop = _mm_and_ps(_mm_and_ps(endsShort, straddled), shortened);
            other->mask = _mm_and_ps(_mm_andnot_ps(drop, AllOnes()), other->mask);
        }
        if (!_mm_movemask_ps(other->mask))
            return;
        commands = next + otherChild;
        hkpMoppRayBundleVirtualMachine_QueryBundle_assign(fQuery, other);
    }
}
