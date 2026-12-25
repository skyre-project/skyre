// name: GArrayPagedBase::PushBack  // src: GUESS (confidence: medium) (appends a point to a list in pages of 256 entries of 12 bytes)
// Appends a point that is not connected to another one yet.
#include <stddef.h>

namespace {
constexpr int kPageShift = 8;
constexpr unsigned kNotConnected = 0x80FFFFFF;

struct Point {
    float x;                            // 00
    float y;                            // 04
};
struct Vertex {
    Point position;                     // 00
    unsigned link;                      // 08
};
static_assert(sizeof(Vertex) == 0x0C, "layout");

struct PagedVertices {
    size_t count;                       // 00
    size_t numPages;                    // 08
    size_t maxPages;                    // 10
    Vertex** pages;                     // 18
};
}  // namespace

extern "C" void GArrayPagedBase_allocatePage_9ae00(PagedVertices* list, size_t page);  // 140e9ae00: makes the page

extern "C" void sub_140e993d0(PagedVertices* self, const Point* position) {
    const size_t page = self->count >> kPageShift;
    const Point copy = *position;  // the caller's point may be in this list
    if (page >= self->numPages)
        GArrayPagedBase_allocatePage_9ae00(self, page);
    Vertex& vertex = self->pages[page][(unsigned char)self->count];
    vertex.position = copy;
    vertex.link = kNotConnected;
    ++self->count;
}
