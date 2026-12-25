// name: G_QuickSortSliced<GArrayAdaptor<GRasterizer::Cell *>, bool (__cdecl*)(GRasterizer::Cell const *, GRasterizer::Cell const *)>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.614; declared void G_QuickSortSliced<GArrayAdaptor<GRasterizer::Cell *>,bool (__cdecl*)(GRasterizer::Cell const *,GRasterizer::Cell const *)>(GArrayAdaptor<GRasterizer::Cell *> &,unsigned __int64,unsigned __int64,bool (__cdecl*)(GRasterizer::Cell const *,GRasterizer::Cell const *)))
// Sorts a part of an array of pointers (from `start` up to, not including, `end`) with quicksort. The parts that are left for later are on
// a small stack; the smaller half always comes first, so that the stack does not overflow. Short parts are sorted by insertion.
namespace {
struct Cell;  // GRasterizer::Cell
using IsLess = bool(const Cell* a, const Cell* b);
struct CellArray {  // GArrayAdaptor<Cell*>
    Cell** items;                       // 00
    size_t size;                        // 08
};
struct Range {
    long long start;                    // 00
    long long end;                      // 08
};
constexpr long long kShortRange = 9;
constexpr int kMaxRanges = 40;
}  // namespace

static __forceinline void Swap(CellArray* cells, long long a, long long b) {
    Cell* const old = cells->items[a];
    cells->items[a] = cells->items[b];
    cells->items[b] = old;
}

static __forceinline bool IsLessAt(const CellArray* cells, long long a, long long b, IsLess* isLess) {
    return isLess(cells->items[a], cells->items[b]);
}

static __forceinline void SortByInsertion(CellArray* cells, Range range, IsLess* isLess) {
    for (long long next = range.start + 1; next < range.end; ++next) {
        for (long long i = next - 1; IsLessAt(cells, i + 1, i, isLess); --i) {
            Swap(cells, i, i + 1);
            if (i == range.start)
                break;
        }
    }
}

// Moves what is less than the item in the middle to the left, what is greater to the right. Returns the larger half and leaves the
// smaller one in `range`.
static __forceinline Range Split(CellArray* cells, Range* range, IsLess* isLess) {
    const long long base = range->start;
    long long i = base + 1;
    long long j = range->end - 1;
    Swap(cells, base, base + (range->end - base) / 2);
    if (IsLessAt(cells, j, i, isLess))
        Swap(cells, j, i);
    if (IsLessAt(cells, base, i, isLess))
        Swap(cells, base, i);
    if (IsLessAt(cells, j, base, isLess))
        Swap(cells, j, base);
    for (;;) {
        do {
            ++i;
        } while (IsLessAt(cells, i, base, isLess));
        do {
            --j;
        } while (IsLessAt(cells, base, j, isLess));
        if (i > j)
            break;
        Swap(cells, i, j);
    }
    Swap(cells, base, j);

    const Range left = {base, j};
    const Range right = {i, range->end};
    const bool isLeftLarger = j - base > range->end - i;
    *range = isLeftLarger ? right : left;
    return isLeftLarger ? left : right;
}

extern "C" void sub_140e85140(CellArray* cells, long long start, long long end, IsLess* isLess) {
    if ((size_t)(end - start) < 2)
        return;
    Range later[kMaxRanges];
    Range* top = later;
    Range range = {start, end};
    for (;;) {
        while (range.end - range.start > kShortRange)
            *top++ = Split(cells, &range, isLess);
        SortByInsertion(cells, range, isLess);
        if (top == later)
            return;
        range = *--top;
    }
}
