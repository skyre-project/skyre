// name: GFxPathData::PathsIterator::SkipComplex  // src: GUESS (confidence: high) (goes to the next path of a shape; name from GFxShape.h)
// Goes on to the next path of a shape. A path is packed: one byte with flags, then its styles, its start point and its edges, where a word
// of bits tells which edges are curves.
#include <stddef.h>
#include <stdint.h>

namespace {
struct Page {  // GFxPathAllocator::Page
    Page* next;                         // 00
    int size;                           // 08
    uint8_t data[1];                    // 0C  as many as needed
};
static_assert(offsetof(Page, data) == 0x0C, "GFxPathAllocator::Page layout");

struct PathsIterator {  // GFxPathData::PathsIterator
    char unk00[8];                      // 00
    const uint8_t* path;                // 08
    const uint8_t* firstInPage;         // 10
    char unk18[8];                      // 18
    uint16_t offsetInPage;              // 20  of firstInPage
    char unk22[6];                      // 22
    int index;                          // 28
};
static_assert(offsetof(PathsIterator, offsetInPage) == 0x20 && offsetof(PathsIterator, index) == 0x28, "layout");

enum PathFlags : uint8_t {
    kIsShortPath = 0x01,  // at most 4 edges; bits 1 and 2 have their number, bits 3 to 6 are set for curves
    kHasWideNumbers = 0x08,  // 32 bits instead of 16
};

constexpr unsigned kNumStyles = 3;
constexpr size_t kPointNumbers = 2;
}  // namespace

static const unsigned kBytesOfStyle[] = {0, 1, 2, 4};

static __forceinline const uint8_t* AlignUp(const uint8_t* address, size_t size) {
    return (const uint8_t*)(((uintptr_t)address + size - 1) & (0 - (uintptr_t)size));
}

// A line has two numbers, a curve four. `curves` has the bits for the first edges; `firstBit` is the bit of the first edge. Whenever the bits
// are used up, the next word of them comes between the edges.
template <class Number>
static __forceinline const uint8_t* SkipEdges(const uint8_t* data, unsigned numEdges, unsigned curves) {
    constexpr unsigned kLastBit = 1u << (sizeof(Number) * 8 - 1);
    auto* numbers = (const Number*)data;
    unsigned bit = 1;
    for (unsigned i = 0; i < numEdges; ++i) {
        numbers += (curves & bit) ? 4 : 2;
        if (bit != kLastBit) {
            bit *= 2;
        } else if (i + 1 < numEdges) {
            curves = (unsigned)*numbers++;
            bit = 1;
        }
    }
    return (const uint8_t*)numbers;
}

template <class Number>
static __forceinline const uint8_t* SkipLongPath(const uint8_t* data, unsigned numEdges) {
    auto* numbers = (const Number*)AlignUp(data, sizeof(Number));
    if (numEdges == 0)
        numEdges = (unsigned)*numbers++;  // too many for the flags
    numbers += kPointNumbers;
    const unsigned curves = (unsigned)*numbers++;
    return SkipEdges<Number>((const uint8_t*)numbers, numEdges, curves);
}

static __forceinline const uint8_t* SkipPath(const uint8_t* path, unsigned flags) {
    if (flags & kIsShortPath) {
        const uint8_t* point = AlignUp(path + 1 + kNumStyles, sizeof(int16_t));
        return SkipEdges<int16_t>(point + kPointNumbers * sizeof(int16_t), ((flags >> 1) & 3) + 1, (flags >> 3) & 0xF);
    }
    const unsigned styleKind = (flags >> 1) & 3;
    // Styles of four bytes are not aligned to four: the mask is the kind (3), not the size.
    const auto* styles = (const uint8_t*)((uintptr_t)(path + styleKind) & (0 - (uintptr_t)styleKind));
    const uint8_t* rest = styles + kNumStyles * kBytesOfStyle[styleKind];
    const unsigned numEdges = flags >> 4;
    return (flags & kHasWideNumbers) ? SkipLongPath<int32_t>(rest, numEdges) : SkipLongPath<uint16_t>(rest, numEdges);
}

extern "C" void sub_140e2bc10(PathsIterator* self) {
    const uint8_t* path = self->path;
    const unsigned flags = *path;
    if (!(flags & (kIsShortPath | 0x06))) {  // only a mark: a new layer begins
        self->path = path + 1;
        return;
    }
    self->path = SkipPath(path, flags);
    ++self->index;
    const auto* page = (const Page*)(self->firstInPage - self->offsetInPage);
    if (self->path - page->data < page->size)
        return;
    const Page* next = page->next;
    self->path = next ? next->data : nullptr;
    if (next) {
        self->firstInPage = next->data;
        self->offsetInPage = offsetof(Page, data);
    }
}
