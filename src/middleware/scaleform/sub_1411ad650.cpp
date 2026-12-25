// name: png_write_find_filter  // src: LIBPNG (the function between the transformations of a row and sub_1411ad560, which writes the filtered row)
// Chooses how a row is filtered before it is compressed: tries the filters that are allowed and takes the one with the smallest sum of
// differences. With weights, the filters of the rows before count as well.
#include <stddef.h>
#include <stdlib.h>
#include "png_row.h"

namespace {
struct Writer {  // the parts of png_struct for filters
    unsigned char unk000[0x1F8];           // 000
    const unsigned char* previousRow;      // 1F8  these have a byte for the filter and then the pixels
    unsigned char* row;                    // 200
    unsigned char* subRow;                 // 208
    unsigned char* upRow;                  // 210
    unsigned char* averageRow;             // 218
    unsigned char* paethRow;               // 220
    unsigned char unk228[0x2D];            // 228
    unsigned char allowedFilters;          // 255
    unsigned char unk256[0x152];           // 256
    unsigned char heuristic;               // 3A8
    unsigned char previousFilterCount;     // 3A9
    unsigned char unk3AA[6];               // 3AA
    unsigned char* previousFilters;        // 3B0
    const unsigned short* weights;         // 3B8
    const unsigned short* inverseWeights;  // 3C0
    const unsigned short* costs;           // 3C8
    const unsigned short* inverseCosts;    // 3D0
};
static_assert(offsetof(Writer, row) == 0x200 && offsetof(Writer, allowedFilters) == 0x255 && offsetof(Writer, heuristic) == 0x3A8 &&
                  offsetof(Writer, inverseCosts) == 0x3D0,
              "png_struct layout");

enum Filter { kNone,
              kSub,
              kUp,
              kAverage,
              kPaeth };
enum FilterFlag : unsigned char { kFlagNone = 0x08,
                                  kFlagSub = 0x10,
                                  kFlagUp = 0x20,
                                  kFlagAverage = 0x40,
                                  kFlagPaeth = 0x80 };
constexpr unsigned char kWeighted = 2;  // PNG_FILTER_HEURISTIC_WEIGHTED
constexpr unsigned kMost = 0x7FFFFFFF;
constexpr unsigned kMostHigh = 0x3FFFC0;

// A sum times the weights and the cost of a filter, in two halves, so that nothing is too large.
__forceinline unsigned Weigh(const Writer* png, unsigned sum, Filter filter, int counted, const unsigned short* weights, const unsigned short* costs) {
    unsigned low = sum & 0xFFFF, high = sum >> 10 & kMostHigh;
    for (int i = 0; i < png->previousFilterCount; ++i) {
        if (png->previousFilters[i] != counted)
            continue;
        low = low * weights[i] >> 8;
        high = high * weights[i] >> 8;
    }
    low = low * costs[filter] >> 3;
    high = high * costs[filter] >> 3;
    return high > kMostHigh ? kMost : (high << 10) + low;
}
__forceinline unsigned Weigh(const Writer* png, unsigned sum, Filter filter) {
    return png->heuristic == kWeighted ? Weigh(png, sum, filter, filter, png->weights, png->costs) : sum;
}
// What the sum may be before the weights are looked at, for a filter to be better.
__forceinline unsigned LimitFor(const Writer* png, unsigned least, Filter filter) {
    return png->heuristic == kWeighted ? Weigh(png, least, filter, filter, png->inverseWeights, png->inverseCosts) : least;
}

// Differences count as numbers with a sign.
__forceinline unsigned Size(unsigned char difference) { return difference < 0x80 ? difference : 0x100 - difference; }

__forceinline int PaethPredictor(int left, int up, int upLeft) {
    const int overUp = up - upLeft, overLeft = left - upLeft;
    const int toLeft = abs(overUp), toUp = abs(overLeft), toUpLeft = abs(overUp + overLeft);
    if (toLeft <= toUp && toLeft <= toUpLeft)
        return left;
    return toUp <= toUpLeft ? up : upLeft;
}

// Filters a row; the first bytes may need another rule, as they have no pixel before them. After them the sum of the differences is given up
// as soon as it is over the limit.
template <class First, class Rest>
__forceinline unsigned FilterRow(unsigned char* to, unsigned firstBytes, unsigned rowBytes, unsigned limit, First first, Rest rest) {
    unsigned sum = 0;
    unsigned i = 1;
    for (; i <= firstBytes; ++i) {
        to[i] = first(i);
        sum += Size(to[i]);
    }
    for (; i <= rowBytes; ++i) {
        to[i] = rest(i);
        sum += Size(to[i]);
        if (sum > limit)
            break;
    }
    return sum;
}

// Filters the row in every way that is allowed; the best result.
__forceinline unsigned char* FindBest(const Writer* png, const png::ReadRowInfo* info) {
    const unsigned pixelBytes = (info->pixelDepth + 7) >> 3, rowBytes = info->rowBytes;
    const unsigned char allowed = png->allowedFilters;
    const unsigned char* const before = png->previousRow;
    unsigned char* const row = png->row;
    unsigned char* best = row;
    unsigned least = kMost;

    if (allowed & kFlagNone && allowed != kFlagNone) {
        unsigned sum = 0;
        for (unsigned i = 1; i <= rowBytes; ++i) sum += Size(row[i]);
        least = Weigh(png, sum, kNone);
    }

    // A filter that is the only one is always the best, and its sum isn't needed.
    const auto tryFilter = [&](Filter filter, unsigned char flag, unsigned char* to, unsigned firstBytes, auto first, auto rest, auto weigh) {
        if (allowed == flag) {
            FilterRow(to, firstBytes, rowBytes, ~0u, first, rest);
            best = to;
        } else if (allowed & flag) {
            const unsigned sum = weigh(FilterRow(to, firstBytes, rowBytes, LimitFor(png, least, filter), first, rest));
            if (sum < least) {
                least = sum;
                best = to;
            }
        }
    };
    const auto left = [=](unsigned i) { return row[i - pixelBytes]; };
    tryFilter(kSub, kFlagSub, png->subRow, pixelBytes, [=](unsigned i) { return row[i]; }, [=](unsigned i) { return (unsigned char)(row[i] - left(i)); }, [=](unsigned sum) {
                  // Retail uses the inverse weights here once more.
                  return LimitFor(png, sum, kSub); });
    const auto up = [=](unsigned i) { return (unsigned char)(row[i] - before[i]); };
    tryFilter(kUp, kFlagUp, png->upRow, 0, up, up, [=](unsigned sum) { return Weigh(png, sum, kUp); });
    tryFilter(kAverage, kFlagAverage, png->averageRow, pixelBytes, [=](unsigned i) { return (unsigned char)(row[i] - before[i] / 2); }, [=](unsigned i) { return (unsigned char)(row[i] - (before[i] + left(i)) / 2); }, [=](unsigned sum) {
                  // Retail counts the rows without a filter here, not those with this one.
                  return png->heuristic == kWeighted ? Weigh(png, sum, kAverage, kNone, png->weights, png->costs) : sum; });
    tryFilter(kPaeth, kFlagPaeth, png->paethRow, pixelBytes, up, [=](unsigned i) { return (unsigned char)(row[i] - PaethPredictor(left(i), before[i], before[i - pixelBytes])); }, [=](unsigned sum) { return Weigh(png, sum, kPaeth); });

    return best;
}
}

extern "C" void sub_1411ad560(Writer* png, unsigned char* filteredRow);  // png_write_filtered_row

extern "C" void sub_1411ad650(Writer* png, const png::ReadRowInfo* info) {
    unsigned char* const best = FindBest(png, info);
    sub_1411ad560(png, best);
    if (png->previousFilterCount > 0) {
        int i = 1;
        // This makes all of them the first one.
        for (; i < png->previousFilterCount; ++i) png->previousFilters[i] = png->previousFilters[i - 1];
        png->previousFilters[i] = best[0];
    }
}
